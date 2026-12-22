/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd4660
 * RVA: 0x3D4660
 * Ghidra symbol: FUN_1e5dcfd4660
 * Signature: undefined FUN_1e5dcfd4660(void)
 */

int FUN_1e5dcfd4660(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int local_res8 [2];
  
  puVar1 = (undefined8 *)FUN_1e5dcf7cc10(param_1,8,local_res8);
  if (local_res8[0] == 0) {
    *puVar1 = param_1;
    *param_2 = puVar1;
    return 0;
  }
  *param_2 = puVar1;
  return local_res8[0];
}

