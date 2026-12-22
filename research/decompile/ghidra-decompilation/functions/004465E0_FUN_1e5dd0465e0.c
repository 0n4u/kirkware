/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0465e0
 * RVA: 0x4465E0
 * Ghidra symbol: FUN_1e5dd0465e0
 * Signature: undefined FUN_1e5dd0465e0(void)
 */

undefined1 FUN_1e5dd0465e0(longlong param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 local_res8;
  int *piVar2;
  
  local_res8._3_1_ = (undefined1)param_2;
  local_res8._0_3_ =
       CONCAT12((char)((uint)param_2 >> 8),
                CONCAT11((char)((uint)param_2 >> 0x10),(char)((uint)param_2 >> 0x18)));
  if ((param_1 != 0) && (*(int *)(param_1 + 0x3e4) != 0)) {
    piVar2 = (int *)((ulonglong)(uint)(*(int *)(param_1 + 0x3e4) * 5) +
                    (longlong)*(int **)(param_1 + 1000));
    do {
      piVar1 = (int *)((longlong)piVar2 + -5);
      if (local_res8 == *piVar1) {
        return *(undefined1 *)((longlong)piVar2 + -1);
      }
      piVar2 = piVar1;
    } while (*(int **)(param_1 + 1000) < piVar1);
  }
  return 0;
}

