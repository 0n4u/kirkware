/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0945d0
 * RVA: 0x4945D0
 * Ghidra symbol: caseD_b
 * Signature: undefined caseD_b(void)
 */

undefined4
switchD_1e5dd08b988::caseD_b(undefined8 *param_1,undefined8 param_2,byte *param_3,longlong param_4)

{
  undefined4 *puVar1;
  
  if (param_4 != 1) {
    return 8;
  }
  puVar1 = (undefined4 *)FUN_1e5dd087470(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    return 5;
  }
  *puVar1 = 0;
  puVar1[1] = *param_3 + 1;
  *param_1 = puVar1;
  return 0;
}

