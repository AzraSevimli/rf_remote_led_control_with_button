#include <VirtualWire.h>

char *message;
int button_pin=3;
int button_status;

void setup() {
  
  Serial.begin(9600);
  pinMode(button_pin,INPUT);

  vw_set_ptt_inverted(true);
  vw_set_tx_pin(2);
  vw_setup(4000);

}

void loop() {
  
  button_status=digitalRead(button_pin);
  
  if(button_status==HIGH)
  {
    message="1";
  }

  else
  {
    message="0";
  }

  Serial.println(message);
  vw_send((uint8_t *)message,strlen(message));
  vw_wait_tx();
  delay(100);
}
