#include <iostream>
using namespace std;
#include <utility> // Para pair


//Clase Madre
class TransporteAereo{
    protected:
    int matricula=0;
    string nombreAerolinea;

    public: 
    int probabilidad(){
        //Generar numero del 1 al 100
        int numero=rand()%100+1;
        return numero;
    }

    int getMatricula(){
        return matricula;
    }

    string getnombreAereolinea(){
        return nombreAerolinea;
    }

};


//Clase Hija
// Protected para que solo puedan interractuar entre la jerarquia 
class OVNI : public TransporteAereo{

};

//Clase Hija
// Protected para que solo puedan interractuar entre la jerarquia 
class Avion : public TransporteAereo{
    protected:
    int posicion;
    string estado;
    bool descompuesto;
    int contadordescompuesto=0;
    string des="Funciona";
    int posiciondescompuesto;

    public:
    //Constructor Datos
    Avion(int e){
        int numero =probabilidad();
        cout<<"Numero random Avion (Areolinea / Matricula): "<<numero<<endl;
        matricula = numero * 101 * numero * 506;
        estado = "Volando";
        des="Funciona";
        descompuesto = false;
        posicion=1;
        if (numero < 11){
            nombreAerolinea = "Chivas";
        }
        else if (numero < 21){
            nombreAerolinea = "America";
        }
        else if (numero < 31){
            nombreAerolinea = "Atlas";
        }
        else if (numero < 41){
            nombreAerolinea = "Toluca";
        }
        else if (numero < 51){
            nombreAerolinea = "Pachuca";
        }
        else if (numero < 61){
            nombreAerolinea = "Cruz Azul";
        }
        else if (numero < 71){
            nombreAerolinea = "Mazatlan";
        }
        else if (numero < 81){
            nombreAerolinea = "Tigres";
        }
        else if (numero < 91){
            nombreAerolinea = "Monterrey";
        }
        else if (numero < 101){
            nombreAerolinea = "Pumas";
        }
    }

    //Constructor Defaul
    Avion(){

    }

    //Destructor
    ~Avion(){
        //Las instrucciones pide crearlo, pero en mi sistema no es necesario usarlo
    }


    bool probabilidaddescompuesto(int posision){
        int numero = probabilidad();
        cout<<"Numero Descompuesto: "<<numero<<endl;
        if (numero < 20 ){
            descompuesto=true;
            des="Decompuesto";
        }
        return descompuesto;
    }

    int getPosicionDescompuesto(){
        return posiciondescompuesto;
    }

    bool getdescompuesto(){
        return descompuesto;
    }

    int getcontadordescompuesto(){
        return contadordescompuesto;
    }

    void setContadordescompuesto(int nuevo){
        contadordescompuesto=nuevo;
    }

    string getdes(){
        return des;
    }

    
    string getEstado(){
        return estado;
    }

    void setFunciona(){
        descompuesto = false;
        des="Funciona";
        
        
    }
    
    void setEstado(string e){
        estado=e;
    }

    void setPosicion(int i){
        posicion=i;
    }

    string getAereolinea(){
        return nombreAerolinea;
    }

};

class clima {

    private:
    float temperatura;
    string situacion;
    //"Lluvioso", "Soleado", "Nublado"

    public:

    //Constructor para que siempre empiece soleado
    clima(){
        situacion="Soleado";
        temperatura = 30.5;
    }

    int probabilidad(){
        int numero=rand()%100+1;
        return numero;
    }

    void cambio(){
        int numero=probabilidad();
        cout<<"Numero Clima: "<<numero<<endl;
        if (numero < 30 && situacion == "Soleado"){
            situacion="Lluvioso";
        }
        else if (numero < 100 && situacion == "Soleado"){
            situacion="Nublado";
        }
        else if (numero < 60 && situacion == "Nublado"){
            situacion="Soleado";
        }
        else if (numero < 101 && situacion == "Nublado"){ 
            situacion = "Lluvioso";
        }
        else if (numero < 80 && situacion == "Lluvioso"){
            situacion = "Nublado";
        }
        else if (numero < 101 && situacion == "Lluvioso"){
            situacion = "Soleado";
        }
    }

