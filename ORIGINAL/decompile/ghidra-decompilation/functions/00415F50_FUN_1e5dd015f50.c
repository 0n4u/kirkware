/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd015f50
 * RVA: 0x415F50
 * Ghidra symbol: FUN_1e5dd015f50
 * Signature: undefined FUN_1e5dd015f50(void)
 */

undefined4 FUN_1e5dd015f50(longlong *param_1,longlong param_2,ushort param_3,char param_4)

{
  uint *puVar1;
  ushort *puVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  
  if (((param_4 != '\0') && (*(uint *)(param_1 + 1) < 0x80000000)) &&
     (iVar5 = *(uint *)(param_1 + 1) - 1, -1 < iVar5)) {
    lVar4 = (longlong)iVar5;
    plVar3 = (longlong *)(lVar4 * 0x10 + *param_1);
    do {
      if (param_2 == *plVar3) {
        puVar2 = (ushort *)(*param_1 + 8 + (longlong)iVar5 * 0x10);
        *puVar2 = *puVar2 | param_3;
        return 0;
      }
      iVar5 = iVar5 + -1;
      plVar3 = plVar3 + -2;
      lVar4 = lVar4 + -1;
    } while (-1 < lVar4);
  }
  if (*(uint *)((longlong)param_1 + 0xc) <= *(uint *)(param_1 + 1)) {
    iVar5 = *(uint *)((longlong)param_1 + 0xc) + 100;
    lVar4 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(iVar5,0x10);
    if (lVar4 == 0) {
      return 0x1b;
    }
    FUN_1e5dd16b4d0(lVar4,*param_1,(ulonglong)*(uint *)((longlong)param_1 + 0xc) << 4);
    if ((char)param_1[2] != '\0') {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
    }
    *param_1 = lVar4;
    *(int *)((longlong)param_1 + 0xc) = iVar5;
    *(undefined1 *)(param_1 + 2) = 1;
  }
  puVar1 = (uint *)(param_1 + 1);
  *(longlong *)(*param_1 + (ulonglong)*puVar1 * 0x10) = param_2;
  *(ushort *)(*param_1 + 8 + (ulonglong)*puVar1 * 0x10) = param_3;
  *puVar1 = *puVar1 + 1;
  return 0;
}

