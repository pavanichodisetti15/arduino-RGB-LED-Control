int redpin=13;
int greenpin=12;
int bluepin=11;
String mycolour;
String msg="what colour do u want";

void setup() 
{
Serial.begin(9600);
pinMode(redpin,OUTPUT);
pinMode(greenpin,OUTPUT);
pinMode(bluepin,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:

Serial.println(msg);
while(Serial.available()==0){

}
mycolour = Serial.readString();
 if( mycolour=="red")
{
  digitalWrite(redpin,LOW);
  digitalWrite(greenpin,HIGH);
  digitalWrite(bluepin,HIGH);
}
else if( mycolour=="green")
{
  digitalWrite(redpin,HIGH);
  digitalWrite(greenpin,LOW);
  digitalWrite(bluepin,LOW);
}
else if( mycolour=="blue")
{
  digitalWrite(redpin,HIGH);
  digitalWrite(greenpin,HIGH);
  digitalWrite(bluepin,LOW);
}
else if( mycolour=="white")
{
  digitalWrite(redpin,LOW);
  digitalWrite(greenpin,LOW);
  digitalWrite(bluepin,LOW);
}
else
{ 
   digitalWrite(redpin,HIGH);
  digitalWrite(greenpin,HIGH);
  digitalWrite(bluepin,HIGH);
}
}
