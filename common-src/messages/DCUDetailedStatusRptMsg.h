#ifndef DCUDetailedStatusRptMsg_H
#define DCUDetailedStatusRptMsg_H

#include <string>

using namespace std;

#include "ReportMessage.h"
#include "SWCMsgTypes.h"

class DCUDetailedStatusRptMsg : public ReportMessage
{
public:

    /**
    * Constructor
    *
    */
    DCUDetailedStatusRptMsg();

    /**
    * Destructor
    *
    */
    virtual ~DCUDetailedStatusRptMsg(){};

    /**
    * Method buildMsg builds the message given the current member 
    * variable settings. 
    *
    * @return Status of operation
    */
    virtual STATUS buildMsg();

    inline void setDCUStatus(DCUStatus status);

private:

    /** Status Report data */

    DCUStatus _data;

};

void DCUDetailedStatusRptMsg::setDCUStatus(DCUStatus status)
{
    // Update DCU status to DCU_GO_BYPASSED if DCU status is DCU_GO and in bypassed 
    if (status.overallStatus == DCU_GO && status.bypassStatus == 1)
    {
        status.overallStatus = DCU_GO_BYPASSED;
    }
    _data = status;
}

#endif