    void cambiotemp(){
        float numero = probabilidad();
        cout<<"Numero Temperatura: "<<numero<<endl;
        if (numero < 50 && situacion == "Soleado"){
            temperatura = 35 + numero / 10;
        }
        else if (numero < 101 && situacion == "Soleado"){
            temperatura = 40 - numero / 10;
        }
        else if (numero < 50 && situacion == "Nublado"){
            temperatura = 20 + numero / 10;
        }
        else if (numero < 101 && situacion == "Nublado"){
            temperatura = 25 - numero/10;
        }
        else if (numero < 50 && situacion == "Lluvioso"){
            temperatura = 5 + numero /10;
        }
        else if (numero < 101 && situacion == "Lluvioso"){
            temperatura = 10 - numero/10;
        }
    }

    string getSituacion(){
        return situacion;
    }

    float getTemperatura(){
        return temperatura;
    }
};

class Aeropuerto{

    //Mi metodo no elimina aviones, solamente los reescribe 
    // Se eliminan de la impresion con los arreglos de 0 y 1 

    private:
    string nombre;
    TransporteAereo espacioaereo[5]; //(Arreglo de TransporteAéreos de tamaño 5)
    // Arreglo de objeto avion
    Avion pistadeaterrizaje[5];
    Avion pistadespegue[4];
    //Porpiedad tipo clima
    clima climaActual;

    //Arreglo libre enteros
    int libre[5]={0,0,0,0,0};

    int libreaterrizaje[5]={0,0,0,0,0};

    int libredespeje[4]={0,0,0,0};


    public:

    //Constructor para crear
    Aeropuerto(string name){
        nombre=name;
    }

    // Metodo para regresar el nombre
    string getName(){
        return nombre;
    }

    int random (){
        //Generar un numero del 0 al 100
        int numero=rand()%101;
        return numero;
    }

// **********************************************************************TODO LO DE AVIONES*****************************************************************

    void crearavion(){
        //Generar Numero Random
        int numero=random();
        cout<<"Numero random crear avion: "<<numero<<endl;
        
        if (numero < 101){
            //Crear objeto avion
            /*cout<<"Crear Avion Antes"<<endl;
            for (int i = 0;i<5;i++){
                cout<<i<<" : "<<libre[i]<<endl;
            }*/
            Avion avion1(1); //Para crearlo con el constructor 'especial'
            cout<<"----------------------------Se creo un Nuevo Avion----------------------------"<<endl;
            cout<<"Aerolinea: "<<avion1.getAereolinea()<<endl;
            cout<<"Estado actual: "<<avion1.getEstado()<<endl;
            cout<<"Matricula: "<<avion1.getMatricula()<<endl;
            cout<<"Direccion avion: "<<&avion1<<endl;
            //cout<<"Crear Avion"<<endl;
            //cout<<"DES TEST"<<avion1.getdes()<<endl;
            /*for (int i = 0;i<5;i++){
                //cout<<i<<" : "<<libre[i]<<endl;
            }*/
            for (int i=0;i<5;i++){
                if (libre[i] == 0){
                    //cout<<"sI ENTROO"<<endl;
                    espacioaereo[i] = avion1;
                    //cout<<"Direccion arreglo: "<<&espacioaereo[i]<<endl;
                    libre[i] = 1;
                    /*cout<<"Crear Avion Despues"<<endl;
                    for (int i = 0;i<5;i++){
                        cout<<i<<" : "<<libre[i]<<endl;
                    }*/
                    break; //Para que solo le ponga en la primera posicion
            }
            }

            //espacioaereo[contador]=avion1;
            //No se puede 
           //cout<<espacioaereo[contador].getnombreAerolinea()<<endl;
    }
    }


    bool llenarpistaaterrizaje(){
        //cout<<"Se lleno pista aterrizaje"<<endl;
        bool bolaterizzaje = false;
        
        //Imprimir que hay en libreaterrizaje
        /*cout<<"ANTES"<<endl;
        for (int z = 0; z<5;z++){
            cout<<z<<" Espacio: "<<libreaterrizaje[z]<<endl;
        }*/

       for (int j=0;j<5;j++){
        if (libreaterrizaje[j]==0){
            for (int i = 0; i<5;i++){
            if (libre[i]==1){
                //cout<<i<<" "<<espacioaereo[i].getMatricula()<<endl;
                TransporteAereo *t = &espacioaereo[i];

                // Convertir un puntero de TransporteAereo* a Avion*:
                Avion* avion2 = static_cast<Avion*>(t);
                //cout<<(*avion2).getMatricula()<<endl; Para checar lo que hay dentro de esa referencia (Aqui tambien funcionaria la flechita)
                pistadeaterrizaje[j]=(*avion2);
                libreaterrizaje[j]=1;

                //Cambiar el estado del avion aterrizando
                pistadeaterrizaje[j].setEstado("Aterrizando");
                pistadeaterrizaje[j].setPosicion(i);

                //Descompuesto
                bool crear =pistadeaterrizaje[j].probabilidaddescompuesto(i);
                if(crear){
                    libreaterrizaje[j]=3;
                }
                //Es para que si se rescriba la primera posicion

                /*cout<<"DESPUES"<<endl;
                for (int z = 0; z<5;z++){
                    cout<<z<<" Espacio: "<<libreaterrizaje[z]<<endl;
                }*/

                libre[i]=0;
                bolaterizzaje=true;
                return bolaterizzaje;
                
            }
        //}
        }
        }
       }
        return bolaterizzaje;
    }


