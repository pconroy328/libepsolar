/*
 */

/* 
 * File:   tracerseries.h
 * Author: pconroy
 *
 * Created on August 29, 2019, 10:04 AM
 * 30Nov2023    adding setLoadTimers() helper function
 */

#ifndef TRACERSERIES_H
#define TRACERSERIES_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>
#include <modbus/modbus.h>
    
    

extern  float       getBatteryTemperature( modbus_t *ctx );
extern  float       getBatteryRealRatedVoltage( modbus_t *ctx );
extern  int         getBatteryStateOfCharge( modbus_t *ctx );

extern  float       getDeviceTemperature( modbus_t *ctx );

extern  float       getLoadPower( modbus_t *ctx );
extern  float       getLoadCurrent( modbus_t *ctx );
extern  float       getLoadVoltage( modbus_t *ctx );

extern  float       getPVArrayInputPower( modbus_t *ctx );
extern  float       getPVArrayInputCurrent( modbus_t *ctx );
extern  float       getPVArrayInputVoltage( modbus_t *ctx );

extern  int         isNightTime( modbus_t *ctx );

extern  float       getControllerInnerTemperatureUpperLimit( modbus_t * );
extern  float       getControllerInnerTemperatureUpperLimitRecover( modbus_t * );

extern  int        setLoadControllingMode( modbus_t *ctx, const int value );
extern  int         getLoadControllingMode( modbus_t *ctx );

extern  int        forceLoadOff( modbus_t *ctx );
extern  int        forceLoadOn( modbus_t *ctx );
extern  int        forceLoadOnOff( modbus_t *ctx, const int value );

extern  int        setLoadDeviceOff( modbus_t *ctx );
extern  int        setLoadDeviceOn( modbus_t *ctx );

extern  int        setEnableLoadTestMode( modbus_t *ctx, const int value );
extern  int         getEnableLoadTestMode( modbus_t *ctx );

extern  int        setChargingDeviceOff( modbus_t *ctx );
extern  int        setChargingDeviceOn( modbus_t *ctx );

extern  int        setDefaultLoadControlMode( modbus_t *ctx, const int value );
extern  int         getDefaultLoadControlMode( modbus_t *ctx );

extern  int        setManualLoadControlMode( modbus_t *ctx, const int value );
extern  int         getManualLoadControlMode( modbus_t *ctx );

extern  int        setOutputControlMode( modbus_t *ctx, const int value );
extern  int         getOutputControlMode( modbus_t *ctx );

extern  int        setChargingDeviceStatus( modbus_t *ctx, const int value );
extern  int         getChargingDeviceStatus( modbus_t *ctx );

extern  int        setManagementModesOfBatteryChargingAndDischarging( modbus_t *ctx, const int value );
extern  const char        *getManagementModesOfBatteryChargingAndDischarging( modbus_t *ctx );

extern  int        setChargingPercentage( modbus_t *ctx,double value );
extern  int        setDischargingPercentage( modbus_t *ctx,float value );
extern  float       getDischargingPercentage( modbus_t *ctx );
extern  float       getChargingPercentage( modbus_t *ctx );

extern  int        setBoostDuration( modbus_t *ctx, const int value );
extern  int        setEqualizeDuration( modbus_t *ctx, const int value );
extern  int         getBoostDuration( modbus_t *ctx );
extern  int         getEqualizeDuration( modbus_t *ctx );

extern  int        setDefaultLoadOnOffInManualMode( modbus_t *ctx, const int value );

extern  const char        *getBatteryRatedVoltageCode( modbus_t *ctx );
extern  int        setBatteryRatedVoltageCode( modbus_t *ctx, const int value );

extern  int        setDeviceConfigureOfMainPowerSupply( modbus_t *ctx, const int value );

extern  int        setLengthOfNight( modbus_t *ctx, const int hour, const int minute );
extern  void        getLengthOfNight( modbus_t *ctx, int *hour, int *minute );

extern  int         getBacklightTime( modbus_t *ctx );
extern  int        setBacklightTime( modbus_t *ctx, const int seconds );

extern  void        getTurnOnTiming1( modbus_t *ctx, int *hour, int *minute, int *second );
extern  int        setTurnOnTiming1( modbus_t *ctx, const int hour, const int minute, const int second );
extern  void        getTurnOffTiming1( modbus_t *ctx, int *hour, int *minute, int *second );
extern  int        setTurnOffTiming1( modbus_t *ctx, const int hour, const int minute, const int second );

