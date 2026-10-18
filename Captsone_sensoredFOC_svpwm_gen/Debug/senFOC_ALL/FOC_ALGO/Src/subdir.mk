################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (14.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../senFOC_ALL/FOC_ALGO/Src/foc.c 

OBJS += \
./senFOC_ALL/FOC_ALGO/Src/foc.o 

C_DEPS += \
./senFOC_ALL/FOC_ALGO/Src/foc.d 


# Each subdirectory must supply rules for building sources it contributes
senFOC_ALL/FOC_ALGO/Src/%.o senFOC_ALL/FOC_ALGO/Src/%.su senFOC_ALL/FOC_ALGO/Src/%.cyclo: ../senFOC_ALL/FOC_ALGO/Src/%.c senFOC_ALL/FOC_ALGO/Src/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32G491xx -c -I../Core/Inc -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/senFOC_ALL/All_algorithm/Inc" -I../Drivers/STM32G4xx_HAL_Driver/Inc -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/FT_TTCAN_FD/Inc" -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/senFOC_ALL/FOC_ALGO/Inc" -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/senFOC_ALL/HALL/Inc" -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/senFOC_ALL/SV_PWM/Inc" -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/Proto_Buf/Inc" -I../Drivers/STM32G4xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32G4xx/Include -I../Drivers/CMSIS/Include -Oz -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-senFOC_ALL-2f-FOC_ALGO-2f-Src

clean-senFOC_ALL-2f-FOC_ALGO-2f-Src:
	-$(RM) ./senFOC_ALL/FOC_ALGO/Src/foc.cyclo ./senFOC_ALL/FOC_ALGO/Src/foc.d ./senFOC_ALL/FOC_ALGO/Src/foc.o ./senFOC_ALL/FOC_ALGO/Src/foc.su

.PHONY: clean-senFOC_ALL-2f-FOC_ALGO-2f-Src

