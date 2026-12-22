/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf77a60
 * RVA: 0x377A60
 * Ghidra symbol: FUN_1e5dcf77a60
 * Signature: undefined FUN_1e5dcf77a60(void)
 */

undefined8
FUN_1e5dcf77a60(undefined8 param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5)

{
  undefined8 uVar1;
  undefined4 local_48 [2];
  longlong local_40;
  undefined4 local_38;
  undefined8 local_28;
  
  if (param_2 == 0) {
    return 6;
  }
  local_48[0] = 1;
  local_28 = 0;
  local_40 = param_2;
  local_38 = param_3;
  uVar1 = FUN_1e5dcf7d080(param_1,local_48,param_4,param_5,1);
  return uVar1;
}

