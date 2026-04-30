#include <BMI160Gen.h>
#include <Wire.h>

#define SDA_PIN 41
#define SCL_PIN 42

// SA0 flutuando = 0x69 | SA0 no GND = 0x68
#define BMI160_ADDR 0x69

void setup() {
  Serial.begin(115200);
  delay(1000);

  Wire.begin(SDA_PIN, SCL_PIN);

  Serial.println("Inicializando BMI160...");

  if (!BMI160.begin(BMI160GenClass::I2C_MODE, BMI160_ADDR)) {
    Serial.println("ERRO: BMI160 nao encontrado!");
    Serial.println("Verifique: SDA -> GPIO41 | SCL -> GPIO42 | VCC -> 3.3V");
    while (true) {
      delay(1000);
    }
  }

  // Faixas padrão já são as corretas, não precisa configurar:
  // Acelerômetro: ±2g     → 16384 LSB/g
  // Giroscópio:   ±250°/s → 131.0 LSB/°/s

  Serial.println("=== TESTE BMI160 — Heltec LoRa V3 ===");
  Serial.println("Acel (g) | Gyro (°/s)");
  Serial.println("-------------------------------");
}

void loop() {
  int ax, ay, az, gx, gy, gz;
  BMI160.readMotionSensor(ax, ay, az, gx, gy, gz);

  float ax_g  = ax / 16384.0;
  float ay_g  = ay / 16384.0;
  float az_g  = az / 16384.0;
  float gx_ds = gx / 131.0;
  float gy_ds = gy / 131.0;
  float gz_ds = gz / 131.0;

  Serial.println("--- IMU ---");
  Serial.printf("Acel:  X=%6.2f g   Y=%6.2f g   Z=%6.2f g\n", ax_g, ay_g, az_g);
  Serial.printf("Gyro:  X=%7.1f/s  Y=%7.1f/s  Z=%7.1f/s\n", gx_ds, gy_ds, gz_ds);
  Serial.println();

  delay(500);
}