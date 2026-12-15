/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08b9c0
 * RVA: 0x48B9C0
 * Ghidra symbol: FUN_1e5dd08b9c0
 * Signature: undefined FUN_1e5dd08b9c0(void)
 */

undefined8 FUN_1e5dd08b9c0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  if (*(short *)((longlong)param_2 + 10) != 0x5a59) {
    return 7;
  }
  iVar1 = thunk_FUN_1e5dd090ee0(param_2 + 1,6);
  if (iVar1 != *param_2) {
    return 9;
  }
  if (((char)param_2[2] == '\0') && ((*(byte *)((longlong)param_2 + 9) & 0xf0) == 0)) {
    *param_1 = 0;
    param_1[4] = *(byte *)((longlong)param_2 + 9) & 0xf;
    *(ulonglong *)(param_1 + 2) = (ulonglong)(uint)param_2[1] * 4 + 4;
    return 0;
  }
  return 8;
}

