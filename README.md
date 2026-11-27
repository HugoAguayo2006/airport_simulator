# Airport Simulator in C++

A console simulation of an airport with airplanes, runways, changing weather, and occasional UFO sightings. The simulation advances when you press **Enter** and displays the airspace, landing runway, and takeoff runway. This is an educational project for practicing object-oriented programming (OOP) in C++.

## Requirements

- A C++17-compatible compiler, such as `clang++` or `g++`.
- A terminal to interact with the simulation.
- No external libraries.

## Build and run

From the project directory:

```bash
clang++ -std=c++17 airport_simulator.cpp -o airport_simulator
./airport_simulator
```

On Linux, you can use `g++` instead of `clang++`. On Windows, with `g++` available in your terminal:

```powershell
g++ -std=c++17 airport_simulator.cpp -o airport_simulator.exe
.\airport_simulator.exe
```

The compiler may report a warning in `moveraterrizaje()` about `libreaterrizaje[i]==4;`. The program still builds, but that expression does not change the array.

At startup, enter an airport name and press **Enter**. The program reads only one word for the name (`cin >> nombre`). Then press **Enter** whenever it displays `Presiona Enter para continuar` (“Press Enter to continue”). The simulation runs in a `while (true)` loop; stop it with **Ctrl+C**.

The generated `airport_simulator` executable and common build artifacts are listed in `.gitignore`.

## How the simulation works

The airport has five airspace slots, five landing runway slots, and four takeoff runway slots. Each step updates the weather and temperature. Depending on the weather and runway conditions, the program creates airplanes, moves waiting airplanes, handles landings and takeoffs, and repairs breakdowns. A UFO may occasionally appear in the airspace, triggering additional turns that show its arrival and departure.

Random numbers determine the weather, an airplane's airline, breakdowns, and UFO appearances. `main()` seeds the generator with `srand(time(0))`, so separate runs can produce different sequences.

### Main classes

| Class | Role in the code |
| --- | --- |
| `TransporteAereo` | Base class with a registration number, airline name, and random-number method. |
| `Avion` | Inherits from `TransporteAereo` and adds flight status, position, and breakdown data. |
| `OVNI` | Inherits from `TransporteAereo` and represents a UFO sighting in the airspace. |
| `clima` | Stores the weather condition and temperature and calculates their changes. |
| `Aeropuerto` | Coordinates the airspace and runway arrays, weather, movement, repairs, and state display. |

```text
TransporteAereo
├── Avion
└── OVNI

Aeropuerto
├── climaActual: clima
├── espacioaereo[5]: TransporteAereo
├── pistadeaterrizaje[5]: Avion
└── pistadespegue[4]: Avion
```

## OOP concepts in this project

### Classes and objects

A **class** defines data and behavior; an **object** is a specific instance of a class. `Aeropuerto` defines the simulation's structure and operations. In `main()`, `Aeropuerto aero(nombre);` creates an airport with the name entered by the user. `Aeropuerto::crearavion()` creates an `Avion` object and assigns it an airline and registration number based on a random number.

### Inheritance

`Avion` and `OVNI` both declare `public TransporteAereo`. They share base-class members such as `matricula` and `getMatricula()`. `Avion` extends the base class with methods such as `getEstado()`, `setEstado()`, and `probabilidaddescompuesto()`. Inheritance expresses that both are kinds of air transport, even though the simulation handles them differently.

### Encapsulation and access control

`Aeropuerto` keeps `nombre`, its slot arrays, and `climaActual` in its `private` section. Other code interacts with the airport through public methods such as `crearavion()`, `llenarpistaaterrizaje()`, and `imprimirpistaaterrizaje()`. Likewise, `clima` stores `situacion` and `temperatura` privately and exposes `getSituacion()` and `getTemperatura()` to read them.

In `TransporteAereo`, `matricula` and `nombreAerolinea` are `protected`, so derived classes can access them. In `Avion`, methods such as `setEstado()` and `setFunciona()` change its internal state. The airport can therefore request an operation from an airplane without directly changing all of its fields.

### Composition

An `Aeropuerto` contains a `clima` object named `climaActual` and arrays of objects for its airspace and runways. For example, `Aeropuerto::cambiarclima()` delegates a weather change to `climaActual.cambio()`. These contained objects form part of the airport's state.

### Constructors and state

`Aeropuerto(string name)` receives the airport name when the object is created. `clima()` starts with `Soleado` (“Sunny”) weather and a temperature of `30.5`. `Avion(int e)` initializes an airplane in the `Volando` (“Flying”) state with a registration number and airline; `Avion()` allows the airplane arrays to be created before their entries are assigned. The project also declares an empty `~Avion()` destructor.

An airplane's state can change from `Volando` to `Aterrizando` (“Landing”) or `Despegando` (“Taking off”). If it breaks down, `Aeropuerto`'s repair methods increment a counter and mark it as working again when that counter reaches two. This illustrates how methods model state changes over time.

### Abstraction and the current limits of polymorphism

`TransporteAereo` groups data shared by airplanes and UFOs into a base class. However, the project does **not implement runtime polymorphism**: it has no `virtual` methods whose behavior varies with the concrete object type.

Also, `espacioaereo` is an array of `TransporteAereo` objects stored **by value**. Assigning an `Avion` or `OVNI` to an element causes *object slicing*: only its `TransporteAereo` part is retained. The code therefore tracks occupants in the separate `libre` array (`1` for an airplane and `2` for a UFO) instead of asking the object for its type. The `static_cast<Avion*>` in `llenarpistaaterrizaje()` assumes the base object is still an `Avion`; that assumption is invalid after slicing and can cause undefined behavior. This is an important design issue to address when extending the project.

## Repository layout

```text
.
├── airport_simulator.cpp  # Classes and main()
├── .gitignore             # Ignores the executable and build artifacts
└── README.md              # Project documentation
```

## Known limitations

- There is no in-program exit option; use **Ctrl+C** to stop the simulation.
- Airport names are limited to one word.
- Slot management uses arrays and numeric state values; some paths may access an array outside its bounds. Check indexing before extending the simulation.
- In `moveraterrizaje()`, `libreaterrizaje[i]==4;` compares values instead of assigning `4`, as the compiler warning indicates.

The main source file is [`airport_simulator.cpp`](airport_simulator.cpp). It contains both the classes and the turn-by-turn flow in `main()`.
