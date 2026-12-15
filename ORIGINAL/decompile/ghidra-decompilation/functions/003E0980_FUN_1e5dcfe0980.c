/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe0980
 * RVA: 0x3E0980
 * Ghidra symbol: FUN_1e5dcfe0980
 * Signature: undefined FUN_1e5dcfe0980(void)
 */

undefined4
FUN_1e5dcfe0980(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2b;
  }
  else {
    FUN_1e5dcfe0790();
    if (param_3 != 0) {
      *(undefined8 *)(param_1 + 0x30) = param_5;
      *(undefined8 *)(param_1 + 0x38) = param_6;
      *(longlong *)(param_1 + 0x20) = param_3;
      *(undefined8 *)(param_1 + 0x28) = param_4;
      *(undefined8 *)(param_1 + 0x70) = param_2;
      *(undefined4 *)(param_1 + 0x10) = 3;
    }
    uVar1 = 0;
  }
  return uVar1;
}