    bool llenardespegue(){
        bool boldespegue=false;
        if (pistadeaterrizaje[0].getdescompuesto()==false){
            //cout<<"Se lleno despegue"<<endl;
            
            for (int j = 0;j<3;j++){
                if (libredespeje[j]==0){
                    for (int i = 0;i<4;i++){
                    if (libreaterrizaje[i] == 1||libreaterrizaje[i]==4){
                    
                        if (libreaterrizaje[i]==1){

                        pistadespegue[j] = pistadeaterrizaje[i];
                        
                        libredespeje[j] = 1; 
                        boldespegue=true;
                        //Este libre solo afecta a la impresion, ya que solo se cambia en 0 y 1 en el aterrizaje, por que si no estuviera imprimiria lo pasado si no tiene nada en el espacio aereo
                        //Para no se imprima lo del paso 2 anterior suponinedo que no hay paso 1e
                        //Para que el paso 2 dependa del paso 1 anterior
                        libreaterrizaje[i]=0;
                        /*cout<<"Espacio 0 Libre aterrizaje "<<libreaterrizaje[0]<<endl;
                        cout<<"Espacio 0 Libre aterrizaje "<<libreaterrizaje[1]<<endl;
                        cout<<"Espacio 0 Libre aterrizaje "<<libreaterrizaje[2]<<endl;
                        cout<<"Espacio 0 Libre aterrizaje "<<libreaterrizaje[3]<<endl;
                        cout<<"Espacio 0 Libre aterrizaje "<<libreaterrizaje[4]<<endl;*/
                        
                        for (int c = 1;c<5;c++){
                            if (libreaterrizaje[c]==4 || libreaterrizaje[c]==3|| libreaterrizaje[c]==1){
                                libreaterrizaje[i]=4; //Significa que lo libero por que hay un descompuesto atras de el
                            }
                        }
                        //cout<<libreaterrizaje[i]<<endl;

                        //Cambiar el estado del avion despegando
                        pistadespegue[j].setEstado("Despegando");
                        pistadespegue[j].setPosicion(i+1);

                        //Descompuesto
                        bool crear1 =pistadespegue[j].probabilidaddescompuesto(i);
                        if(crear1){
                            libredespeje[j]=3;
                            pistadespegue[j].setContadordescompuesto(0); //Reiniciar el contador para que se pueda descomponer otra vez
                        }

                        return boldespegue;
                        }
                        //Si es 4 si hace los efectos en aterrizaje pero no los reflja en despegue
                        else if (libreaterrizaje[i]==4){
                           //pistadespegue[j] = pistadeaterrizaje[i];
                        
                            //libredespeje[j] = 1; 
                            boldespegue=true;
                            //Este libre solo afecta a la impresion, ya que solo se cambia en 0 y 1 en el aterrizaje, por que si no estuviera imprimiria lo pasado si no tiene nada en el espacio aereo
                            //Para no se imprima lo del paso 2 anterior suponinedo que no hay paso 1e
                            //Para que el paso 2 dependa del paso 1 anterior
                            libreaterrizaje[i]=0;
                            /*cout<<"Espacio 0 Libre aterrizaje "<<libreaterrizaje[0]<<endl;
                            cout<<"Espacio 0 Libre aterrizaje "<<libreaterrizaje[1]<<endl;
                            cout<<"Espacio 0 Libre aterrizaje "<<libreaterrizaje[2]<<endl;
                            cout<<"Espacio 0 Libre aterrizaje "<<libreaterrizaje[3]<<endl;
                            cout<<"Espacio 0 Libre aterrizaje "<<libreaterrizaje[4]<<endl;*/
                            
                            for (int c = 1;c<5;c++){
                                if (libreaterrizaje[c]==4 || libreaterrizaje[c]==3|| libreaterrizaje[c]==1){
                                    libreaterrizaje[i]=4; //Significa que lo libero por que hay un descompuesto atras de el
                                }
                            }
                            //cout<<libreaterrizaje[i]<<endl;

                            //Cambiar el estado del avion despegando
                            //pistadespegue[j].setEstado("Despegando");
                            //pistadespegue[j].setPosicion(i+1);

                            //Descompuesto
                            //bool crear1 =pistadespegue[j].probabilidaddescompuesto(i);
                            //if(crear1){
                                //libredespeje[j]=3;
                                //pistadespegue[j].setContadordescompuesto(0); //Reiniciar el contador para que se pueda descomponer otra vez
                            //}

                            return boldespegue; 
                        }
                    }
                    //return boldespegue;
                }
                return boldespegue;
                }
                
            }
        }
        return boldespegue;
    }


