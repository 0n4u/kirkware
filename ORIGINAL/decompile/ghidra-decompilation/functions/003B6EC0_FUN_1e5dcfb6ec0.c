/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb6ec0
 * RVA: 0x3B6EC0
 * Ghidra symbol: FUN_1e5dcfb6ec0
 * Signature: undefined FUN_1e5dcfb6ec0(void)
 */

void FUN_1e5dcfb6ec0(longlong param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  ulonglong local_res20;
  ulonglong uVar8;
  
  local_res20 = (ulonglong)param_3;
  iVar11 = param_3 * *(int *)(param_1 + 0x20);
  uVar7 = (int)(*(longlong *)(param_2 + 0x18) - *(longlong *)(param_2 + 0x10) >> 3) - iVar11;
  uVar9 = (ulonglong)(param_3 + uVar7);
  if (param_3 != 0) {
    do {
      puVar4 = (undefined8 *)(param_2 + 8);
      uVar8 = (ulonglong)uVar7;
      lVar1 = *(longlong *)(param_2 + 0x10);
      puVar12 = *(undefined4 **)(param_1 + 0x28);
      if (uVar7 < (uint)(*(longlong *)(param_2 + 0x18) - lVar1 >> 3)) {
        iVar3 = *(int *)(lVar1 + 4 + uVar8 * 8);
        iVar6 = *(int *)(lVar1 + uVar8 * 8);
        if (iVar3 == 1) {
          iVar6 = iVar6 + (iVar6 >> 0x1f) + 0x2000 >> 0xe;
        }
        else if (iVar3 == 2) {
          iVar6 = iVar6 << 0x10;
        }
      }
      else {
        piVar2 = (int *)*puVar4;
        if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
          *piVar2 = 0x82;
        }
        iVar6 = 0;
      }
      if (1 < *(uint *)(param_1 + 0x20)) {
        uVar10 = 1;
        do {
          puVar12 = puVar12 + 1;
          lVar1 = *(longlong *)(param_2 + 0x10);
          if ((uint)uVar9 < (uint)(*(longlong *)(param_2 + 0x18) - lVar1 >> 3)) {
            iVar3 = *(int *)(lVar1 + 4 + uVar9 * 8);
            iVar5 = *(int *)(lVar1 + uVar9 * 8);
            if (iVar3 == 1) {
              iVar5 = iVar5 + (iVar5 >> 0x1f) + 0x2000 >> 0xe;
            }
            else if (iVar3 == 2) {
              iVar5 = iVar5 << 0x10;
            }
          }
          else {
            piVar2 = (int *)*puVar4;
            if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
              *piVar2 = 0x82;
            }
            iVar5 = 0;
          }
          iVar3 = FUN_1e5dcf77760(*puVar12,iVar5);
          iVar6 = iVar6 + iVar3;
          uVar9 = (ulonglong)((uint)uVar9 + 1);
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(param_1 + 0x20));
      }
      if ((uint)(*(longlong *)(param_2 + 0x18) - *(longlong *)(param_2 + 0x10) >> 3) < uVar7) {
        piVar2 = (int *)*puVar4;
        if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
          *piVar2 = 0x82;
        }
      }
      else {
        *(int *)(*(longlong *)(param_2 + 0x10) + uVar8 * 8) = iVar6;
        *(undefined4 *)(*(longlong *)(param_2 + 0x10) + 4 + uVar8 * 8) = 0;
      }
      uVar7 = uVar7 + 1;
      local_res20 = local_res20 - 1;
    } while (local_res20 != 0);
  }
  param_3 = iVar11 - param_3;
  if ((uint)(*(longlong *)(param_2 + 0x18) - *(longlong *)(param_2 + 0x10) >> 3) < param_3) {
    piVar2 = *(int **)(param_2 + 8);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
      *piVar2 = 0xa1;
      return;
    }
  }
  else {
    *(ulonglong *)(param_2 + 0x18) = *(longlong *)(param_2 + 0x18) + (ulonglong)param_3 * -8;
  }
  return;
}

