/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7a320
 * RVA: 0x37A320
 * Ghidra symbol: FUN_1e5dcf7a320
 * Signature: undefined FUN_1e5dcf7a320(void)
 */

byte FUN_1e5dcf7a320(longlong *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  if (uVar1 < *(uint *)(param_1 + 1)) {
    if ((code *)param_1[4] == (code *)0x0) {
      uVar3 = *(uint *)(param_1 + 1) - uVar1;
      if (param_3 < uVar3) {
        uVar3 = param_3;
      }
      if (param_3 != 0) {
        FUN_1e5dd16b4d0(param_2,(ulonglong)uVar1 + *param_1,uVar3);
      }
    }
    else {
      uVar3 = (*(code *)param_1[4])(param_1,(ulonglong)uVar1,param_2,param_3);
    }
    *(uint *)((longlong)param_1 + 0xc) = uVar3 + uVar1;
    bVar2 = -(uVar3 < param_3) & 0x55;
  }
  else {
    bVar2 = 0x55;
  }
  return bVar2;
}

