#include <RH_ASK.h>
#include <SPI.h>

RH_ASK driver(300);  // 300 bps like your vw_setup(300)

const char on2  = 'a';
const char off2 = 'b';
const char on3  = 'c';
const char off3 = 'd';

void setup() {
  driver.init();          // start RF driver
  pinMode(2, INPUT);
  pinMode(3, INPUT);
}

void loop() {
  // Button on pin 2
  if (digitalRead(2) == HIGH) {
    const char msg[2] = { on2, '\0' };
    driver.send((uint8_t*)msg, 1);
    driver.waitPacketSent();
    delay(200);
  }

  if (digitalRead(2) == LOW) {
    const char msg[2] = { off2, '\0' };
    driver.send((uint8_t*)msg, 1);
    driver.waitPacketSent();
    delay(200);
  }

  // Button on pin 3
  if (digitalRead(3) == HIGH) {
    const char msg[2] = { on3, '\0' };
    driver.send((uint8_t*)msg, 1);
    driver.waitPacketSent();
    delay(200);
  }

  if (digitalRead(3) == LOW) {
    const char msg[2] = { off3, '\0' };
    driver.send((uint8_t*)msg, 1);
    driver.waitPacketSent();
    delay(200);
  }
}