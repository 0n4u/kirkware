/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08a180
 * RVA: 0x48A180
 * Ghidra symbol: FUN_1e5dd08a180
 * Signature: undefined FUN_1e5dd08a180(void)
 */

undefined8 FUN_1e5dd08a180(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    return 8;
  }
  *param_2 = 0x587a37fd;
  *(undefined2 *)(param_2 + 1) = 0x5a;
  if ((uint)param_1[4] < 0x10) {
    *(undefined1 *)((longlong)param_2 + 6) = 0;
    *(char *)((longlong)param_2 + 7) = (char)param_1[4];
    uVar1 = thunk_FUN_1e5dd090ee0((longlong)param_2 + 6,2);
    param_2[2] = uVar1;
    return 0;
  }
  return 0xb;
}

