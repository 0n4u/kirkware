/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cec1c
 * RVA: 0x4CEC1C
 * Ghidra symbol: FUN_1e5dd0cec1c
 * Signature: undefined FUN_1e5dd0cec1c(void)
 */

ulonglong FUN_1e5dd0cec1c(undefined8 param_1,undefined4 *param_2,undefined8 param_3,
                         undefined4 *param_4)

{
  byte bVar1;
  ulonglong uVar2;
  
  __acrt_lock(*param_2);
  bVar1 = (byte)DAT_1e5dd2f8b80 & 0x3f;
  uVar2 = DAT_1e5dd3e58a0 ^ DAT_1e5dd2f8b80;
  __acrt_unlock(*param_4);
  return uVar2 >> bVar1 | uVar2 << 0x40 - bVar1;
}

