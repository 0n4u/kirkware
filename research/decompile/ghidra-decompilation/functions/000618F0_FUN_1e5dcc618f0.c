/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc618f0
 * RVA: 0x618F0
 * Ghidra symbol: FUN_1e5dcc618f0
 * Signature: undefined FUN_1e5dcc618f0(void)
 */

undefined8 * FUN_1e5dcc618f0(undefined8 *param_1,ulonglong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  
  uVar1 = param_1[2];
  if (param_2 <= uVar1) {
    if (uVar1 - param_2 < param_3) {
      param_3 = uVar1 - param_2;
    }
    puVar2 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar2 = (undefined8 *)*param_1;
    }
    FUN_1e5dd16b4d0((longlong)puVar2 + param_2,(longlong)puVar2 + param_2 + param_3,
                    ((uVar1 - param_3) - param_2) + 1);
    param_1[2] = uVar1 - param_3;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc20e30();
}

