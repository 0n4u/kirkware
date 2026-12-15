/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8520
 * RVA: 0x3E8520
 * Ghidra symbol: FUN_1e5dcfe8520
 * Signature: undefined FUN_1e5dcfe8520(void)
 */

undefined8
FUN_1e5dcfe8520(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  uVar1 = FUN_1e5dcfe9910(param_1,param_2,&local_res18);
  if ((int)uVar1 == 0) {
    return uVar1;
  }
  uVar2 = 0x1b;
  if ((int)uVar1 == 2) {
    uVar2 = 100;
  }
  return uVar2;
}

