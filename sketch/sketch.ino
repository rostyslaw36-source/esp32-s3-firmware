#define LED_PIN 2
uint32_t counter = 0;

void setup() {
  Serial.begin(115200);
  delay(1500);
  pinMode(LED_PIN, OUTPUT);
  Serial.println("=== ES3C28P / ESP32-S3 TEST ===");
  Serial.printf("Chip: %s\n", ESP.getChipModel());
  Serial.printf("Flash: %u MB\n", ESP.getFlashChipSize() / (1024 * 1024));
  Serial.printf("Free heap: %u\n", ESP.getFreeHeap());
}

void loop() {
  digitalWrite(LED_PIN, HIGH);
  Serial.printf("[%lu] LED ON\n", counter);
  delay(500);
  digitalWrite(LED_PIN, LOW);
  Serial.printf("[%lu] LED OFF\n", counter);
  delay(500);
  counter++;
}
