/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd025290
 * RVA: 0x425290
 * Ghidra symbol: FUN_1e5dd025290
 * Signature: undefined FUN_1e5dd025290(void)
 */

ulonglong FUN_1e5dd025290(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  char *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  uint uVar8;
  
  puVar1 = *(undefined8 **)(param_1 + 0x1c8);
  plVar2 = *(longlong **)(param_1 + 0x1370);
  pcVar3 = (char *)*puVar1;
  lVar4 = FUN_1e5dd0be0f0(pcVar3,0x2f);
  if (lVar4 == 0) {
    if (*pcVar3 == '\0') goto LAB_1e5dd0252d3;
    lVar4 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar3);
    plVar2[1] = lVar4;
    if (lVar4 == 0) {
      return 0x1b;
    }
    *pcVar3 = '\0';
  }
  else {
    if (*(char *)(lVar4 + 1) == '\0') {
LAB_1e5dd0252d3:
      *(undefined1 *)(plVar2 + 8) = 4;
      uVar5 = FUN_1e5dd0216f0(param_1);
      return uVar5;
    }
    lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(lVar4 + 1);
    plVar2[1] = lVar6;
    if (lVar6 == 0) {
      return 0x1b;
    }
    *(undefined1 *)(lVar4 + 1) = 0;
  }
  plVar7 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  if (plVar7 == (longlong *)0x0) {
    uVar8 = 0x1b;
    goto LAB_1e5dd025379;
  }
  lVar4 = FUN_1e5dd02eff0();
  *plVar7 = lVar4;
  if (lVar4 == 0) {
LAB_1e5dd025363:
    uVar8 = 0x1b;
  }
  else {
    plVar2[6] = (longlong)plVar7;
    plVar2[7] = (longlong)FUN_1e5dd025440;
    if (*(char *)(param_1 + 0x6dc) == '\x02') {
      *(undefined1 *)(param_1 + 0x6dc) = 1;
    }
    uVar8 = FUN_1e5dd0216f0(param_1);
    if (uVar8 == 0) {
      lVar4 = (*(code *)PTR_FUN_1e5dd2f6db0)(*puVar1);
      *plVar2 = lVar4;
      if (lVar4 != 0) {
        plVar7[1] = *(longlong *)(param_1 + 0x248);
        *(code **)(param_1 + 0x248) = FUN_1e5dd031d10;
        plVar7[2] = *(longlong *)(param_1 + 0x208);
        *(longlong *)(param_1 + 0x208) = param_1;
        FUN_1e5dcfe9190(param_1,"Wildcard - Parsing started");
        return 0;
      }
      goto LAB_1e5dd025363;
    }
  }
  FUN_1e5dd032920(plVar7);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar7);
LAB_1e5dd025379:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar2[1]);
  plVar2[1] = 0;
  plVar2[7] = 0;
  plVar2[6] = 0;
  return (ulonglong)uVar8;
}

