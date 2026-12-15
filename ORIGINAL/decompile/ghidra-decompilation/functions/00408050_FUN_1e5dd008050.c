/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd008050
 * RVA: 0x408050
 * Ghidra symbol: FUN_1e5dd008050
 * Signature: undefined FUN_1e5dd008050(void)
 */

undefined8 FUN_1e5dd008050(longlong param_1,longlong param_2,undefined4 param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  *param_4 = 0;
  plVar5 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x488);
  *(longlong **)(param_1 + 0x1d0) = plVar5;
  if (plVar5 == (longlong *)0x0) {
    return 0;
  }
  plVar5[1] = -1;
  plVar5[0x48] = -1;
  *(undefined1 *)(lVar1 + 0x3d1) = 1;
  plVar5[0x90] = param_2;
  *(undefined4 *)((longlong)plVar5 + 0x47c) = param_3;
  lVar6 = FUN_1e5dcfe1f60(0,"Content-Type: application/dns-message");
  *plVar5 = lVar6;
  if ((lVar6 == 0) ||
     (iVar4 = FUN_1e5dd009130(param_1,plVar5 + 1,1,param_2,*(undefined8 *)(param_1 + 0x8d8),
                              *(undefined8 *)(param_1 + 0xe8),lVar6), iVar4 != 0)) {
LAB_1e5dd008181:
    puVar2 = *(undefined8 **)(param_1 + 0x1d0);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1e5dd008240(param_1);
      FUN_1e5dcfe2000(*puVar2);
      **(undefined8 **)(param_1 + 0x1d0) = 0;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1d0));
      *(undefined8 *)(param_1 + 0x1d0) = 0;
    }
  }
  else {
    *(int *)(plVar5 + 0x8f) = (int)plVar5[0x8f] + 1;
    if ((*(char *)(lVar1 + 0x7df) != '\x01') && (cVar3 = FUN_1e5dd013930(param_1), cVar3 != '\0')) {
      iVar4 = FUN_1e5dd009130(param_1,plVar5 + 0x48,0x1c,param_2,*(undefined8 *)(param_1 + 0x8d8),
                              *(undefined8 *)(param_1 + 0xe8),*plVar5);
      if (iVar4 != 0) goto LAB_1e5dd008181;
      *(int *)(plVar5 + 0x8f) = (int)plVar5[0x8f] + 1;
    }
    *param_4 = 1;
  }
  return 0;
}

