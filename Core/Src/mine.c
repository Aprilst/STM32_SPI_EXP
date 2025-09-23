  uint8_t *expCommand[2] = {0x30, 0x03}; //读取位置
  uint8_t *getWord = 0x00;
  uint8_t *fullData[3] = {0x00, 0x00, 0x00}; 

  while (1)
  {
    /* USER CODE END WHILE */
    HAL_GPIO_WritePin(SPI1_cs_GPIO_Port, SPI1_cs_Pin, 0);
    HAL_SPI_Transmit(&hspi1, expCommand, 2, 100);
    HAL_SPI_Receive(&hspi1, getWord, 1, 100);
    HAL_GPIO_WritePin(SPI1_cs_GPIO_Port, SPI1_cs_Pin, 1);

    fullData[0] = *expCommand[0];
    fullData[1] = *expCommand[1];
    fullData[2] = *getWord;

    HAL_UART_Transmit(&huart4, getWord, 1, 1000);
    HAL_Delay(1000);
    /* USER CODE BEGIN 3 */
  }