/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01aa30
 * RVA: 0x41AA30
 * Ghidra symbol: FUN_1e5dd01aa30
 * Signature: undefined FUN_1e5dd01aa30(void)
 */

undefined8 FUN_1e5dd01aa30(longlong param_1,char *param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1e5dd01a990();
  if (((int)uVar1 == 0) && (*param_2 != (char)uVar1)) {
    if (**(int **)(param_1 + 0x1c8) != 0) {
      FUN_1e5dd0337a0(param_1);
    }
    uVar1 = 0;
  }
  return uVar1;
}