extern  void        getTurnOnTiming2( modbus_t *ctx, int *hour, int *minute, int *second );
extern  int        setTurnOnTiming2( modbus_t *ctx, const int hour, const int minute, const int second );
extern  void        getTurnOffTiming2( modbus_t *ctx, int *hour, int *minute, int *second );
extern  int        setTurnOffTiming2( modbus_t *ctx, const int hour, const int minute, const int second );

extern  void        getWorkingTimeLength1( modbus_t *ctx, int *hour, int *minute );
extern  int        setWorkingTimeLength1( modbus_t *ctx, const int hour, const int minute );
extern  int        setWorkingTimeLength2( modbus_t *ctx, const int hour, const int minute );
extern  void        getWorkingTimeLength2( modbus_t *ctx, int *hour, int *minute );

extern  int        setLightSignalCloseDelayTime( modbus_t *ctx, const int value );
extern  int        setNightTimeThresholdVoltage( modbus_t *ctx,float value );
extern  int        setLightSignalStartupDelayTime( modbus_t *ctx, const int value );
extern  int        setDayTimeThresholdVoltage( modbus_t *ctx,double value );
extern  float       getDayTimeThresholdVoltage (modbus_t *ctx);
extern  float       getNightTimeThresholdVoltage (modbus_t *ctx);
extern  int         getLightSignalStartupDelayTime (modbus_t *ctx);
extern  int         getLightSignalCloseDelayTime (modbus_t *ctx);

extern  int        setControllerInnerTemperatureUpperLimitRecover( modbus_t *ctx, double value );
extern  int        setControllerInnerTemperatureUpperLimit( modbus_t *ctx, double value );

extern  int        setBatteryTemperatureWarningLowerLimit( modbus_t *ctx, float value );
extern  int        setBatteryTemperatureWarningUpperLimit( modbus_t *ctx, float value );
extern  float       getBatteryTemperatureWarningLowerLimit( modbus_t *ctx );
extern  float       getBatteryTemperatureWarningUpperLimit( modbus_t *ctx );

extern  int        setRealtimeClockToNow( modbus_t *ctx );
extern  int        setRealtimeClock( modbus_t *ctx, const int seconds, const int minutes, const int hour, const int day, const int month, const int year );

extern  char        *getRealtimeClockStr( modbus_t *ctx,char *buffer, const int buffSize );
extern  void        getRealtimeClock( modbus_t *ctx, int *seconds, int *minutes, int *hour, int *day, int *month, int *year );

extern  int        setDischargingLimitVoltage( modbus_t *ctx,double value );
extern  float       getDischargingLimitVoltage( modbus_t *ctx );

extern  int        setLowVoltageDisconnectVoltage( modbus_t *ctx,double value );
extern  float       getLowVoltageDisconnectVoltage( modbus_t *ctx );

extern  int        setUnderVoltageWarningVoltage( modbus_t *ctx,double value );
extern  float       getUnderVoltageWarningVoltage( modbus_t *ctx );

extern  int        setUnderVoltageWarningRecoverVoltage( modbus_t *ctx,double value );
extern  float       getUnderVoltageWarningRecoverVoltage( modbus_t *ctx );

extern  int        setLowVoltageReconnectVoltage( modbus_t *ctx,double value );
extern  float       getLowVoltageReconnectVoltage( modbus_t *ctx );

extern  int        setBoostReconnectVoltage( modbus_t *ctx,double value );
extern  float       getBoostReconnectVoltage( modbus_t *ctx );

extern  int        setFloatingVoltage( modbus_t *ctx,double value );
extern  float       getFloatingVoltage( modbus_t *ctx );

extern  int        setBoostingVoltage( modbus_t *ctx,double value );
extern  float       getBoostingVoltage( modbus_t *ctx );

extern  int        setEqualizationVoltage( modbus_t *ctx,double value );
extern  float       getEqualizationVoltage( modbus_t *ctx );

extern  int        setOverVoltageReconnect( modbus_t *ctx,double value );
extern  float       getOverVoltageReconnect( modbus_t *ctx );

extern  int        setChargingLimitVoltage( modbus_t *ctx,double value );
extern  float       getChargingLimitVoltage( modbus_t *ctx );

extern  int        setHighVoltageDisconnect( modbus_t *ctx,double value );
extern  float       getHighVoltageDisconnect( modbus_t *ctx );

extern  int        setTemperatureCompensationCoefficient( modbus_t *ctx, const int value );
extern  float       getTemperatureCompensationCoefficient( modbus_t *ctx );

