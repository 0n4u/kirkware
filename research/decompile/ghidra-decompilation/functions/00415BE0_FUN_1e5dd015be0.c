/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd015be0
 * RVA: 0x415BE0
 * Ghidra symbol: FUN_1e5dd015be0
 * Signature: undefined FUN_1e5dd015be0(void)
 */

undefined8 FUN_1e5dd015be0(longlong *param_1,longlong param_2)

{
  ushort *puVar1;
  longlong lVar2;
  longlong *plVar3;
  ushort uVar4;
  longlong lVar5;
  int iVar6;
  uint *puVar7;
  ulonglong uVar8;
  ushort uVar9;
  
  uVar8 = 0;
  if (*(int *)(param_2 + 0x28) != 0) {
    do {
      uVar4 = -(ushort)((*(byte *)(uVar8 + 0x2c + param_2) & 1) != 0) & 0x300;
      uVar9 = uVar4 | 0x10;
      if ((*(byte *)(uVar8 + 0x2c + param_2) & 2) == 0) {
        uVar9 = uVar4;
      }
      if (uVar9 != 0) {
        lVar2 = *(longlong *)(param_2 + uVar8 * 8);
        if ((*(uint *)(param_1 + 1) < 0x80000000) &&
           (iVar6 = *(uint *)(param_1 + 1) - 1, -1 < iVar6)) {
          lVar5 = (longlong)iVar6;
          plVar3 = (longlong *)(lVar5 * 0x10 + *param_1);
          do {
            if (lVar2 == *plVar3) {
              puVar1 = (ushort *)(*param_1 + 8 + (longlong)iVar6 * 0x10);
              *puVar1 = *puVar1 | uVar9;
              goto LAB_1e5dd015cf7;
            }
            iVar6 = iVar6 + -1;
            plVar3 = plVar3 + -2;
            lVar5 = lVar5 + -1;
          } while (-1 < lVar5);
        }
        if (*(uint *)((longlong)param_1 + 0xc) <= *(uint *)(param_1 + 1)) {
          iVar6 = *(uint *)((longlong)param_1 + 0xc) + 100;
          lVar5 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(iVar6,0x10);
          if (lVar5 == 0) {
            return 0x1b;
          }
          FUN_1e5dd16b4d0(lVar5,*param_1,(ulonglong)*(uint *)((longlong)param_1 + 0xc) << 4);
          if ((char)param_1[2] != '\0') {
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
          }
          *param_1 = lVar5;
          *(int *)((longlong)param_1 + 0xc) = iVar6;
          *(undefined1 *)(param_1 + 2) = 1;
        }
        puVar7 = (uint *)(param_1 + 1);
        *(longlong *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x10) = lVar2;
        *(ushort *)(*param_1 + 8 + (ulonglong)*puVar7 * 0x10) = uVar9;
        *puVar7 = *puVar7 + 1;
      }
LAB_1e5dd015cf7:
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_2 + 0x28));
  }
  return 0;
}