    bool destruiravion(){
        bool boldestruiravion=false;
            /*for (int i =0;i<4;i++){
                cout<<i<<" : "<< libredespeje[i]<<endl;
            }*/
        if (pistadespegue[0].getdescompuesto()==false){
            //cout<<"----------------Se destruyo un avion----------------"<<endl;
            //cout<<"Antes "<<libredespeje[0]<<endl;
            
            libredespeje[0]=0;
            for (int c = 1;c<5;c++){
                if (libredespeje[c]==4 || libredespeje[c]==3|| libredespeje[c]==1){
                    libredespeje[0]=4; //Significa que lo libero por que hay un descompuesto atras de el
                }
            }
            
            //cout<<"Despues "<<libredespeje[0]<<endl;
            //cout<<"----------------Se destruyo un avion----------------"<<endl;
            boldestruiravion=true;
            return boldestruiravion;
        }
        return boldestruiravion;
    }
    

// **********************************************************************TODO LO DE AVIONES*****************************************************************

// ****************************************************************************OVNIS************************************************************************
    pair<bool,int> crearovni(){
        int iterador = 0;
        bool creador = false;
        //Generar Numero Random
        int numero = random();
        cout<<"Numero Random crear OVNI: "<<numero<<endl;
        if (numero < 30 && (libre[0] ==0 || libre[1]==0|| libre[2]==0|| libre[3]==0|| libre[4]==0)){
            OVNI ovni1;
            cout<<"Se creo un Ovni"<<endl;
            for (int i = 0; i<5;i++){
                if( libre[i] == 0 ){
                    espacioaereo[i]=ovni1;
                    libre[i]=2;
                    iterador = i;
                    creador = true;
                    return {creador,iterador};
                }
            }
        }
    return {creador,iterador};
    }
// ****************************************************************************OVNIS************************************************************************


// **************************************************************METODOS PARA MOVER DENTRO DE LOS ARREGLOS****************************************************************

    //Este metodo solo mueve la pista de despegue
    void moverdespegue(){
        
        for (int i=0;i<3;i++){
            if (libredespeje[i]==4){
                //cout<<"Entrooooooooooooo"<<endl;

                if (libredespeje[i+1]==3){
                    libredespeje[i]=4;
                }
                else if (libredespeje[i+1]==4 && libredespeje[i+2]==0){
                    libredespeje[i]=0;
                }
                else if(libredespeje[i+1]==4 ){
                     libredespeje[i]=4;
                    
                }
                
                else if(libredespeje[i+1]==1){
                    if (libredespeje[i+2] != 4 || libredespeje[i+2] != 1)
                        pistadespegue[i+1]=0;
                        libredespeje[i+1]=0;
                    }
                    else if (libredespeje[i+2]==4){
                        libredespeje[i+1]=4;
                    }
                    else if (libredespeje[i+2]==1){
                        libredespeje[i+1]=1;
                    }
                    else{
                    pistadespegue[i]=pistadespegue[i+1];
                    libredespeje[i]=1;
                    libreaterrizaje[i+1]=0;

                    }
            }
            else if (libredespeje[i]==1){
                if (libredespeje[i+1]==0){
                    libredespeje[i]=0;
                }
                else{
                    pistadespegue[i]=pistadespegue[i+1];
                    libredespeje[i+1]=0;
                }
            }
            //else{
                //pistadespegue[i]=pistadespegue[i+1];
                //libredespeje[i]=1;
                //libredespeje[i+1]=0;
            //}
        }
    }
    
