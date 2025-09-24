#ifndef _BSP_GPIO_H_
#define	_BSP_GPIO_H_

#include "main.h"


#define LED_R(n)			(n?HAL_GPIO_WritePin(ledR_GPIO_Port, ledR_Pin,GPIO_PIN_SET):HAL_GPIO_WritePin(ledR_GPIO_Port,ledR_Pin,GPIO_PIN_RESET))
#define LED_R_TogglePin		HAL_GPIO_TogglePin(ledR_GPIO_Port, ledR_Pin)	//LED_R��ƽ��ת

#define LED_G(n)			(n?HAL_GPIO_WritePin(ledG_GPIO_Port,ledG_Pin,GPIO_PIN_SET):HAL_GPIO_WritePin(ledG_GPIO_Port,ledG_Pin,GPIO_PIN_RESET))
#define LED_G_TogglePin     HAL_GPIO_TogglePin(ledG_GPIO_Port,ledG_Pin)	//LED_G��ƽ��ת

#define LED_B(n)			(n?HAL_GPIO_WritePin(ledB_GPIO_Port,ledB_Pin,GPIO_PIN_SET):HAL_GPIO_WritePin(ledB_GPIO_Port,ledB_Pin,GPIO_PIN_RESET))
#define LED_B_TogglePin     HAL_GPIO_TogglePin(ledB_GPIO_Port,ledB_Pin)	//LED_B��ƽ��ת




#endif
