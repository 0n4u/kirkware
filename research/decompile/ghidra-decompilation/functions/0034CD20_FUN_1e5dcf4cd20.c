/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4cd20
 * RVA: 0x34CD20
 * Ghidra symbol: FUN_1e5dcf4cd20
 * Signature: undefined FUN_1e5dcf4cd20(void)
 */

void FUN_1e5dcf4cd20(longlong *param_1)

{
  uint uVar1;
  longlong *plVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar10;
  ulonglong uVar9;
  
  uVar1 = *(uint *)((longlong)param_1 + 0x44);
  while( true ) {
    uVar7 = ((int)param_1[0xb] - *(uint *)((longlong)param_1 + 0x94)) -
            *(int *)((longlong)param_1 + 0x9c);
    if (*(int *)((longlong)param_1 + 0x44) + -0x106 + uVar1 <= *(uint *)((longlong)param_1 + 0x94))
    {
      FUN_1e5dd16b4d0(param_1[10],param_1[10] + (ulonglong)uVar1,uVar1 - uVar7);
      *(uint *)(param_1 + 0x13) = (int)param_1[0x13] - uVar1;
      *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) - uVar1;
      *(int *)((longlong)param_1 + 0x84) = *(int *)((longlong)param_1 + 0x84) - uVar1;
      slide_hash(param_1);
      uVar7 = uVar7 + uVar1;
    }
    plVar2 = (longlong *)*param_1;
    uVar6 = *(uint *)(plVar2 + 1);
    if (uVar6 == 0) break;
    lVar5 = (ulonglong)*(uint *)((longlong)param_1 + 0x94) +
            (ulonglong)*(uint *)((longlong)param_1 + 0x9c) + param_1[10];
    if (uVar6 <= uVar7) {
      uVar7 = uVar6;
    }
    if (uVar7 != 0) {
      *(uint *)(plVar2 + 1) = uVar6 - uVar7;
      uVar9 = (ulonglong)uVar7;
      FUN_1e5dd16b4d0(lVar5,*plVar2,uVar7);
      if (*(int *)(plVar2[5] + 0x2c) == 1) {
        uVar3 = FUN_1e5dcf4e310(*(undefined4 *)((longlong)plVar2 + 0x4c),lVar5,uVar9);
LAB_1e5dcf4ce1c:
        *(undefined4 *)((longlong)plVar2 + 0x4c) = uVar3;
      }
      else if (*(int *)(plVar2[5] + 0x2c) == 2) {
        if (lVar5 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_1e5dcf4e700(*(undefined4 *)((longlong)plVar2 + 0x4c),lVar5,uVar9);
        }
        goto LAB_1e5dcf4ce1c;
      }
      *plVar2 = *plVar2 + uVar9;
      *(int *)((longlong)plVar2 + 0xc) = *(int *)((longlong)plVar2 + 0xc) + uVar7;
    }
    iVar4 = *(int *)((longlong)param_1 + 0x170c);
    uVar7 = *(int *)((longlong)param_1 + 0x9c) + uVar7;
    *(uint *)((longlong)param_1 + 0x9c) = uVar7;
    if (2 < iVar4 + uVar7) {
      uVar8 = *(int *)((longlong)param_1 + 0x94) - iVar4;
      uVar9 = (ulonglong)uVar8;
      uVar6 = (uint)*(byte *)(uVar9 + param_1[10]);
      *(uint *)(param_1 + 0xe) = uVar6;
      *(uint *)(param_1 + 0xe) =
           ((uint)*(byte *)((ulonglong)(uVar8 + 1) + param_1[10]) ^
           uVar6 << ((byte)(int)param_1[0x10] & 0x1f)) & *(uint *)((longlong)param_1 + 0x7c);
      if (iVar4 != 0) {
        uVar8 = uVar8 + 2;
        do {
          uVar10 = (ulonglong)uVar8;
          uVar8 = uVar8 + 1;
          uVar7 = ((uint)*(byte *)(uVar10 + param_1[10]) ^
                  (int)param_1[0xe] << ((byte)(int)param_1[0x10] & 0x1f)) &
                  *(uint *)((longlong)param_1 + 0x7c);
          *(uint *)(param_1 + 0xe) = uVar7;
          *(undefined2 *)(param_1[0xc] + (*(uint *)((longlong)param_1 + 0x4c) & uVar9) * 2) =
               *(undefined2 *)(param_1[0xd] + (ulonglong)uVar7 * 2);
          *(short *)(param_1[0xd] + (ulonglong)*(uint *)(param_1 + 0xe) * 2) = (short)uVar9;
          uVar9 = (ulonglong)((int)uVar9 + 1);
          uVar7 = *(uint *)((longlong)param_1 + 0x9c);
          iVar4 = *(int *)((longlong)param_1 + 0x170c) + -1;
          *(int *)((longlong)param_1 + 0x170c) = iVar4;
          if (iVar4 + uVar7 < 3) break;
        } while (iVar4 != 0);
      }
    }
    if ((0x105 < uVar7) || (*(int *)(*param_1 + 8) == 0)) break;
  }
  uVar1 = *(uint *)(param_1 + 0x2e3);
  uVar7 = *(uint *)(param_1 + 0xb);
  if (uVar1 < uVar7) {
    uVar6 = *(int *)((longlong)param_1 + 0x9c) + *(int *)((longlong)param_1 + 0x94);
    if (uVar1 < uVar6) {
      uVar7 = uVar7 - uVar6;
      if (0x102 < uVar7) {
        uVar7 = 0x102;
      }
      FUN_1e5dd16b110((ulonglong)uVar6 + param_1[10],0,uVar7);
      *(uint *)(param_1 + 0x2e3) = uVar7 + uVar6;
      return;
    }
    if (uVar1 < uVar6 + 0x102) {
      uVar6 = (uVar6 - uVar1) + 0x102;
      uVar8 = uVar7 - uVar1;
      if (uVar6 <= uVar7 - uVar1) {
        uVar8 = uVar6;
      }
      FUN_1e5dd16b110((ulonglong)uVar1 + param_1[10],0,uVar8);
      *(uint *)(param_1 + 0x2e3) = (int)param_1[0x2e3] + uVar8;
    }
  }
  return;
}

