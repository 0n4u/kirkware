/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf89a10
 * RVA: 0x389A10
 * Ghidra symbol: FUN_1e5dcf89a10
 * Signature: undefined FUN_1e5dcf89a10(void)
 */

undefined8 FUN_1e5dcf89a10(longlong param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,"interpreter-version");
  if (iVar1 == 0) {
    *param_3 = *(undefined4 *)(param_1 + 0x78);
    return 0;
  }
  return 0xc;
}

