/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd004b20
 * RVA: 0x404B20
 * Ghidra symbol: FUN_1e5dd004b20
 * Signature: undefined FUN_1e5dd004b20(void)
 */

ulonglong FUN_1e5dd004b20(undefined8 param_1,longlong param_2,int param_3,undefined8 param_4,
                         undefined4 param_5)

{
  longlong lVar1;
  byte bVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  undefined8 local_res10;
  
  lVar1 = param_2 + (longlong)param_3 * 8;
  uVar7 = 0;
  if ((*(longlong *)(lVar1 + 0x268) == 0) &&
     (uVar7 = 0, *(int *)(*(longlong *)(param_2 + 0x3e0) + 0x94) == 2)) {
    uVar5 = FUN_1e5dd00bf10(param_1,param_2,param_3);
    uVar7 = uVar5 & 0xffffffff;
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  if (*(longlong *)(lVar1 + 0x268) == 0) {
    bVar2 = *(byte *)(param_2 + 0x7de);
    local_res10 = 0;
    puVar6 = (undefined4 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
    if (puVar6 == (undefined4 *)0x0) {
      uVar7 = 0x1b;
    }
    else {
      *puVar6 = 0;
      *(undefined8 *)(puVar6 + 2) = param_4;
      puVar6[4] = param_5;
      puVar6[5] = (uint)bVar2;
      uVar4 = FUN_1e5dd001c70(&local_res10,&PTR_s_SETUP_1e5dd2f72e0,puVar6);
      uVar3 = local_res10;
      uVar7 = (ulonglong)uVar4;
      if (uVar4 == 0) {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
        FUN_1e5dd001fe0(param_1,param_2,param_3,uVar3);
        return 0;
      }
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar6);
  }
  return uVar7;
}

