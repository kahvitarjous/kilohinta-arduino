#include <Kilohinta.h>

void setup() {
  Serial.begin(115200);
  // 6.00 EUR / 500 g = 12.00 EUR/kg
  Serial.println(kilohinta::pricePerKilo(6.00, 500.0));
}

void loop() {}
