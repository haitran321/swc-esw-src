#ifndef DepotActionCmdMsg_H
#define DepotActionCmdMsg_H

#include <string>

using namespace std;

#include "SWCMsgTypes.h"
#include "CommandMessage.h"

class DepotActionCmdMsg : public CommandMessage
{
public:

   /**
   * Constructor
   *
   * @param buffer Raw message buffer
   * @param bufSize Raw message buffer size
   */
   DepotActionCmdMsg(char *buffer, int bufSize);

   /**
   * Destructor
   *
   */
   virtual ~DepotActionCmdMsg(){};

   /**
   * Method validateData validates data from the data section of 
   * the raw message to the member variables. 
   *
   * @return Status of operation
   */
   virtual STATUS validateData();

   void byteSwapToLocal();

private:

   /** Depot action command data */

   DepotActionCmdDataType *_data;

};


#endif
