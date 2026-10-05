#ifndef _CONFIG_H_
#define _CONFIG_H_

#define NUM_ADC_CHN						3

#define CHN_U									0
#define CHN_V									1
#define CHN_W									2

#define SMO_K   							700
#define SMO_LS								0.001
#define SMO_RS								0.025
#define SMO_TS								0.0001
#define SMO_A									0.01

#define ID_KC									0.001
#define ID_KI									0.001
#define ID_KP                 2
#define ID_MAX								10
#define ID_MIN								-10
#define ID_REF								0

#define IQ_KC									0.001
#define IQ_KI									0.001
#define IQ_KP									2
#define IQ_MAX								10
#define IQ_MIN								-10
#define IQ_REF								5

#define SVM_MAX_MA						0.9
#define SVM_VDC								400
#define SVM_TIMER_ARR					3600

#endif
