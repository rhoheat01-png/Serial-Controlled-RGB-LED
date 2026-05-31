String colour;

int red = 7;
int blue = 6;
int green = 5;

void setup() {

  pinMode(red, OUTPUT);
  pinMode(blue, OUTPUT);
  pinMode(green, OUTPUT);

  Serial.begin(9600);

}

void loop() {

  Serial.println("Enter the colour:");

  while(Serial.available() == 0){

  }

  colour = Serial.readString();
  

  
  digitalWrite(red, LOW);
  digitalWrite(blue, LOW);
  digitalWrite(green, LOW);

  if(colour == "red"){
    digitalWrite(red, HIGH);
  }

  if(colour == "blue"){
    digitalWrite(blue, HIGH);
  }

  if(colour == "green"){
    digitalWrite(green, HIGH);
  }

}