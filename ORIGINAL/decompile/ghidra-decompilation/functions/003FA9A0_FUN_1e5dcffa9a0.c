/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffa9a0
 * RVA: 0x3FA9A0
 * Ghidra symbol: FUN_1e5dcffa9a0
 * Signature: undefined FUN_1e5dcffa9a0(void)
 */

undefined8 FUN_1e5dcffa9a0(int *param_1,int *param_2)

{
  undefined8 uVar1;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  if ((param_2 == (int *)0x0) || (*param_2 != -0x3f212453)) {
    return 2;
  }
  if (*(longlong *)(param_2 + 0x3a) != 0) {
    return 7;
  }
  if (*(char *)((longlong)param_1 + 0x26b) != '\0') {
    return 8;
  }
  if ((char)param_1[0x9b] != '\0') {
    if (param_1[2] != 0) {
      return 0xb;
    }
    *(undefined1 *)(param_1 + 0x9b) = 0;
  }
  if (*(longlong *)(param_2 + 0x3c) != 0) {
    FUN_1e5dcffab50();
    param_2[0x3c] = 0;
    param_2[0x3d] = 0;
  }
  FUN_1e5dcffdc70(param_2 + 0x36c,0);
  if (*(undefined1 **)(param_2 + 0x80) != (undefined1 *)0x0) {
    **(undefined1 **)(param_2 + 0x80) = 0;
  }
  param_2[0x32c] = 0;
  *(int **)(param_2 + 0x3a) = param_1;
  FUN_1e5dcff9af0(param_2,0,8);
  uVar1 = FUN_1e5dcffa740(param_1);
  if ((int)uVar1 != 0) {
    param_2[0x3a] = 0;
    param_2[0x3b] = 0;
    return uVar1;
  }
  if (param_2[0x18] != 0) {
    param_2[0x18] = 0;
  }
  if ((*(longlong *)(param_2 + 0x36) == 0) || (param_2[0x38] == 0)) {
    param_2[0x38] = 1;
    *(int **)(param_2 + 0x36) = param_1 + 0x2e;
  }
  FUN_1e5dcffdb20(param_1 + 0xc,param_2,param_2 + 8);
  param_1[1] = param_1[1] + 1;
  param_1[2] = param_1[2] + 1;
  *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_1 + 0x24);
  *(longlong *)(param_1 + 0x24) = *(longlong *)(param_1 + 0x24) + 1;
  if (*(longlong *)(param_1 + 0x24) < 1) {
    param_1[0x24] = 0;
    param_1[0x25] = 0;
  }
  FUN_1e5dd000cd0(param_2);
  return 0;
}

