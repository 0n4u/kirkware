/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8b270
 * RVA: 0x38B270
 * Ghidra symbol: FUN_1e5dcf8b270
 * Signature: undefined FUN_1e5dcf8b270(void)
 */

void FUN_1e5dcf8b270(longlong param_1,ushort *param_2)

{
  ushort *puVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  uVar5 = *param_2;
  uVar12 = (ulonglong)uVar5;
  puVar1 = (ushort *)(param_1 + 0x1c0);
  if ((uVar5 < *(ushort *)(param_1 + 0x84)) &&
     (uVar13 = (ulonglong)*puVar1, *puVar1 < *(ushort *)(param_1 + 0x44))) {
    if ((*(short *)(param_1 + 0x1fc) == 0) || (*(short *)(param_1 + 0x1fe) == 0)) {
      iVar8 = (**(code **)(param_1 + 0x358))
                        (param_1,*(int *)(*(longlong *)(param_1 + 0x88) + uVar12 * 8) -
                                 *(int *)(*(longlong *)(param_1 + 0x48) + uVar13 * 8),
                         *(int *)(*(longlong *)(param_1 + 0x88) + 4 + uVar12 * 8) -
                         *(int *)(*(longlong *)(param_1 + 0x48) + 4 + uVar13 * 8));
    }
    else {
      piVar2 = (int *)(*(longlong *)(param_1 + 0x98) + uVar12 * 8);
      piVar3 = (int *)(*(longlong *)(param_1 + 0x58) + uVar13 * 8);
      if (*(int *)(param_1 + 0x180) == *(int *)(param_1 + 0x184)) {
        uVar7 = (**(code **)(param_1 + 0x358))(param_1,*piVar2 - *piVar3,piVar2[1] - piVar3[1]);
        iVar8 = FUN_1e5dcf77760(uVar7,*(undefined4 *)(param_1 + 0x180));
      }
      else {
        uVar7 = FUN_1e5dcf77760(*piVar2 - *piVar3);
        uVar9 = FUN_1e5dcf77760(piVar2[1] - piVar3[1],*(undefined4 *)(param_1 + 0x184));
        iVar8 = (**(code **)(param_1 + 0x358))(param_1,uVar7,uVar9);
      }
    }
    iVar10 = *(int *)(param_1 + 0x1e8);
    iVar11 = iVar8;
    if ((((0 < iVar10) && (iVar6 = *(int *)(param_1 + 0x1ec), iVar8 < iVar6 + iVar10)) &&
        (iVar6 - iVar10 < iVar8)) && (iVar11 = iVar6, iVar8 < 0)) {
      iVar11 = -iVar6;
    }
    bVar4 = *(byte *)(param_1 + 0x220);
    if ((bVar4 & 4) == 0) {
      iVar8 = *(int *)(param_1 + 0x1ac + (ulonglong)(bVar4 & 3) * 4);
      if (iVar11 < 0) {
        iVar10 = iVar11 - iVar8;
        if (0 < iVar10) {
          iVar10 = 0;
        }
      }
      else {
        iVar8 = iVar8 + iVar11;
        iVar10 = 0;
        if (-1 < iVar8) {
          iVar10 = iVar8;
        }
      }
    }
    else {
      iVar10 = (**(code **)(param_1 + 0x348))(param_1,iVar11,bVar4 & 3);
    }
    if ((*(byte *)(param_1 + 0x220) & 8) != 0) {
      iVar8 = *(int *)(param_1 + 0x1d8);
      if (iVar11 < 0) {
        if (-iVar8 < iVar10) {
          iVar10 = -iVar8;
        }
      }
      else if (iVar10 < iVar8) {
        iVar10 = iVar8;
      }
    }
    piVar2 = (int *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*puVar1 * 8);
    iVar8 = (**(code **)(param_1 + 0x350))
                      (param_1,*(int *)(*(longlong *)(param_1 + 0x90) + uVar12 * 8) - *piVar2,
                       *(int *)(*(longlong *)(param_1 + 0x90) + 4 + uVar12 * 8) - piVar2[1]);
    (**(code **)(param_1 + 0x368))(param_1,param_1 + 0x78,uVar5,iVar10 - iVar8);
  }
  else if (*(char *)(param_1 + 0x33d) != '\0') {
    *(undefined4 *)(param_1 + 0x18) = 0x86;
  }
  *(ushort *)(param_1 + 0x1c2) = *puVar1;
  *(ushort *)(param_1 + 0x1c4) = uVar5;
  if ((*(byte *)(param_1 + 0x220) & 0x10) != 0) {
    *puVar1 = uVar5;
  }
  return;
}

