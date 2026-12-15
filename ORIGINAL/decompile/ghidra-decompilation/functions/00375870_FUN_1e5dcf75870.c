/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf75870
 * RVA: 0x375870
 * Ghidra symbol: FUN_1e5dcf75870
 * Signature: undefined FUN_1e5dcf75870(void)
 */

ulonglong FUN_1e5dcf75870(longlong param_1,ulonglong param_2,uint param_3,int *param_4)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (param_4 == (int *)0x0) {
    return 6;
  }
  uVar3 = (uint)param_2;
  if (*(uint *)(param_1 + 0x10) <= uVar3) {
    return 0x10;
  }
  pcVar1 = *(code **)(*(longlong *)(*(longlong *)(param_1 + 0x90) + 0x18) + 0x90);
  if ((pcVar1 != (code *)0x0) && (((param_3 & 3) != 0 || ((param_3 & 0xf0000) == 0x10000)))) {
    uVar4 = (*pcVar1)(param_1,param_2,1,param_3,param_4);
    if ((int)uVar4 == 0) {
      uVar4 = FUN_1e5dcf7bd90(param_1,param_4,1,param_3);
      return uVar4;
    }
    if ((char)uVar4 != '\a') {
      return uVar4;
    }
  }
  if (((*(uint *)(param_1 + 0x10) <= uVar3) || (uVar3 + 1 < uVar3)) ||
     (*(uint *)(param_1 + 0x10) < uVar3 + 1)) {
    return 0x10;
  }
  pcVar1 = *(code **)(*(longlong *)(*(longlong *)(param_1 + 0x90) + 0x18) + 0x90);
  if ((pcVar1 != (code *)0x0) && (((param_3 & 3) != 0 || ((param_3 & 0xf0000) == 0x10000)))) {
    uVar2 = (*pcVar1)(param_1,param_2 & 0xffffffff,1,param_3,param_4);
    if (uVar2 == 0) {
      uVar3 = FUN_1e5dcf7bd90(param_1,param_4,1,param_3);
      return (ulonglong)uVar3;
    }
    if ((char)uVar2 != '\a') {
      return (ulonglong)uVar2;
    }
  }
  if ((param_3 >> 0x1d & 1) == 0) {
    iVar5 = 0x400;
    if ((param_3 & 1) != 0) {
      iVar5 = 1;
    }
    uVar3 = FUN_1e5dcf767a0(param_1,uVar3,param_3 | 0x100);
    uVar4 = (ulonglong)uVar3;
    if (uVar3 == 0) {
      *param_4 = iVar5 * *(int *)(*(longlong *)(param_1 + 0x78) +
                                 ((ulonglong)((param_3 & 0xff) >> 2 & 4) | 0x58));
    }
  }
  else {
    uVar4 = 7;
  }
  return uVar4;
}

