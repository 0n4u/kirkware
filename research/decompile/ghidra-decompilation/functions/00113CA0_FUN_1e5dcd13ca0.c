/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd13ca0
 * RVA: 0x113CA0
 * Ghidra symbol: FUN_1e5dcd13ca0
 * Signature: undefined FUN_1e5dcd13ca0(void)
 */

void FUN_1e5dcd13ca0(undefined8 *param_1,longlong param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_1e5dd09bee4(4);
  *piVar1 = (*(byte *)(param_2 + 8) & 1) * 2;
  *param_1 = piVar1;
  return;
}

