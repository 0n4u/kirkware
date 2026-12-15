/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8a880
 * RVA: 0x38A880
 * Ghidra symbol: FUN_1e5dcf8a880
 * Signature: undefined FUN_1e5dcf8a880(void)
 */

void FUN_1e5dcf8a880(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  ulonglong uVar9;
  int *piVar10;
  ulonglong uVar11;
  int *piVar12;
  undefined4 local_res8;
  
  if (*(int *)(param_1 + 0x1c) < *(int *)(param_1 + 0x1d4)) {
    cVar2 = *(char *)(param_1 + 0x33d);
  }
  else {
    if (((*(short *)(param_1 + 0x1fc) == 0) || (*(short *)(param_1 + 0x1fe) == 0)) ||
       (*(short *)(param_1 + 0x200) == 0)) {
      uVar11 = 1;
    }
    else {
      uVar11 = 0;
    }
    if (*(ushort *)(param_1 + 0x1c2) < *(ushort *)(param_1 + 0x44)) {
      lVar1 = (ulonglong)*(ushort *)(param_1 + 0x1c2) * 8;
      piVar10 = (int *)(*(longlong *)(param_1 + 0x50) + lVar1);
      piVar12 = (int *)(*(longlong *)(param_1 + 0x48 + (uVar11 ^ 1) * 0x10) + lVar1);
      if (*(ushort *)(param_1 + 0x1c4) < *(ushort *)(param_1 + 0x84)) {
        uVar9 = (ulonglong)*(ushort *)(param_1 + 0x1c4);
        if ((int)uVar11 == 0) {
          lVar1 = *(longlong *)(param_1 + 0x98);
          if (*(int *)(param_1 + 0x180) == *(int *)(param_1 + 0x184)) {
            iVar4 = *(int *)(lVar1 + 4 + uVar9 * 8);
            iVar5 = *(int *)(lVar1 + uVar9 * 8);
            goto LAB_1e5dcf8a968;
          }
          uVar6 = FUN_1e5dcf77760(*(int *)(lVar1 + uVar9 * 8) - *piVar12);
          uVar7 = FUN_1e5dcf77760(*(int *)(*(longlong *)(param_1 + 0x98) + 4 +
                                          (ulonglong)*(ushort *)(param_1 + 0x1c4) * 8) - piVar12[1],
                                  *(undefined4 *)(param_1 + 0x184));
          iVar4 = (**(code **)(param_1 + 0x358))(param_1,uVar6,uVar7);
        }
        else {
          iVar4 = *(int *)(*(longlong *)(param_1 + 0x88) + 4 + uVar9 * 8);
          iVar5 = *(int *)(*(longlong *)(param_1 + 0x88) + uVar9 * 8);
LAB_1e5dcf8a968:
          iVar4 = (**(code **)(param_1 + 0x358))(param_1,iVar5 - *piVar12,iVar4 - piVar12[1]);
        }
        local_res8 = (**(code **)(param_1 + 0x350))
                               (param_1,*(int *)(*(longlong *)(param_1 + 0x90) +
                                                (ulonglong)*(ushort *)(param_1 + 0x1c4) * 8) -
                                        *piVar10,
                                *(int *)(*(longlong *)(param_1 + 0x90) + 4 +
                                        (ulonglong)*(ushort *)(param_1 + 0x1c4) * 8) - piVar10[1]);
      }
      else {
        iVar4 = 0;
        local_res8 = 0;
      }
      iVar5 = *(int *)(param_1 + 0x1d4);
      while (0 < iVar5) {
        iVar5 = *(int *)(param_1 + 0x30);
        *(int *)(param_1 + 0x30) = iVar5 + -1;
        uVar3 = *(uint *)(*(longlong *)(param_1 + 0x28) + -4 + (longlong)iVar5 * 4);
        uVar9 = (ulonglong)uVar3;
        if (uVar3 < *(ushort *)(param_1 + 0xc4)) {
          if ((int)uVar11 == 0) {
            lVar1 = *(longlong *)(param_1 + 0xd8);
            if (*(int *)(param_1 + 0x180) == *(int *)(param_1 + 0x184)) {
              iVar5 = *(int *)(lVar1 + 4 + uVar9 * 8);
              iVar8 = *(int *)(lVar1 + uVar9 * 8);
              goto LAB_1e5dcf8aa7a;
            }
            uVar6 = FUN_1e5dcf77760(*(int *)(lVar1 + uVar9 * 8) - *piVar12);
            uVar7 = FUN_1e5dcf77760(*(int *)(*(longlong *)(param_1 + 0xd8) + 4 + uVar9 * 8) -
                                    piVar12[1],*(undefined4 *)(param_1 + 0x184));
            iVar5 = (**(code **)(param_1 + 0x358))(param_1,uVar6,uVar7);
          }
          else {
            iVar5 = *(int *)(*(longlong *)(param_1 + 200) + 4 + uVar9 * 8);
            iVar8 = *(int *)(*(longlong *)(param_1 + 200) + uVar9 * 8);
LAB_1e5dcf8aa7a:
            iVar5 = (**(code **)(param_1 + 0x358))(param_1,iVar8 - *piVar12,iVar5 - piVar12[1]);
          }
          iVar8 = (**(code **)(param_1 + 0x350))
                            (param_1,*(int *)(*(longlong *)(param_1 + 0xd0) + uVar9 * 8) - *piVar10,
                             *(int *)(*(longlong *)(param_1 + 0xd0) + 4 + uVar9 * 8) - piVar10[1]);
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else if (iVar4 != 0) {
            iVar5 = FUN_1e5dcf77650(iVar5,local_res8,iVar4);
          }
          (**(code **)(param_1 + 0x368))(param_1,param_1 + 0xb8,(short)uVar3,iVar5 - iVar8);
        }
        else if (*(char *)(param_1 + 0x33d) != '\0') {
          *(undefined4 *)(param_1 + 0x18) = 0x86;
          return;
        }
        *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + -1;
        iVar5 = *(int *)(param_1 + 0x1d4);
      }
      goto LAB_1e5dcf8a8ab;
    }
    cVar2 = *(char *)(param_1 + 0x33d);
  }
  if (cVar2 != '\0') {
    *(undefined4 *)(param_1 + 0x18) = 0x86;
  }
LAB_1e5dcf8a8ab:
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x1d4) = 1;
  return;
}

