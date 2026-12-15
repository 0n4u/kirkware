/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdfe80
 * RVA: 0x3DFE80
 * Ghidra symbol: FUN_1e5dcfdfe80
 * Signature: undefined FUN_1e5dcfdfe80(void)
 */

void FUN_1e5dcfdfe80(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    FUN_1e5dcfe0790();
    FUN_1e5dcfe2000(param_1[9]);
    if ((*(byte *)((longlong)param_1 + 0x14) & 1) != 0) {
      FUN_1e5dcfe2000(param_1[10]);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[0xb]);
    param_1[0xb] = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[0xd]);
    param_1[0xd] = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1[0xc]);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    FUN_1e5dd16b110((longlong)param_1 + 0x7c,0,0x134);
    *(undefined4 *)(param_1 + 0xf) = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x36] = 1;
  }
  return;
}

