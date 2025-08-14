int capteur ;
float temp;
void setup()
{
  Serial.begin(9600);
}

void loop()
{
  capteur = analogRead(A0);
  temp = ((capteur * 5000.0) / 1023) / 10;
  Serial.print(temp, 3);
  Serial.println("C " );
  delay(1000);

}
