/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7a3b0
 * RVA: 0x37A3B0
 * Ghidra symbol: FUN_1e5dcf7a3b0
 * Signature: undefined FUN_1e5dcf7a3b0(void)
 */

byte FUN_1e5dcf7a3b0(longlong *param_1,uint param_2,undefined8 param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  
  if (param_2 < *(uint *)(param_1 + 1)) {
    if ((code *)param_1[4] == (code *)0x0) {
      uVar2 = *(uint *)(param_1 + 1) - param_2;
      if (param_4 < uVar2) {
        uVar2 = param_4;
      }
      if (param_4 != 0) {
        FUN_1e5dd16b4d0(param_3,(ulonglong)param_2 + *param_1,uVar2);
      }
    }
    else {
      uVar2 = (*(code *)param_1[4])(param_1,(ulonglong)param_2);
    }
    *(uint *)((longlong)param_1 + 0xc) = uVar2 + param_2;
    bVar1 = -(uVar2 < param_4) & 0x55;
  }
  else {
    bVar1 = 0x55;
  }
  return bVar1;
}

