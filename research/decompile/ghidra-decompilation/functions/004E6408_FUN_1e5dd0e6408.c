/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e6408
 * RVA: 0x4E6408
 * Ghidra symbol: FUN_1e5dd0e6408
 * Signature: undefined FUN_1e5dd0e6408(void)
 */

undefined * FUN_1e5dd0e6408(undefined8 param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined *puVar4;
  undefined *puVar5;
  
  lVar2 = FUN_1e5dd0de918();
  plVar3 = (longlong *)(-(ulonglong)(lVar2 != 0) & lVar2 + 0x58U);
  if (plVar3 != (longlong *)0x0) {
    if (*plVar3 == 0) {
      lVar2 = _calloc_base(0x1a,1);
      *plVar3 = lVar2;
      FUN_1e5dd0e06e0(0);
    }
    puVar4 = (undefined *)*plVar3;
    if (puVar4 != (undefined *)0x0) goto LAB_1e5dd0e6459;
  }
  puVar4 = &DAT_1e5dd3e6290;
LAB_1e5dd0e6459:
  iVar1 = FUN_1e5dd0e61cc(puVar4,0x1a,param_1);
  puVar5 = (undefined *)0x0;
  if (iVar1 == 0) {
    puVar5 = puVar4;
  }
  return puVar5;
}

