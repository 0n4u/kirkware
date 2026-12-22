/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf952d0
 * RVA: 0x3952D0
 * Ghidra symbol: FUN_1e5dcf952d0
 * Signature: undefined FUN_1e5dcf952d0(void)
 */

void FUN_1e5dcf952d0(ushort *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  int *piVar1;
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  short local_48;
  
  if (*param_1 != 0) {
    uVar6 = 0;
    local_48 = 0;
    uVar9 = uVar6;
    do {
      iVar8 = (int)uVar9;
      uVar2 = *(ushort *)(*(longlong *)(param_1 + 0xc) + (longlong)local_48 * 2);
      uVar7 = (ulonglong)(uint)uVar2;
      uVar10 = uVar9;
      if ((longlong)uVar6 <= (longlong)(ulonglong)uVar2) {
        do {
          uVar10 = uVar9;
          if (*(char *)(uVar6 + param_4) != '\0') break;
          uVar9 = (ulonglong)((int)uVar9 + 1);
          uVar6 = uVar6 + 1;
          uVar10 = uVar9;
        } while ((longlong)uVar6 <= (longlong)uVar7);
      }
      iVar5 = (int)uVar10;
      uVar9 = uVar10;
      if (iVar5 <= (int)(uint)uVar2) {
        uVar9 = (ulonglong)(iVar5 + 1);
        uVar6 = uVar6 + 1;
        iVar11 = iVar5;
        if ((longlong)uVar6 <= (longlong)uVar7) {
          do {
            if (*(char *)(uVar6 + param_4) != '\0') {
              FUN_1e5dcf944f0((int)uVar10 + 1,(int)uVar9 + -1,uVar10,uVar9,param_3,param_2);
              uVar10 = uVar9;
            }
            uVar9 = (ulonglong)((int)uVar9 + 1);
            uVar6 = uVar6 + 1;
            iVar11 = (int)uVar10;
          } while ((longlong)uVar6 <= (longlong)uVar7);
          if (iVar11 != iVar5) {
            FUN_1e5dcf944f0(iVar11 + 1,(uint)uVar2,uVar10,iVar5,param_3,param_2);
            if (0 < iVar5) {
              FUN_1e5dcf944f0(iVar8,iVar5 + -1,uVar10,iVar5,param_3,param_2);
            }
            goto LAB_1e5dcf95406;
          }
        }
        lVar4 = (longlong)iVar11;
        iVar12 = *(int *)(param_2 + lVar4 * 8) - *(int *)(param_3 + lVar4 * 8);
        iVar5 = *(int *)(param_2 + 4 + lVar4 * 8) - *(int *)(param_3 + 4 + lVar4 * 8);
        if ((iVar12 != 0) || (iVar5 != 0)) {
          for (lVar3 = (longlong)iVar8; lVar3 < lVar4; lVar3 = lVar3 + 1) {
            piVar1 = (int *)(param_2 + lVar3 * 8);
            *piVar1 = *piVar1 + iVar12;
            piVar1 = (int *)(param_2 + 4 + lVar3 * 8);
            *piVar1 = *piVar1 + iVar5;
          }
          for (lVar4 = (longlong)(iVar11 + 1); lVar4 <= (longlong)uVar7; lVar4 = lVar4 + 1) {
            piVar1 = (int *)(param_2 + lVar4 * 8);
            *piVar1 = *piVar1 + iVar12;
            piVar1 = (int *)(param_2 + 4 + lVar4 * 8);
            *piVar1 = *piVar1 + iVar5;
          }
        }
      }
LAB_1e5dcf95406:
      local_48 = local_48 + 1;
    } while ((int)local_48 < (int)(uint)*param_1);
  }
  return;
}

