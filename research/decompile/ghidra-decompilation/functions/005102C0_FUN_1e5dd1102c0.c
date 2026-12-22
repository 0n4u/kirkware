/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1102c0
 * RVA: 0x5102C0
 * Ghidra symbol: FUN_1e5dd1102c0
 * Signature: undefined FUN_1e5dd1102c0(void)
 */

ulonglong FUN_1e5dd1102c0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (*(longlong *)(param_1 + 0x38) == 0) {
    return 0xffffb080;
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    uVar1 = FUN_1e5dd10a8b0(param_2,1,param_1 + 0x68,param_3,param_4);
    uVar3 = 0xffffb300;
    if (uVar1 != 0xfffffff2) {
      uVar3 = (ulonglong)uVar1;
    }
    return uVar3;
  }
  uVar3 = *(ulonglong *)(param_1 + 0x80);
  uVar2 = FUN_1e5dd1075a0(param_2,(uVar3 >> 3) + 1);
  if ((int)uVar2 == 0) {
    uVar2 = FUN_1e5dd10b0e0(param_2,((uVar3 >> 3) * 8 - uVar3) + 7);
    if ((int)uVar2 == 0) {
      uVar2 = FUN_1e5dd10af10(param_2,uVar3,1);
      if ((int)uVar2 == 0) {
        uVar2 = FUN_1e5dd10af10(param_2,0,0);
        if ((int)uVar2 == 0) {
          uVar2 = FUN_1e5dd10af10(param_2,1,0);
          if (((int)uVar2 == 0) && (uVar3 == 0xfe)) {
            uVar2 = FUN_1e5dd10af10(param_2,2,0);
          }
        }
      }
    }
  }
  return uVar2;
}

