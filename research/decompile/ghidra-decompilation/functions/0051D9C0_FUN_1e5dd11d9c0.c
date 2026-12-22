/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11d9c0
 * RVA: 0x51D9C0
 * Ghidra symbol: FUN_1e5dd11d9c0
 * Signature: undefined FUN_1e5dd11d9c0(void)
 */

undefined8
FUN_1e5dd11d9c0(longlong param_1,int param_2,undefined8 param_3,ulonglong param_4,undefined8 param_5
               ,ulonglong param_6,ulonglong *param_7,undefined8 param_8,undefined8 param_9)

{
  undefined8 uVar1;
  ulonglong uVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  if ((param_2 == 0) && (0xffffffff < param_4)) {
    uVar1 = 0xffffc180;
  }
  else {
    uVar2 = FUN_1e5dcc0eaa0(uVar1);
    *param_7 = uVar2;
    if (param_6 < uVar2) {
      uVar1 = 0xffffc780;
    }
    else {
      uVar1 = FUN_1e5dd11b770(uVar1,param_8,param_9,param_2,(int)param_4,param_3,param_5);
    }
  }
  return uVar1;
}

