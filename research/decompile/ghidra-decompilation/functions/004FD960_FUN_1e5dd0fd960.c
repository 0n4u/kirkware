/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fd960
 * RVA: 0x4FD960
 * Ghidra symbol: FUN_1e5dd0fd960
 * Signature: undefined FUN_1e5dd0fd960(void)
 */

undefined8 FUN_1e5dd0fd960(int *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 0) {
    return 0;
  }
  if (*param_1 == 1) {
    uVar1 = FUN_1e5dd114810(param_1 + 4);
  }
  else {
    uVar1 = 0xffffff79;
  }
  param_1[2] = param_1[2] & 0xfffffffe;
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return uVar1;
}

