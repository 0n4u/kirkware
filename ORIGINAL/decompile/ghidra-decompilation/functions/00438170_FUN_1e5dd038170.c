/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd038170
 * RVA: 0x438170
 * Ghidra symbol: FUN_1e5dd038170
 * Signature: undefined FUN_1e5dd038170(void)
 */

undefined8
FUN_1e5dd038170(longlong *param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
               longlong param_5)

{
  uint uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  
  uVar5 = 0x1b;
  if (((param_1[3] == 0) || ((ulonglong)param_1[1] < (ulonglong)param_1[3])) &&
     ((ulonglong)(param_3 + param_5 + param_1[4]) <= (ulonglong)param_1[5])) {
    uVar1 = *(uint *)(param_1 + 6);
    plVar3 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,param_5 + 0x22 + param_3);
    if (plVar3 != (longlong *)0x0) {
      plVar7 = plVar3 + 4;
      *plVar3 = (longlong)plVar7;
      FUN_1e5dd16b4d0(plVar7,param_2,param_3);
      lVar4 = param_3 + 1 + (longlong)plVar7;
      plVar3[2] = param_3;
      plVar3[1] = lVar4;
      FUN_1e5dd16b4d0(lVar4,param_4,param_5);
      plVar3[3] = param_5;
      if ((uVar1 & 1) != 0) {
        FUN_1e5dcfe82d0(*plVar3,*plVar3,plVar3[2]);
      }
      uVar6 = param_1[1];
      if ((ulonglong)param_1[2] <= uVar6 + 1) {
        uVar2 = param_1[3];
        uVar6 = uVar6 + 0x10;
        if ((uVar2 != 0) && (uVar2 < uVar6)) {
          uVar6 = uVar2;
        }
        lVar4 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(uVar6,8);
        if (lVar4 == 0) {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar3);
          return 0x1b;
        }
        if (*param_1 != 0) {
          FUN_1e5dd16b4d0(lVar4,*param_1,param_1[1] << 3);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
        }
        param_1[2] = uVar6;
        *param_1 = lVar4;
      }
      plVar7 = param_1 + 1;
      *(longlong **)(*param_1 + *plVar7 * 8) = plVar3;
      param_1[4] = param_1[4] + param_3 + param_5;
      *plVar7 = *plVar7 + 1;
      uVar5 = 0;
    }
  }
  return uVar5;
}

