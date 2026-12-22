/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce28b70
 * RVA: 0x228B70
 * Ghidra symbol: FUN_1e5dce28b70
 * Signature: undefined FUN_1e5dce28b70(void)
 */

void FUN_1e5dce28b70(longlong *param_1,int param_2)

{
  if ((0 < (int)param_1[0x1d]) && (param_2 != 0)) {
    *(undefined1 *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1) =
         *(undefined1 *)((longlong)param_1 + 0xec);
    *(longlong *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1) =
         (longlong)(param_2 * (int)param_1[0x1d]);
    FUN_1e5dce2bec0(param_1,*(undefined1 *)((longlong)param_1 + 0xec));
    *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1) = 0;
  }
  return;
}

