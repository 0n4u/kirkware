/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f7e40
 * RVA: 0x4F7E40
 * Ghidra symbol: FUN_1e5dd0f7e40
 * Signature: undefined FUN_1e5dd0f7e40(void)
 */

undefined8
FUN_1e5dd0f7e40(longlong param_1,ulonglong *param_2,longlong *param_3,longlong *param_4,int param_5)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  iVar2 = *(int *)(param_1 + 100);
  lVar4 = ((longlong)*(int *)(param_1 + 0x68) & *(ulonglong *)(param_1 + 0x1b0)) +
          *(longlong *)(param_1 + 0x88);
  iVar3 = iVar2;
  if (*(int *)(param_1 + 0x58) <= iVar2) {
    iVar3 = *(int *)(param_1 + 0x58);
  }
  uVar5 = ((longlong)iVar3 + (longlong)iVar2 * *(longlong *)(param_1 + 0x1a8)) -
          *(ulonglong *)(param_1 + 0x1b0);
  uVar6 = uVar5;
  if (*param_2 <= uVar5) {
    uVar6 = *param_2;
  }
  if (*(int *)(param_1 + 0x84) < 0) {
    uVar1 = 0xfffffff7;
  }
  else {
    if (param_3 != (longlong *)0x0) {
      if (*param_3 == 0) {
        *param_3 = lVar4;
      }
      else {
        FUN_1e5dd16b4d0(*param_3,lVar4,uVar6);
        *param_3 = *param_3 + uVar6;
      }
    }
    *param_2 = *param_2 - uVar6;
    lVar4 = *(longlong *)(param_1 + 0x1b0) + uVar6;
    *(longlong *)(param_1 + 0x1b0) = lVar4;
    if (param_4 != (longlong *)0x0) {
      *param_4 = lVar4;
    }
    iVar2 = *(int *)(param_1 + 100);
    iVar3 = 1 << ((byte)(*(uint *)(param_1 + 0x304) >> 6) & 0x1f);
    if (uVar6 < uVar5) {
      if ((iVar2 == iVar3) || (param_5 != 0)) {
        return 3;
      }
    }
    else if ((iVar2 == iVar3) && (iVar2 <= *(int *)(param_1 + 0x58))) {
      *(longlong *)(param_1 + 0x1a8) = *(longlong *)(param_1 + 0x1a8) + 1;
      iVar2 = *(int *)(param_1 + 0x58) - iVar2;
      *(int *)(param_1 + 0x58) = iVar2;
      *(uint *)(param_1 + 0x304) = -(uint)(iVar2 != 0) & 8 | *(uint *)(param_1 + 0x304) & 0xfffffff7
      ;
    }
    uVar1 = 1;
  }
  return uVar1;
}