extern  int        setBatteryCapacity( modbus_t *ctx, const int batteryCapacityAH );
extern  int         getBatteryCapacity( modbus_t *ctx );

extern  int        setBatteryType( modbus_t *ctx, const int batteryTypeCode );
extern  const char        *getBatteryType( modbus_t *ctx );

extern  float       getRatedLoadCurrent( modbus_t *ctx );
extern  float       getRatedChargingCurrent( modbus_t *ctx );
extern  float       getBatteryCurrent( modbus_t *ctx );
extern  float       getBatteryVoltage( modbus_t *ctx );

extern  float       getGeneratedEnergyTotal( modbus_t *ctx );
extern  float       getGeneratedEnergyYear( modbus_t *ctx );
extern  float       getGeneratedEnergyMonth( modbus_t *ctx );
extern  float       getGeneratedEnergyToday( modbus_t *ctx );

extern  float       getConsumedEnergyTotal( modbus_t *ctx );
extern  float       getConsumedEnergyYear( modbus_t *ctx );
extern  float       getConsumedEnergyMonth( modbus_t *ctx );
extern  float       getConsumedEnergyToday( modbus_t *ctx );

extern  float       getMinimumBatteryVoltageToday( modbus_t *ctx );
extern  float       getMaximumBatteryVoltageToday( modbus_t *ctx );
extern  float       getMinimumPVVoltageToday( modbus_t *ctx );
extern  float       getMaximumPVVoltageToday( modbus_t *ctx );

extern  int         isDischargeStatusRunning( const uint16_t statusBits );
extern  int         isDischargeStatusNormal( const uint16_t statusBits );
extern  int         isDischargeStatusOutputOverVoltage( const uint16_t statusBits );
extern  int         isDischargeStatusBoostOverVoltage( const uint16_t statusBits );
extern  int         isDischargeStatusShortedInHighVoltage( const uint16_t statusBits );
extern  int         isDischargeStatusInputOverVoltage( const uint16_t statusBits );
extern  int         isDischargeStatusOutputVoltageAbnormal( const uint16_t statusBits );
extern  int         isDischargeStatusUnableToStopDischarge( const uint16_t statusBits );
extern  int         isDischargeStatusUnableToDischarge( const uint16_t statusBits );
extern  int         isDischargeStatusShorted( const uint16_t statusBits );

extern  const char        *getDischargingStatusOutputPower( const uint16_t statusBits );
extern  const char        *getDischargingStatusInputVoltageStatus( const uint16_t statusBits );
extern  uint16_t    getDischargingEquipmentStatusBits( modbus_t *ctx );
extern  int         isChargingStatusRunning( const uint16_t statusBits );
extern  int         isChargingStatusNormal( const uint16_t statusBits );
extern  const char        *getChargingStatus( const uint16_t statusBits );
extern  int         isPVInputShorted( const uint16_t statusBits );
extern  int         isDisequilibriumInThreeCircuits( const uint16_t statusBits );
extern  int         isLoadMOSFETShorted( const uint16_t statusBits );
extern  int         isLoadShorted( const uint16_t statusBits );
extern  int         isLoadOverCurrent( const uint16_t statusBits );
extern  int         isInputOverCurrent( const uint16_t statusBits );
extern  int         isAntiReverseMOSFETShort( const uint16_t statusBits );
extern  int         isChargingMOSFETOpen( const uint16_t statusBits );
extern  int         isChargingMOSFETShorted( const uint16_t statusBits );
extern  const char        *getChargingEquipmentStatusInputVoltageStatus( const uint16_t statusBits );
extern  uint16_t    getChargingEquipmentStatusBits( modbus_t *ctx );

extern  uint16_t    getBatteryStatusBits( modbus_t *ctx );
extern  const char        *getBatteryStatusIdentification( const uint16_t statusBits );
extern  const char        *getBatteryStatusInnerResistance( const uint16_t statusBits );
extern  const char        *getBatteryStatusTemperature( const uint16_t statusBits );
extern  const char        *getBatteryStatusVoltage( const uint16_t statusBits );



extern  int        clearEnergyGeneratingStatistics( modbus_t *ctx );
extern  int        restoreSystemDefaults( modbus_t *ctx );

extern  int    setLoadOnOffTimers( modbus_t *ctx,
                                    const int offHour, const int offMin, const int offSec,
                                    const int onHour, const int onMin, const int onSec );

#ifdef __cplusplus
}
#endif

#endif /* TRACERSERIES_H */