    //Este metodo solo mueve la pista de aterrizaje
    void moveraterrizaje(){
        //cout<<"Mover pista aterrizaje"<<endl;
        //cout<<"---------ANTES----------"<<endl;
        /*for (int z = 0; z<5;z++){
            cout<<z<<" Espacio: "<<libreaterrizaje[z]<<endl;
        }*/
        for (int i=0;i<4;i++){
            if (libreaterrizaje[i]==0 ){
                if (pistadeaterrizaje[i+1].getdescompuesto() == true){
                    libreaterrizaje[i]=4;
                    //cout<<"---------------------DESCOMPUESTO ATRAS----------------"<<endl;
                    
                }
                else if(libreaterrizaje[i+1]==1){
                    libreaterrizaje[i]=4;
                }
                else if (libreaterrizaje[i+1]==4){
                    libreaterrizaje[i]==4;
                }
                else{
                //cout<<i<<" Antes "<<pistadeaterrizaje[i].getMatricula()<<endl;
                pistadeaterrizaje[i]=pistadeaterrizaje[i+1];
                //cout<<i<<" Despues "<<pistadeaterrizaje[i].getMatricula()<<endl;
                libreaterrizaje[i]=1;
                libreaterrizaje[i+1]=0;

                //cout<<"--------------NO DESCOMPUESTO---------------------"<<endl;
                    
                }
                /*for (int z = 0; z<5;z++){
                        cout<<"---------DESPUES----------"<<endl;
                        cout<<z<<" Espacio: "<<libreaterrizaje[z]<<endl;
                }*/
            }
            else if (pistadeaterrizaje[i+1].getcontadordescompuesto() == 1 && libreaterrizaje[i]==4){  //Sirve solo para el primer espacio [0]
                if (pistadeaterrizaje[i+1].getdescompuesto()==true){
                        libreaterrizaje[i]=4;
                        //cout<<"-------------No se mueve por que esta descompuesto---------------"<<endl;
                }
                else{
                //cout<<"**************Entro descompuesto 1*********"<<endl;
                //cout<<i<<" Antes "<<pistadeaterrizaje[i].getMatricula()<<endl;
                pistadeaterrizaje[i]=pistadeaterrizaje[i+1];
                //cout<<i<<" Despues "<<pistadeaterrizaje[i].getMatricula()<<endl;

                if (libreaterrizaje[0]==4){
                    libreaterrizaje[i]=1;
                    libreaterrizaje[i+1]=4;
                    pistadeaterrizaje[i+1].setContadordescompuesto(0);
                }
                else {
                libreaterrizaje[i]=1;
                libreaterrizaje[i+1]=4;
                }
            }
            }
            else if(libreaterrizaje[i]==4 && libreaterrizaje[i+1]==1){
                //cout<<"Cuando primero es 4 y luego 1"<<endl;
                //cout<<i<<" Antes "<<pistadeaterrizaje[i].getMatricula()<<endl;
                pistadeaterrizaje[i]=pistadeaterrizaje[i+1];
                //cout<<i<<" Despues "<<pistadeaterrizaje[i].getMatricula()<<endl;

                libreaterrizaje[i]=1;
                libreaterrizaje[i+1]=4;
                pistadeaterrizaje[i+1].setContadordescompuesto(0);
                if (i<=2){
                    if (libreaterrizaje[i+2]==0){
                        libreaterrizaje[i+1]=0;
                    }
                }
                else if (i==3){
                    libreaterrizaje[4]=0;
                }
            }
            else if (libreaterrizaje[i] == 1 && libreaterrizaje[i+1]==4){
                //cout<<"Cuando primero sea uno y despues cuatro"<<endl;
                libreaterrizaje[i]=4;
            }
            else if (libreaterrizaje[i]==1){

            }
            else{
            //cout<<"---------------------------No entro en ninguna------------------"<<endl;
            }
        }
            
        for (int i=0;i<5;i++){
            if (pistadeaterrizaje[i].getMatricula()==0){
                libreaterrizaje[i]=0;

                /*cout<<"MATRICULA 0"<<endl;
                    for (int z = 0; z<5;z++){
                        cout<<z<<" Espacio: "<<libreaterrizaje[z]<<endl;
                    }*/
            }
        }
    }

