/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2850
 * RVA: 0xE2850
 * Ghidra symbol: FUN_1e5dcce2850
 * Signature: undefined FUN_1e5dcce2850(void)
 */

undefined8 FUN_1e5dcce2850(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x30);
  lVar2 = *(longlong *)(lVar1 + 0x70);
  if (*(longlong *)(lVar1 + 0x58) == lVar2) {
    lVar3 = FUN_1e5dd16bb50(param_2,0x23);
    lVar4 = param_3;
    if (lVar3 != 0) {
      lVar4 = lVar3 - param_2;
    }
    *(longlong *)(lVar1 + 0x70) = lVar2 + lVar4;
    lVar2 = *(longlong *)(lVar1 + 0x68);
    if (*(longlong *)(lVar1 + 0x58) == lVar2) {
      lVar3 = FUN_1e5dd16bb50(param_2,0x3f,lVar4);
      if (lVar3 != 0) {
        lVar4 = lVar3 - param_2;
      }
      *(longlong *)(lVar1 + 0x68) = lVar4 + lVar2;
    }
  }
  FUN_1e5dcc2a7f0(lVar1 + 0x48,param_2,param_3);
  if (*(ulonglong *)(lVar1 + 0x120) < *(ulonglong *)(lVar1 + 0x58)) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

