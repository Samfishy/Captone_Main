################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (14.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../FT_TTCAN_FD/Src/ft_ttcan_fd_algorithm.c \
../FT_TTCAN_FD/Src/ft_ttcan_fd_message_processing.c \
../FT_TTCAN_FD/Src/ft_ttcan_fd_tables.c 

OBJS += \
./FT_TTCAN_FD/Src/ft_ttcan_fd_algorithm.o \
./FT_TTCAN_FD/Src/ft_ttcan_fd_message_processing.o \
./FT_TTCAN_FD/Src/ft_ttcan_fd_tables.o 

C_DEPS += \
./FT_TTCAN_FD/Src/ft_ttcan_fd_algorithm.d \
./FT_TTCAN_FD/Src/ft_ttcan_fd_message_processing.d \
./FT_TTCAN_FD/Src/ft_ttcan_fd_tables.d 


# Each subdirectory must supply rules for building sources it contributes
FT_TTCAN_FD/Src/%.o FT_TTCAN_FD/Src/%.su FT_TTCAN_FD/Src/%.cyclo: ../FT_TTCAN_FD/Src/%.c FT_TTCAN_FD/Src/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32G491xx -c -I../Core/Inc -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/senFOC_ALL/All_algorithm/Inc" -I../Drivers/STM32G4xx_HAL_Driver/Inc -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/FT_TTCAN_FD/Inc" -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/senFOC_ALL/FOC_ALGO/Inc" -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/senFOC_ALL/HALL/Inc" -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/senFOC_ALL/SV_PWM/Inc" -I"/home/samfishy/Documents/GitHub/Captone_Main/Captsone_sensoredFOC_svpwm_gen/Proto_Buf/Inc" -I../Drivers/STM32G4xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32G4xx/Include -I../Drivers/CMSIS/Include -Oz -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-FT_TTCAN_FD-2f-Src

clean-FT_TTCAN_FD-2f-Src:
	-$(RM) ./FT_TTCAN_FD/Src/ft_ttcan_fd_algorithm.cyclo ./FT_TTCAN_FD/Src/ft_ttcan_fd_algorithm.d ./FT_TTCAN_FD/Src/ft_ttcan_fd_algorithm.o ./FT_TTCAN_FD/Src/ft_ttcan_fd_algorithm.su ./FT_TTCAN_FD/Src/ft_ttcan_fd_message_processing.cyclo ./FT_TTCAN_FD/Src/ft_ttcan_fd_message_processing.d ./FT_TTCAN_FD/Src/ft_ttcan_fd_message_processing.o ./FT_TTCAN_FD/Src/ft_ttcan_fd_message_processing.su ./FT_TTCAN_FD/Src/ft_ttcan_fd_tables.cyclo ./FT_TTCAN_FD/Src/ft_ttcan_fd_tables.d ./FT_TTCAN_FD/Src/ft_ttcan_fd_tables.o ./FT_TTCAN_FD/Src/ft_ttcan_fd_tables.su

.PHONY: clean-FT_TTCAN_FD-2f-Src

