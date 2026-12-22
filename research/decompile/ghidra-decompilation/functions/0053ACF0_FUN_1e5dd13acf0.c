/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13acf0
 * RVA: 0x53ACF0
 * Ghidra symbol: FUN_1e5dd13acf0
 * Signature: undefined FUN_1e5dd13acf0(void)
 */

void FUN_1e5dd13acf0(undefined8 *param_1,int param_2)

{
  longlong lVar1;
  
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = *(undefined4 *)*param_1;
  FUN_1e5dd1428c0(param_1,0);
  FUN_1e5dd142580(param_1);
  param_1[0x1e] = 0;
  param_1[0x27] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0;
  param_1[0x26] = 0;
  param_1[0xf] = 0;
  param_1[0x23] = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  if (param_2 == 0) {
    param_1[0x21] = 0;
    FUN_1e5dd16b110(param_1[0x17],0,0x417d);
  }
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  FUN_1e5dd16b110(param_1[0x2a],0,0x417d);
  param_1[0x34] = 0;
  param_1[0x10] = 0;
  FUN_1e5dd13f800(param_1);
  if (param_1[0x11] != 0) {
    FUN_1e5dd142950();
    thunk_FUN_1e5dd0e06e0(param_1[0x11]);
    param_1[0x11] = 0;
  }
  FUN_1e5dd142950(param_1[0x13]);
  thunk_FUN_1e5dd0e06e0(param_1[0x13]);
  param_1[0x13] = 0;
  if (param_1[0xe] != 0) {
    FUN_1e5dd142950(*(undefined8 *)(param_1[0xe] + 0xce0));
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1[0xe] + 0xce0));
    *(undefined8 *)(param_1[0xe] + 0xce0) = 0;
  }
  *(undefined8 *)((longlong)param_1 + 0xc) = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1ec) = 0;
  *(undefined4 *)((longlong)param_1 + 500) = 0;
  lVar1 = param_1[0xc];
  *(undefined4 *)(param_1 + 0x3a) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0x70) != 0) {
      FUN_1e5dd15f540();
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0x70));
      *(undefined8 *)(lVar1 + 0x70) = 0;
    }
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0xd8));
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0x80));
    FUN_1e5dd1016b0(lVar1,0x1f0);
    thunk_FUN_1e5dd0e06e0(param_1[0xc]);
    param_1[0xc] = 0;
  }
  param_1[0x37] = 0;
  if (param_2 == 0) {
    thunk_FUN_1e5dd0e06e0(param_1[0x38]);
    param_1[0x38] = 0;
    param_1[0x39] = 0;
  }
  FUN_1e5dd13cc40(param_1);
  return;
}