    //Este metodo solo mueve el espacio aereo
    void mover(int iterador){
        //Primero mueve
        //cout<<"Mover"<<endl;
        for (int i = iterador;i<4;i++){
            //cout<<i<<" Antes "<<espacioaereo[i].getMatricula()<<endl;
            
            espacioaereo[i]=espacioaereo[i+1];
            //cout<<i<<" Despues "<<espacioaereo[i].getMatricula()<<endl;   
        }
        //Luego los espacios con matricula 0 los deja vacios
        for (int i = 0;i<5;i++){
            if (espacioaereo[i].getMatricula() == 0){
                libre[i]=0;
            }
            else{
                libre[i]=1;
                libre[4]=0;
            }
        }
    }

// *****************************************************************METODOS PARA MOVER DENTRO DE LOS ARREGLOS******************************************************************


// ****************************************************************************CLIMA************************************************************************

    void cambiarclima(){
        climaActual.cambio(); 
        
    }

    string getClima(){
        cout<<"Estado Actual del Clima: "<<climaActual.getSituacion()<<endl;
        return climaActual.getSituacion();
    }

    void temp(){
        climaActual.cambiotemp();
        
    }

    float getTemp(){
            cout<<"Temperatura Actual: "<<climaActual.getTemperatura()<<endl;
            return climaActual.getTemperatura();
    }

// ****************************************************************************CLIMA************************************************************************

//*****************************************************************************REPARAR AVIONES**************************************************************

void quitardescompuesto(){ //Quita el descompuesto de aterrizaje 
    //cout<<"---------Entro quitar descompuesto Aterrizaje-------------"<<endl;
    for (int i = 0;i<5;i++){
        if (libreaterrizaje[i]==3){
            //cout<<"Posicion: "<<i << " Antes: "<<pistadeaterrizaje[i].getcontadordescompuesto()<<endl;
            int contador = pistadeaterrizaje[i].getcontadordescompuesto() + 1;
            pistadeaterrizaje[i].setContadordescompuesto(contador);
            //cout<<"Posicion: "<<i << " Despues: "<<pistadeaterrizaje[i].getcontadordescompuesto()<<endl;
            if (contador==2){
                pistadeaterrizaje[i].setFunciona();
                //cout<<"------YA FUNCIONA-------"<<endl;
                libreaterrizaje[i]=1;
            }
        }
    }  
}

void quitardescompuestodespeguar(){ //Quita el descomsapuesto de despegue
    //cout<<"---------Entro quitar descompuesto Despegue-------------"<<endl;
    for (int i = 0;i<4;i++){
        if (libredespeje[i]==3){
            //cout<<"Posicion Despegue: "<<i << " Antes: "<<pistadespegue[i].getcontadordescompuesto()<<endl;
            int contador = pistadespegue[i].getcontadordescompuesto() + 1;
            pistadespegue[i].setContadordescompuesto(contador);
            //cout<<"Posicion Despegue: "<<i << " Despues: "<<pistadespegue[i].getcontadordescompuesto()<<endl;
            if (contador==2){
                pistadespegue[i].setFunciona();
                //cout<<"------YA FUNCIONA DESPEGUE-------"<<endl;
                libredespeje[i]=1;
            }
        }
    }  
}
//*****************************************************************************REPARAR AVIONES**************************************************************


// ****************************************************************************IMPRESION********************************************************************

    void imprimirespacioaereo(){
            for (int i = 0; i<5 ; i++){
                if (libre[i] == 0){
                    cout<<"No hay avion en la posicion "<< i+1<<endl;
                }
                else if (libre[i]==2){
                    cout<<"Espacio Aereo "<< i+1 << ": "<<"\t\t\t !!!OVNI!!!"<<endl;
                }

                else{
                cout<<"Espacio Aereo "<< i+1 << ":"<<"\tMatricula: "<<espacioaereo[i].getMatricula()<< "\t Aerolínea: "<< espacioaereo[i].getnombreAereolinea()<<endl;
                }
            }
        }

