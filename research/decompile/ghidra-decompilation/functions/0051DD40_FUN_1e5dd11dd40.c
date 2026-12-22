/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11dd40
 * RVA: 0x51DD40
 * Ghidra symbol: FUN_1e5dd11dd40
 * Signature: undefined FUN_1e5dd11dd40(void)
 */

undefined8
FUN_1e5dd11dd40(longlong param_1,undefined4 param_2,undefined8 param_3,ulonglong param_4,
               undefined8 param_5,ulonglong param_6,ulonglong *param_7,undefined8 param_8,
               undefined8 param_9)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (param_4 < 0x100000000) {
    uVar2 = (*(code *)puVar1[3])(*puVar1);
    *param_7 = uVar2;
    if (uVar2 < 0x401) {
      if (param_6 < uVar2) {
        return 0xffffc780;
      }
      uVar3 = (*(code *)puVar1[2])(*puVar1,param_8,param_9,param_2,(int)param_4,param_3,param_5);
      return uVar3;
    }
  }
  return 0xffffc180;
}

