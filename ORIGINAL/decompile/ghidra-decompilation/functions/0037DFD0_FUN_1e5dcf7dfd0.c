/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7dfd0
 * RVA: 0x37DFD0
 * Ghidra symbol: FUN_1e5dcf7dfd0
 * Signature: undefined FUN_1e5dcf7dfd0(void)
 */

undefined8 FUN_1e5dcf7dfd0(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 extraout_var;
  
  if (*(char *)*param_1 == *(char *)*param_2) {
    iVar1 = strcmp((char *)*param_1,(char *)*param_2);
    return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),iVar1 == 0);
  }
  return 0;
}