        void imprimirpistaaterrizaje(){
            /*cout<<"Metodo Imprimir Aterrizaje"<<endl;
            for (int i = 0;i<5;i++){
                cout<<i<<": "<<libreaterrizaje[i]<<endl;
            }*/
        for (int i = 0; i<5; i++){
            if (libreaterrizaje[i]==0 || libreaterrizaje[i]==4){
                cout<<"No hay nada en el espacio "<<i+1<<" de la pista de aterrizaje"<<endl;
            }
            else if (libreaterrizaje[i]==1 ){
                cout<<"Pista de aterrizaje  " << i+1 << ":"<<"\tMatricula: "<<pistadeaterrizaje[i].getMatricula()<<"\t Aerolínea: "<<pistadeaterrizaje[i].getAereolinea()<< "\tEstado: " <<pistadeaterrizaje[i].getEstado()<<"\t"<<pistadeaterrizaje[i].getdes()<<endl;
            } 
            else if (libreaterrizaje[i]==3){
                cout<<"Pista de aterrizaje " << i+1 << ":"<<"\tMatricula: "<<pistadeaterrizaje[i].getMatricula()<<"\t Aerolínea: "<<pistadeaterrizaje[i].getAereolinea()<< "\tEstado: " <<pistadeaterrizaje[i].getEstado()<<"\t"<<pistadeaterrizaje[i].getdes()<<"\tTurnos Descompuesto: "<< pistadeaterrizaje[i].getcontadordescompuesto()+1<<endl;
            } 
        }
    }

    void imprimirpistadespegue(){
        /*for (int i=0;i<3;i++){
            cout<<libredespeje[i]<<endl;
        }*/
        for (int i = 0;i<4;i++){
            if (libredespeje[i]==1){
                cout<<"Pista de despegue "<< i+1 <<":"<<"\tMatricula: "<<pistadespegue[i].getMatricula()<<"\t Aerolínea: "<<pistadespegue[i].getAereolinea()<<"\tEstado: "<<pistadespegue[i].getEstado()<<endl;
            }
            else if (libredespeje[i]==0 || libredespeje[i]==4) {
                cout<<"No hay nada en el espacio "<< i+1 << " de la pista de despegue"<<endl;
            }
            else if (libredespeje[i]==3){
                cout<<"Pista de despegue " << i+1 << ":"<<"\tMatricula: "<<pistadespegue[i].getMatricula()<<"\t Aerolínea: "<<pistadespegue[i].getAereolinea()<< "\tEstado: " <<pistadespegue[i].getEstado()<<"\t"<<pistadespegue[i].getdes()<<"\tTurnos Descompuesto: "<< pistadespegue[i].getcontadordescompuesto()+1<<endl;
            }
        }
    }

// ****************************************************************************IMPRESION********************************************************************


};

void imprimir(Aeropuerto aero){
    cout<<"--------------------------------------------------------------------"<<endl;
    aero.imprimirespacioaereo();
    cout<<"--------------------------------------------------------------------"<<endl;
    aero.imprimirpistaaterrizaje();
    cout<<"--------------------------------------------------------------------"<<endl;
    aero.imprimirpistadespegue();
}

