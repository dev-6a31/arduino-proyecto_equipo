int agua; // variable para almacenar la lectura del sensor

void setup() {
  pinMode(3, OUTPUT); // pin de salida para la tarjeta de relé
  pinMode(6, INPUT);  // pin de entrada desde el sensor de humedad del suelo
}

void loop() { 
  agua = digitalRead(6);  // leer la señal proveniente del sensor de humedad
  
  if(agua == HIGH) { 
    // si el suelo está húmedo, apagar el relé (detener el riego)
    digitalWrite(3, LOW); 
  } else {
    // si el suelo está seco, encender el relé (activar el riego)
    digitalWrite(3, HIGH); 
  }
  
  delay(400); // esperar 400 ms antes de repetir
}