/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00bbe0
 * RVA: 0x40BBE0
 * Ghidra symbol: FUN_1e5dd00bbe0
 * Signature: undefined FUN_1e5dd00bbe0(void)
 */

undefined8 FUN_1e5dd00bbe0(longlong param_1,undefined8 param_2)

{
  int *piVar1;
  longlong *plVar2;
  int *piVar3;
  char cVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x24) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x01e5dd00bc08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(**(longlong **)(param_1 + 8) + 0x40))();
    return uVar5;
  }
  FUN_1e5dcfe91e0(param_2,param_1,"data_pending");
  uVar6 = 0;
  piVar3 = piVar1;
  if (*(longlong *)(piVar1 + 0x26) != 0) {
    do {
      plVar2 = *(longlong **)(piVar3 + 0xc);
      if (((plVar2 != (longlong *)0x0) && (piVar3[0xe] == 0)) &&
         (cVar4 = (**(code **)(*plVar2 + 0x40))(plVar2,param_2), cVar4 != '\0')) {
        return 1;
      }
      uVar6 = uVar6 + 1;
      piVar3 = piVar3 + 0xe;
    } while (uVar6 < *(ulonglong *)(piVar1 + 0x26));
  }
  return 0;
}

