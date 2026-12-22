/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0adc20
 * RVA: 0x4ADC20
 * Ghidra symbol: FUN_1e5dd0adc20
 * Signature: undefined FUN_1e5dd0adc20(void)
 */

undefined1
FUN_1e5dd0adc20(longlong param_1,undefined2 param_2,undefined8 param_3,undefined8 param_4,
               undefined1 param_5)

{
  undefined1 uVar1;
  
  FUN_1e5dd0adbb0();
  FUN_1e5dd0b1840(param_1,param_3);
  LOCK();
  *(undefined2 *)(param_1 + 0x240) = param_2;
  UNLOCK();
  LOCK();
  *(undefined8 *)(param_1 + 0x248) = param_4;
  UNLOCK();
  LOCK();
  *(undefined1 *)(param_1 + 0x250) = param_5;
  UNLOCK();
  FUN_1e5dd0b1930(param_1,1);
  LOCK();
  uVar1 = *(undefined1 *)(param_1 + 0x358);
  *(undefined1 *)(param_1 + 0x358) = 0;
  UNLOCK();
  return uVar1;
}

