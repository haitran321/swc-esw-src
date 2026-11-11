#include "DepotActionCmdMsg.h"

DepotActionCmdMsg::DepotActionCmdMsg(char *buffer, int bufSize) :
CommandMessage(buffer, bufSize),
_data(reinterpret_cast<DepotActionCmdDataType *>(getDataBufPos()))
{
}

STATUS DepotActionCmdMsg::validateData()
{
   // Validate header record length against expected record length.

   if (_header->recLen != sizeof(DepotActionCmdDataType))
   {
      printf("ERROR::InvalidRecordLength, Depot Action Command (recLen = %d record size = %ld)",
                _header->recLen, sizeof(DepotActionCmdDataType));
      return(ERROR);
   }

   // Validate data content.

   // if (_data->type < RestartApp || _data->type > PowerOff)
   // {
   //    printf("ERROR::InvalidCommandData, Shutdown Command (type = %d)",
   //              _data->type);
   //    return(ERROR);
   // }

   return(OK);
}

void DepotActionCmdMsg::byteSwapToLocal()
{
   _data->resetAlphaDCU = (int)fromNetworkInt(_data->resetAlphaDCU);
   _data->resetBetaDCU = (int)fromNetworkInt(_data->resetBetaDCU);
}
