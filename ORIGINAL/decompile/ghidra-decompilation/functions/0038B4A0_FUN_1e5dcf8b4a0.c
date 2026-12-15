/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8b4a0
 * RVA: 0x38B4A0
 * Ghidra symbol: FUN_1e5dcf8b4a0
 * Signature: undefined FUN_1e5dcf8b4a0(void)
 */

void FUN_1e5dcf8b4a0(longlong param_1,ushort *param_2)

{
  int *piVar1;
  longlong lVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  uVar4 = *param_2;
  if (((uVar4 < *(ushort *)(param_1 + 0x84)) &&
      (*(int *)(param_2 + 2) + 1U < *(int *)(param_1 + 0x22c) + 1U)) &&
     (*(ushort *)(param_1 + 0x1c0) < *(ushort *)(param_1 + 0x44))) {
    uVar7 = 0;
    if (*(int *)(param_2 + 2) != -1) {
      uVar7 = (**(code **)(param_1 + 0x380))(param_1);
    }
    uVar5 = *(uint *)(param_1 + 0x1ec);
    iVar6 = uVar5 - uVar7;
    if (-1 < (int)(uVar7 - uVar5)) {
      iVar6 = uVar7 - uVar5;
    }
    uVar10 = uVar7;
    if ((iVar6 < *(int *)(param_1 + 0x1e8)) && (uVar10 = uVar5, (int)uVar7 < 0)) {
      uVar10 = -uVar5;
    }
    if (*(short *)(param_1 + 0x1fe) == 0) {
      lVar2 = (ulonglong)uVar4 * 8;
      iVar6 = FUN_1e5dcf8de30(uVar10,(int)*(short *)(param_1 + 0x1ce));
      *(int *)(lVar2 + *(longlong *)(param_1 + 0x88)) =
           iVar6 + *(int *)(*(longlong *)(param_1 + 0x48) +
                           (ulonglong)*(ushort *)(param_1 + 0x1c0) * 8);
      iVar6 = FUN_1e5dcf8de30(uVar10,(int)*(short *)(param_1 + 0x1d0));
      *(int *)(lVar2 + 4 + *(longlong *)(param_1 + 0x88)) =
           iVar6 + *(int *)(*(longlong *)(param_1 + 0x48) + 4 +
                           (ulonglong)*(ushort *)(param_1 + 0x1c0) * 8);
      *(undefined8 *)(lVar2 + *(longlong *)(param_1 + 0x90)) =
           *(undefined8 *)(lVar2 + *(longlong *)(param_1 + 0x88));
    }
    lVar2 = (ulonglong)uVar4 * 8;
    piVar1 = (int *)(*(longlong *)(param_1 + 0x48) + (ulonglong)*(ushort *)(param_1 + 0x1c0) * 8);
    uVar7 = (**(code **)(param_1 + 0x358))
                      (param_1,*(int *)(lVar2 + *(longlong *)(param_1 + 0x88)) - *piVar1,
                       *(int *)(lVar2 + 4 + *(longlong *)(param_1 + 0x88)) - piVar1[1]);
    piVar1 = (int *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*(ushort *)(param_1 + 0x1c0) * 8);
    iVar6 = (**(code **)(param_1 + 0x350))
                      (param_1,*(int *)(lVar2 + *(longlong *)(param_1 + 0x90)) - *piVar1,
                       *(int *)(lVar2 + 4 + *(longlong *)(param_1 + 0x90)) - piVar1[1]);
    if ((*(char *)(param_1 + 0x1e0) != '\0') && ((int)(uVar7 ^ uVar10) < 0)) {
      uVar10 = -uVar10;
    }
    bVar3 = *(byte *)(param_1 + 0x220);
    if ((bVar3 & 4) == 0) {
      iVar8 = *(int *)(param_1 + 0x1ac + (ulonglong)(bVar3 & 3) * 4);
      if ((int)uVar10 < 0) {
        iVar9 = uVar10 - iVar8;
        if (0 < iVar9) {
          iVar9 = 0;
        }
      }
      else {
        iVar8 = iVar8 + uVar10;
        iVar9 = 0;
        if (-1 < iVar8) {
          iVar9 = iVar8;
        }
      }
    }
    else {
      if (*(short *)(param_1 + 0x1fc) == *(short *)(param_1 + 0x1fe)) {
        iVar8 = uVar10 - uVar7;
        if (iVar8 < 0) {
          iVar8 = uVar7 - uVar10;
        }
        if (*(int *)(param_1 + 0x1e4) < iVar8) {
          uVar10 = uVar7;
        }
      }
      iVar9 = (**(code **)(param_1 + 0x348))(param_1,uVar10,bVar3 & 3);
    }
    if ((*(byte *)(param_1 + 0x220) & 8) != 0) {
      iVar8 = *(int *)(param_1 + 0x1d8);
      if ((int)uVar7 < 0) {
        if (-iVar8 < iVar9) {
          iVar9 = -iVar8;
        }
      }
      else if (iVar9 < iVar8) {
        iVar9 = iVar8;
      }
    }
    (**(code **)(param_1 + 0x368))(param_1,param_1 + 0x78,uVar4,iVar9 - iVar6);
  }
  else if (*(char *)(param_1 + 0x33d) != '\0') {
    *(undefined4 *)(param_1 + 0x18) = 0x86;
  }
  *(undefined2 *)(param_1 + 0x1c2) = *(undefined2 *)(param_1 + 0x1c0);
  *(ushort *)(param_1 + 0x1c4) = uVar4;
  if ((*(byte *)(param_1 + 0x220) & 0x10) != 0) {
    *(ushort *)(param_1 + 0x1c0) = uVar4;
  }
  return;
}

