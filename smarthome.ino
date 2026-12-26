#include<Servo.h>
#include<NewPing.h>


Servo servo; //sg90 servo
NewPing capteur(10 , 11 ,200);   //trigger echo distance(cm)

// constantes

const int DISTANCE_LED = 40;    
const int DISTANCE_DOOR = 10;
const int SERVO_PORT = 9;

bool ON = false;
bool ACTIONNED = false;

void setup(){

    servo.attach(SERVO_PORT);  //using PORT 9
    for (int i = 2 ; i < 6 ; i++){
        pinMode(i , OUTPUT);   //using port 2 3 4 5 to connect the led
    }

}

void loop(){

    int distance = capteur.ping_cm(); // to get the distance with HC-SR04

    if (distance > 0){
        if (distance < DISTANCE_LED ){

            if(ON == false){
                ON = true;

                for (int i = 2 ; i < 6 ; i++){
                    digitalWrite(i , HIGH);         //turn on the lights 
                }
            }

            if (distance < DISTANCE_DOOR && ACTIONNED == false  ){
                ACTIONNED = true;
                servo.write(-180);        //180 degree
            }

        }
    }

    if(distance == 0 || distance > DISTANCE_LED && ON == true ){ 
        ON = false;

        for (int i = 2 ; i < 6 ; i++){
                digitalWrite(i , LOW);      //turn off the lights
        }
        
    }

    if(distance == 0 || distance > DISTANCE_DOOR && ACTIONNED == true ){
                ACTIONNED = false;
                servo.write(120);    //close the door 
            }

    delay(300);               
}