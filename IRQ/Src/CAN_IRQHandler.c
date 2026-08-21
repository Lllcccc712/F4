#include "CAN_IRQHandler.h"
#include "ZDrive.h"
#include "main.h"

void CAN_Filter_Config()
{

}

void HAL_CAN_RxFifo0MsgPendingCallback(CAN_HandleTypeDef *hcan)
{
    if (hcan->Instance == CAN1) 
    {
        CAN_RxHeaderTypeDef can_header; 
        uint8_t rx_data[8] = {0};

        if (HAL_CAN_GetRxMessage(hcan, CAN_RX_FIFO0, &can_header, rx_data) == HAL_OK)
        {
            ZdriveReceive(can_header, rx_data, 0);
        }
    }
}