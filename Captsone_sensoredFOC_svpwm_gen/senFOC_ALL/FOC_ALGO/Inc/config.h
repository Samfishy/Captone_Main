#ifndef _CONFIG_H_
#define _CONFIG_H_

#define NUM_ADC_		3

#define CHN_			0
#define CHN_V			1
#define CHN_W		    2

#define ID_KC		    0.001
#define ID_KI			0.001
#define ID_KP           2
#define ID_MAX			10
#define ID_MIN		    -10
#define ID_REF	        0

#define IQ_KC			0.001
#define IQ_KI			0.001
#define IQ_KP			2
#define IQ_MAX			10
#define IQ_MIN			-10
#define IQ_REF			5

#define OM_KC 			0.001
#define OM_KI 			0.001
#define OM_KP 			2
#define OM_MAX 			300
#define OM_MIN			0
#define OM_REF 			0

#define SVM_MAX_MA		0.577
#define SVM_VDC			24
#define SVM_TIMER_ARR	8500

#endif
