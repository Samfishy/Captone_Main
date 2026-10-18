################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (14.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../senFOC_ALL/All_algorithm/Src/algorithm_motorCtrl.c 

OBJS += \
./senFOC_ALL/All_algorithm/Src/algorithm_motorCtrl.o 

C_DEPS += \
./senFOC_ALL/All_algorithm/Src/algorithm_motorCtrl.d 


# Each subdirectory must supply rules for building sources it contributes
senFOC_ALL/All_algorithm/Src/%.o senFOC_ALL/All_algorithm/Src/%.su senFOC_ALL/All_algorithm/Src/%.cyclo: ../senFOC_ALL/All_algorithm/Src/%.c senFOC_ALL/All_algorithm/Src/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32G491xx -c -I../Core/Inc -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/senFOC_ALL/All_algorithm/Inc" -I../Drivers/STM32G4xx_HAL_Driver/Inc -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/FT_TTCAN_FD/Inc" -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/senFOC_ALL/FOC_ALGO/Inc" -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/senFOC_ALL/HALL/Inc" -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/senFOC_ALL/SV_PWM/Inc" -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/Proto_Buf/Inc" -I../Drivers/STM32G4xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32G4xx/Include -I../Drivers/CMSIS/Include -Oz -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-senFOC_ALL-2f-All_algorithm-2f-Src

clean-senFOC_ALL-2f-All_algorithm-2f-Src:
	-$(RM) ./senFOC_ALL/All_algorithm/Src/algorithm_motorCtrl.cyclo ./senFOC_ALL/All_algorithm/Src/algorithm_motorCtrl.d ./senFOC_ALL/All_algorithm/Src/algorithm_motorCtrl.o ./senFOC_ALL/All_algorithm/Src/algorithm_motorCtrl.su

.PHONY: clean-senFOC_ALL-2f-All_algorithm-2f-Src

