#include <Arduino.h>
#include <Preferences.h>

Preferences Memoria;

int Contador;

const char* NomeDaChave = "Contagem";

void setup() 
{
  Serial.begin(115200);

  Memoria.begin("dados", false);

  Contador = Memoria.getUInt(NomeDaChave, 0);

  Contador++;

  Memoria.putUInt(NomeDaChave, Contador);

  Serial.printf("Valor contador %d", Contador);

  Memoria.end();
}

void loop() 
{

}