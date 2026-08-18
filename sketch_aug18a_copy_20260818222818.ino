int button = 4;
int porch = 7;
int hallway = 8;

void setup()
{
  pinMode(button, INPUT);
  pinMode(porch, OUTPUT);
  pinMode(hallway, OUTPUT);

  Serial.begin(9600);
}

// This function handles the lights
void controlLights()
{
  Serial.println("Button pressed");
  
  digitalWrite(porch, HIGH);
  Serial.println("Porch light ON");

  delay(30000);

  digitalWrite(porch, LOW);
  Serial.println("Porch light OFF");

  digitalWrite(hallway, HIGH);
  Serial.println("Hallway light ON");

  delay(60000);

  digitalWrite(hallway, LOW);
  Serial.println("Hallway light OFF");
}

void loop()
{
  if (digitalRead(button) == HIGH)
  {
    controlLights();
  }
}