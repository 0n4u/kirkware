/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd020cb0
 * RVA: 0x420CB0
 * Ghidra symbol: FUN_1e5dd020cb0
 * Signature: undefined FUN_1e5dd020cb0(void)
 */

undefined4 FUN_1e5dd020cb0(longlong param_1,longlong param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  
  plVar2 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  if (plVar2 == (longlong *)0x0) {
    return 0x1b;
  }
  if (*(longlong *)(param_1 + 0x810) != 0) {
    lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)();
    *(longlong *)(param_2 + 0x738) = lVar3;
    if (lVar3 == 0) goto LAB_1e5dd020d45;
  }
  if (*(longlong *)(param_1 + 0x818) != 0) {
    lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)();
    *(longlong *)(param_2 + 0x740) = lVar3;
    if (lVar3 == 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x738));
      *(undefined8 *)(param_2 + 0x738) = 0;
LAB_1e5dd020d45:
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar2);
      return 0x1b;
    }
  }
  lVar3 = *(longlong *)(param_1 + 0x11b0) + 1;
  *(longlong **)(param_1 + 0x1c8) = plVar2;
  *plVar2 = lVar3;
  puVar4 = (undefined1 *)FUN_1e5dd0bde40(lVar3,";type=");
  if ((puVar4 != (undefined1 *)0x0) ||
     (puVar4 = (undefined1 *)FUN_1e5dd0bde40(*(undefined8 *)(param_2 + 0x58),";type="),
     puVar4 != (undefined1 *)0x0)) {
    *puVar4 = 0;
    cVar1 = FUN_1e5dcfe8280(puVar4[6]);
    if (cVar1 == 'A') {
      *(undefined1 *)(param_1 + 0x1364) = 1;
    }
    else if (cVar1 == 'D') {
      *(undefined1 *)(param_1 + 0x1365) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x1364) = 0;
    }
  }
  *(undefined4 *)(plVar2 + 2) = 0;
  plVar2[3] = 0;
  *(undefined8 *)(param_2 + 0x788) = 0xffffffffffffffff;
  *(undefined1 *)(param_2 + 0x7a8) = *(undefined1 *)(param_1 + 0xa34);
  *(undefined1 *)(param_2 + 0x7a9) = *(undefined1 *)(param_1 + 0x6de);
  if (param_2 == 0) {
    puVar5 = &DAT_1e5dd26f54c;
  }
  else {
    puVar5 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(param_2 + 0x7a6)];
  }
  FUN_1e5dcfe9350(param_1,"[%s] setup connection -> %d",puVar5,0);
  return 0;
}

