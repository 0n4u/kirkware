/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffee70
 * RVA: 0x3FEE70
 * Ghidra symbol: FUN_1e5dcffee70
 * Signature: undefined FUN_1e5dcffee70(void)
 */

undefined8 FUN_1e5dcffee70(longlong param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  undefined1 local_res8;
  undefined8 local_res20;
  
  iVar1 = FUN_1e5dcfe6fb0();
  *param_4 = iVar1;
  if (iVar1 != 0) {
    return 0xffffffffffffffff;
  }
  if (local_res8 != '\0') {
    *(undefined1 *)(param_1 + 0x1de) = 1;
  }
  return local_res20;
}

