/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09b700
 * RVA: 0x49B700
 * Ghidra symbol: FUN_1e5dd09b700
 * Signature: undefined FUN_1e5dd09b700(void)
 */

uint FUN_1e5dd09b700(longlong *param_1,int *param_2,longlong param_3)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  
  iVar2 = (*(code *)param_1[6])(param_1,param_3);
  uVar6 = 0;
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_3 + (ulonglong)(iVar2 - 1U) * 8);
    uVar6 = uVar3;
    if (uVar3 == *(uint *)(param_1 + 0xc)) {
      uVar4 = (*(int *)((longlong)param_1 + 0x24) - *(uint *)(param_1 + 3)) + 1;
      uVar6 = *(uint *)((longlong)param_1 + 100);
      if (uVar4 <= *(uint *)((longlong)param_1 + 100)) {
        uVar6 = uVar4;
      }
      lVar7 = *param_1 + (ulonglong)*(uint *)(param_1 + 3);
      for (; uVar3 < uVar6; uVar3 = uVar3 + 8) {
        uVar5 = *(longlong *)(((ulonglong)uVar3 - 1) + lVar7) -
                *(longlong *)
                 ((lVar7 - (ulonglong)*(uint *)(param_3 + 4 + (ulonglong)(iVar2 - 1U) * 8)) + -2 +
                 (ulonglong)uVar3);
        if (uVar5 != 0) {
          uVar1 = 0;
          if (uVar5 != 0) {
            for (; (uVar5 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
            }
          }
          uVar3 = uVar3 + ((uint)(uVar1 >> 3) & 0x1fffffff);
          if (uVar3 < uVar6) {
            uVar6 = uVar3;
          }
          break;
        }
      }
    }
  }
  *param_2 = iVar2;
  *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + 1;
  return uVar6;
}

