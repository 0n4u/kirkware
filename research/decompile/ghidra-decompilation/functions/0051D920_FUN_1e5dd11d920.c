/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11d920
 * RVA: 0x51D920
 * Ghidra symbol: FUN_1e5dd11d920
 * Signature: undefined FUN_1e5dd11d920(void)
 */

ulonglong FUN_1e5dd11d920(longlong param_1,int param_2,undefined8 param_3,ulonglong param_4,
                         undefined8 param_5,ulonglong param_6)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  uVar2 = FUN_1e5dcc0eaa0(uVar1);
  if ((param_2 == 0) && (0xffffffff < param_4)) {
    uVar3 = 0xffffc180;
  }
  else if (param_6 < uVar2) {
    uVar3 = 0xffffbc80;
  }
  else {
    uVar3 = FUN_1e5dd11b980(uVar1,param_2,param_4 & 0xffffffff,param_3,param_5);
    if ((int)uVar3 == 0) {
      uVar3 = (ulonglong)(-(uint)(uVar2 < param_6) & 0xffffc700);
    }
  }
  return uVar3;
}

