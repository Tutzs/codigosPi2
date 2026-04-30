#define IR_FL   1  // Frente Esquerda  ← esquemático
#define IR_FR   2  // Frente Direita   ← esquemático (⚠️ strapping)
#define IR_BL   45  // Trás Esquerda    ← esquemático (⚠️ strapping)
#define IR_BR   42  // Trás Direita     ← esquemático
#define IR_LINE 41  // Central          ← esquemático

void setup() {
  Serial.begin(115200);
  pinMode(IR_FL,   INPUT);
  pinMode(IR_FR,   INPUT);
  pinMode(IR_BL,   INPUT);
  pinMode(IR_BR,   INPUT);
  pinMode(IR_LINE, INPUT);
  Serial.println("=== TESTE TCRT5000 ===");
}

void loop() {
  Serial.println("--- Leitura ---");
  Serial.print("IR_FL   (Frente Esq): "); Serial.println(digitalRead(IR_FL)   ? "DETECTADO" : "livre");
  Serial.print("IR_FR   (Frente Dir): "); Serial.println(digitalRead(IR_FR)   ? "DETECTADO" : "livre");
  //Serial.print("IR_BL   (Tras Esq):   "); Serial.println(digitalRead(IR_BL)   ? "LIVRE" : "DETECTADO");
  //Serial.print("IR_BR   (Tras Dir):   "); Serial.println(digitalRead(IR_BR)   ? "LIVRE" : "DETECTADO");
  //Serial.print("IR_LINE (Central):    "); Serial.println(digitalRead(IR_LINE) ? "CLARO"  : "LINHA");
  Serial.println();
  delay(2000);
}