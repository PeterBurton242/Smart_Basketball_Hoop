#ifndef USER_BUTTON_H_
#define USER_BUTTON_H_

#include <stdint.h>

void User_Button_EXTI_Callback(uint16_t GPIO_Pin);

uint8_t Consume_User_Button(void);

#endif
