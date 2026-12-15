/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc6210
 * RVA: 0x1C6210
 * Ghidra symbol: FUN_1e5dcdc6210
 * Signature: undefined FUN_1e5dcdc6210(void)
 */

void FUN_1e5dcdc6210(longlong param_1,float param_2,float param_3)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int *piVar7;
  
  lVar3 = *(longlong *)(param_1 + 0xe38);
  if ((*(char *)(param_1 + 0x38d1) != '\0') && ((param_2 != 0.0 || (param_3 != 0.0)))) {
    iVar1 = *(int *)(lVar3 + 0x3fe4);
    *(int *)(lVar3 + 0x3fe4) = iVar1 + 1;
    uVar2 = *(undefined4 *)(lVar3 + 0x3fe0);
    piVar7 = (int *)(lVar3 + 0x3fc0);
    iVar4 = *(int *)(lVar3 + 0x3fc4);
    if (*piVar7 == iVar4) {
      iVar5 = *piVar7 + 1;
      if (iVar4 == 0) {
        iVar4 = 8;
      }
      else {
        iVar4 = iVar4 / 2 + iVar4;
      }
      if (iVar5 < iVar4) {
        iVar5 = iVar4;
      }
      FUN_1e5dcddfc10(piVar7,iVar5);
    }
    lVar6 = (longlong)*piVar7 * 0x1c;
    lVar3 = *(longlong *)(lVar3 + 0x3fc8);
    *(undefined8 *)(lVar6 + lVar3) = 0x100000002;
    ((undefined8 *)(lVar6 + lVar3))[1] = CONCAT44(param_2,iVar1);
    *(ulonglong *)(lVar6 + 0x10 + lVar3) = CONCAT44(uVar2,param_3);
    *(undefined4 *)(lVar6 + 0x18 + lVar3) = 0;
    *piVar7 = *piVar7 + 1;
  }
  return;
}

