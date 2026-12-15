/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0952a0
 * RVA: 0x4952A0
 * Ghidra symbol: FUN_1e5dd0952a0
 * Signature: undefined FUN_1e5dd0952a0(void)
 */

void FUN_1e5dd0952a0(longlong param_1,longlong param_2,uint param_3,int param_4,char param_5)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  
  uVar7 = 1;
  lVar2 = param_1 + *(longlong *)(param_1 + 0x20) * 4;
  if (param_4 - 2U < 8) {
    *(undefined4 *)(lVar2 + 0x30) = 0;
    iVar5 = 3;
    *(longlong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) = param_2;
    lVar2 = *(longlong *)(param_1 + 0x20) + 1;
    *(longlong *)(param_1 + 0x20) = lVar2;
    do {
      iVar5 = iVar5 + -1;
      uVar4 = param_4 - 2U >> ((byte)iVar5 & 0x1f) & 1;
      *(uint *)(param_1 + 0x30 + lVar2 * 4) = uVar4;
      uVar3 = (ulonglong)uVar7;
      uVar7 = uVar4 + uVar7 * 2;
      *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) =
           param_2 + (uVar3 + 2 + (ulonglong)param_3 * 8) * 2;
      *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
      lVar2 = *(longlong *)(param_1 + 0x20);
    } while (iVar5 != 0);
  }
  else {
    *(undefined4 *)(lVar2 + 0x30) = 1;
    uVar7 = param_4 - 10;
    *(longlong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) = param_2;
    lVar2 = *(longlong *)(param_1 + 0x20) + 1;
    *(longlong *)(param_1 + 0x20) = lVar2;
    lVar2 = param_1 + lVar2 * 4;
    if (uVar7 < 8) {
      *(undefined4 *)(lVar2 + 0x30) = 0;
      uVar6 = 3;
      lVar2 = (ulonglong)param_3 * 0x10 + 0x104 + param_2;
    }
    else {
      *(undefined4 *)(lVar2 + 0x30) = 1;
      uVar7 = param_4 - 0x12;
      lVar2 = param_2 + 0x204;
      uVar6 = 8;
    }
    *(longlong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) = param_2 + 2;
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
    FUN_1e5dd096d10(param_1,lVar2,uVar6,uVar7);
  }
  if (param_5 == '\0') {
    piVar1 = (int *)(param_2 + 0x4808 + (ulonglong)param_3 * 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_1e5dd0956d0(param_2,param_3);
    }
  }
  return;
}

