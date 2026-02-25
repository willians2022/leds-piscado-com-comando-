// C++ code
//
int tempo = 200;
void setup (){
  for (int pino = 2; pino <= 7; pino++)
  pinMode(pino, OUTPUT);
}    
  
void loop(){
  for (int pino =2; pino <=7; pino++){
    digitalWrite(pino,HIGH);
    delay(tempo);
    digitalWrite(pino,LOW);
    delay(tempo);
  }
  for (int pino = 6; pino >=3; pino--){
    digitalWrite(pino,HIGH);
    delay(tempo);
    digitalWrite(pino,LOW);
    delay(tempo);
  }
}
  
    