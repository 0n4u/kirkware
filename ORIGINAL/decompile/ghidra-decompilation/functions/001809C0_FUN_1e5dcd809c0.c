/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd809c0
 * RVA: 0x1809C0
 * Ghidra symbol: FUN_1e5dcd809c0
 * Signature: undefined FUN_1e5dcd809c0(void)
 */

undefined1 FUN_1e5dcd809c0(undefined8 *param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  
  FUN_1e5dcc55ed0(*(undefined8 *)*param_1);
  if (0 < (int)param_3) {
    (*DAT_1e5dd3ea3e0)(*(undefined8 *)*param_1,~param_3);
  }
  cVar1 = FUN_1e5dcd7e610(*(undefined8 *)*param_1,param_3,param_1[1]);
  if (cVar1 == '\0') {
    (*DAT_1e5dd3ea148)();
    return 0;
  }
  (*DAT_1e5dd3ea148)(*(undefined8 *)*param_1,*(undefined4 *)param_1[2]);
  return 1;
}

