#ifndef _CONFIG_H_
#define _CONFIG_H_

#define PWM_FREQ_HZ         20000.0f
#define CURRENT_LOOP_TS     (1.0f / PWM_FREQ_HZ)      // 50 us (20 kHz)

#define SPEED_LOOP_DIVIDER  10                        // Run speed loop every 10 current cycles
#define SPEED_LOOP_TS       (CURRENT_LOOP_TS * SPEED_LOOP_DIVIDER) // 500 us (2 kHz)

#define POLE_PAIRS          4.0f                      // Rotor pole pairs

// --- PI Controller Gain Defaults ---

#define ID_KC				0.001
#define ID_KP               2.0f
#define ID_KI               0                 // Ki scaled for physical Ts
#define ID_MAX              10.0f
#define ID_MIN              -10.0f
#define ID_REF              0.0f

#define IQ_KC				1
#define IQ_KP               2.0f
#define IQ_KI               0
#define IQ_MAX              10.0f
#define IQ_MIN              -10.0f

#define OM_KC				0.001
#define OM_KP               2.0f
#define OM_KI               0
#define OM_MAX              IQ_MAX                    // Speed loop output saturates at max Iq reference
#define OM_MIN              IQ_MIN

#define SVM_MAX_MA          0.577f
#define SVM_VDC             24.0f
#define SVM_TIMER_ARR       8499

#define MAX_ACCEL_RAD_S2   20.0f

#endif
