#include <VirtualWire.h>

int led_pin = 3;

void setup() {
  
  pinMode(led_pin, OUTPUT);
  Serial.begin(9600);

  vw_set_ptt_inverted(true);
  vw_set_rx_pin(2);
  vw_setup(4000);   
  vw_rx_start();
}

void loop() {

  uint8_t buf[VW_MAX_MESSAGE_LEN];
  uint8_t buflen = VW_MAX_MESSAGE_LEN;

  if (vw_get_message(buf, &buflen)) 
  {
    if (buf[0] == '0') 
    {
      Serial.println((char)buf[0]);
      digitalWrite(led_pin, LOW);
    }

    if (buf[0] == '1') 
    {
      Serial.println((char)buf[0]);
      digitalWrite(led_pin, HIGH);
    }
  }
}
