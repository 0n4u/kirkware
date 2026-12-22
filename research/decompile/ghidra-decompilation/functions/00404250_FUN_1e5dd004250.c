/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd004250
 * RVA: 0x404250
 * Ghidra symbol: FUN_1e5dd004250
 * Signature: undefined FUN_1e5dd004250(void)
 */

undefined8 FUN_1e5dd004250(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  
  if (*(char *)(param_1 + 0x24) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x01e5dd004278. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x40))();
    return uVar3;
  }
  uVar4 = 0;
  plVar5 = (longlong *)(*(longlong *)(param_1 + 0x10) + 0x20);
  do {
    if ((*plVar5 != 0) && (plVar1 = *(longlong **)(*plVar5 + 0x28), plVar1 != (longlong *)0x0)) {
      cVar2 = (**(code **)(*plVar1 + 0x40))(plVar1,param_2);
      if (cVar2 != '\0') {
        return 1;
      }
    }
    uVar4 = uVar4 + 1;
    plVar5 = plVar5 + 1;
  } while (uVar4 < 2);
  return 0;
}

