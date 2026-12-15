/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce44570
 * RVA: 0x244570
 * Ghidra symbol: FUN_1e5dce44570
 * Signature: undefined FUN_1e5dce44570(void)
 */

undefined8 * FUN_1e5dce44570(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(DAT_1e5dd76b7c0 + 0x270);
  do {
    if (plVar1 == *(longlong **)(DAT_1e5dd76b7c0 + 0x278)) {
LAB_1e5dce445a2:
      *(undefined4 *)param_1 = 0x7f7fffff;
      *(undefined4 *)((longlong)param_1 + 4) = 0x7f7fffff;
      return param_1;
    }
    if (*plVar1 == param_2) {
      if (plVar1[1] != 0) {
        *param_1 = *(undefined8 *)(plVar1[1] + 0x24);
        return param_1;
      }
      goto LAB_1e5dce445a2;
    }
    plVar1 = plVar1 + 2;
  } while( true );
}

