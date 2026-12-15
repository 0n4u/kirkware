/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7bd0
 * RVA: 0x3E7BD0
 * Ghidra symbol: FUN_1e5dcfe7bd0
 * Signature: undefined FUN_1e5dcfe7bd0(void)
 */

int FUN_1e5dcfe7bd0(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 *puVar4;
  
  iVar3 = 0x1b;
  puVar1 = (undefined8 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,DAT_1e5dd2f7380);
  puVar4 = (undefined8 *)0x0;
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[2] = puVar1;
    *puVar1 = &PTR_s_cw_out_1e5dd2f7358;
    *(undefined4 *)(puVar1 + 3) = 4;
    iVar3 = (*(code *)PTR_FUN_1e5dd2f7368)(param_1,puVar1);
    puVar4 = puVar1;
  }
  puVar1 = puVar4;
  if (iVar3 != 0) {
    puVar1 = (undefined8 *)0x0;
  }
  *(undefined8 **)(param_1 + 0x158) = puVar1;
  if (iVar3 == 0) {
    plVar2 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
    if (plVar2 != (longlong *)0x0) {
      plVar2[2] = (longlong)plVar2;
      *plVar2 = (longlong)&PTR_s_protocol_1e5dd1ae600;
      *(undefined4 *)(plVar2 + 3) = 2;
      iVar3 = FUN_1e5dcfe7830(param_1,plVar2);
      if (iVar3 != 0) {
        (**(code **)(*plVar2 + 0x20))(param_1,plVar2);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar2);
      }
      plVar2 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
      if (plVar2 != (longlong *)0x0) {
        plVar2[2] = (longlong)plVar2;
        *plVar2 = (longlong)&PTR_DAT_1e5dd1ae630;
        *(undefined4 *)(plVar2 + 3) = 0;
        iVar3 = FUN_1e5dcfe7830(param_1,plVar2);
        if (iVar3 == 0) {
          return 0;
        }
        (**(code **)(*plVar2 + 0x20))(param_1,plVar2);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar2);
        return iVar3;
      }
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
    iVar3 = 0x1b;
  }
  else {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar4);
  }
  return iVar3;
}