int main(){
    //Semilla de random tiempo
    srand(time(0));

    //Crear Objeto Aeropuerto en clase Aeropuerto
    string nombre;
    cout<<"Que nombre quieres que tenga el Aeropuerto?" <<endl;
    cin>>nombre;
    Aeropuerto aero(nombre);
    
    //Imprimir Nombre del objeto (Aeropuerto)
    //cout<<aero.getName()<<endl;

    cin.get(); // Consume cualquier carácter pendiente
    int iterador= 0;
    bool creador = false;
    while (true){
        
        aero.cambiarclima();
        string clima=aero.getClima();

        aero.temp();
        aero.getTemp();

        if (clima=="Lluvioso"){
            cout<<"--Está lloviendo----Está lloviendo----Está lloviendo----Está lloviendo----Está lloviendo--"<<endl;
            imprimir(aero);
            cout<<"--Está lloviendo----Está lloviendo----Está lloviendo----Está lloviendo----Está lloviendo--"<<endl;
            cout<<"Presiona Enter para continuar"<<endl;
            cin.get();
        }
        else{
            //Mover Despegue
            bool boldestruiravion=aero.destruiravion();
            if (boldestruiravion){
                //cout<<"BBBBBBBBBBBBBB"<<endl;
                aero.moverdespegue();
            }
            
            bool boldespegue=aero.llenardespegue();
            if (boldespegue){
                //cout<<"AAAAAAAAAAAAAAAAAAAAAAAA"<<endl;
                aero.moveraterrizaje();
            }
                
            //2
            bool bolaterizzaje=aero.llenarpistaaterrizaje();

            if (bolaterizzaje){
                //cout<<"****************************"<<endl;
                aero.mover(0); //Para mover todo Espacio Aereo
            }

            pair<bool,int>resultado=aero.crearovni();
            bool creador=resultado.first;
            int iterador= resultado.second;
            //cout<<"Iterador: "<<iterador<<endl;
            //cout<<"Buleano: "<<creador<<endl; //Si es 1 es true, si es 0 es false

            aero.crearavion();

            
            imprimir(aero);

            aero.quitardescompuestodespeguar(); //Despegue
            aero.quitardescompuesto(); // Aterrizaje 

            cout<<"--NORMAL----NORMAL----NORMAL----NORMAL----NORMAL----NORMAL----NORMAL----NORMAL--"<<endl;
            cout<<clima<<endl;
            cout<<"Presiona Enter para continuar"<<endl;
            cin.get();
//-------------------------------------------------NUEVO TURNO-------------------------------------------------------
            //Solo entra cuando se crea un OVNI
            //Creador es True si se creo un OVNI
            if (creador){
                aero.cambiarclima();
                string clima1=aero.getClima();

                aero.temp();
                aero.getTemp();

                if (clima1=="Lluvioso"){
                    cout<<"--Está lloviendo----Está lloviendo----Está lloviendo----Está lloviendo----Está lloviendo--"<<endl;
                    imprimir(aero);
                    cout<<"--Está lloviendo----Está lloviendo----Está lloviendo----Está lloviendo----Está lloviendo--"<<endl;
                    cout<<"Presiona Enter para continuar"<<endl;
                    cin.get();
                } 
                else{
                    //Mover Despegue
                    bool boldestruiravion1=aero.destruiravion();
                        if (boldestruiravion1){
                            //cout<<"BBBBBBBBBBBBBB"<<endl;
                            aero.moverdespegue();
                        }

                    //Mover aterrizaje 
                    bool boldespegue2=aero.llenardespegue();
                    if (boldespegue2){
                        //cout<<"AAAAAAAAAAAAAAAAAAAAAAAA"<<endl;
                        aero.moveraterrizaje();
                    }

                    imprimir(aero);
                    aero.quitardescompuestodespeguar(); //Despegue
                    aero.quitardescompuesto(); // Aterrizaje 

                    cout<<"--OVNI----OVNI----OVNI----OVNI----OVNI----OVNI----OVNI----OVNI----OVNI----OVNI--"<<endl;
                    cout<<clima1<<endl;
                    cout<<"****************************************************"<<endl;
                    cout<<"Presiona Enter para continuar"<<endl;
                    cin.get();
                }
                

//-------------------------------------------------NUEVO TURNO-------------------------------------------------------

                aero.cambiarclima();
                string clima2=aero.getClima();

                aero.temp();
                aero.getTemp();

                if (clima2 == "Lluvioso"){
                    cout<<"--Está lloviendo----Está lloviendo----Está lloviendo----Está lloviendo----Está lloviendo--"<<endl;
                    aero.mover(0);
                    imprimir(aero);
                    cout<<"--Está lloviendo----Está lloviendo----Está lloviendo----Está lloviendo----Está lloviendo--"<<endl;
                    cout<<"Presiona Enter para continuar"<<endl;
                    cin.get();
                }
                else{
                
                //Mover Despegue
                bool boldestruiravion2=aero.destruiravion();
                    if (boldestruiravion2){
                        //cout<<"BBBBBBBBBBBBBB"<<endl;
                        aero.moverdespegue();
                    }



                //1
                bool boldespegue3=aero.llenardespegue();
                if (boldespegue3){
                        //cout<<"AAAAAAAAAAAAAAAAAAAAAAAA"<<endl;
                        aero.moveraterrizaje();
                    }

                //Mover es el que elimina al alien, ya que rescribe en esa posicion un avion
                aero.mover(iterador);

                imprimir(aero);
                aero.quitardescompuestodespeguar(); //Despegue
                aero.quitardescompuesto(); // Aterrizaje 
                
                cout<<"--SE VA EL OVNI----SE VA EL OVNI----SE VA EL OVNI----SE VA EL OVNI----SE VA EL OVNI----SE VA EL OVNI--"<<endl;
                cout<<clima2<<endl;
                cout<<"Presiona Enter para continuar"<<endl;
                cin.get();
                }
            }
        }

    }
    
    return 0;
}
