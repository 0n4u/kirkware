/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08a100
 * RVA: 0x48A100
 * Ghidra symbol: FUN_1e5dd08a100
 * Signature: undefined FUN_1e5dd08a100(void)
 */

undefined8 FUN_1e5dd08a100(int *param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  
  if (*param_1 != 0) {
    return 8;
  }
  uVar1 = *(ulonglong *)(param_1 + 2);
  if (((uVar1 - 4 < 0x3fffffffd) && ((uVar1 & 3) == 0)) &&
     (param_2[1] = (int)(uVar1 >> 2) + -1, (uint)param_1[4] < 0x10)) {
    *(undefined1 *)(param_2 + 2) = 0;
    *(char *)((longlong)param_2 + 9) = (char)param_1[4];
    uVar2 = thunk_FUN_1e5dd090ee0(param_2 + 1,6);
    *param_2 = uVar2;
    *(undefined2 *)((longlong)param_2 + 10) = 0x5a59;
    return 0;
  }
  return 0xb;
}

