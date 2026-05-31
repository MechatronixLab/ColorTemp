#ifndef INC_APP_H_
#define INC_APP_H_

#include "ch32v00x.h"

#include "button.h"
#include "color.h"
#include "temperaure.h"

typedef enum
{
    MODE_COLOR_SWEEP    = 0,
    MODE_TEMPERATURE    = 1,
    MODE_LAST           = 2
} AppMode_e;

void APP_TemperatureToColor(int16_t temperature);
void APP_Init(void);
void APP_Run(void);

#endif /* INC_APP_H_ */
