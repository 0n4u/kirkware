/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc17380
 * RVA: 0x17380
 * Ghidra symbol: FUN_1e5dcc17380
 * Signature: undefined FUN_1e5dcc17380(void)
 */

void FUN_1e5dcc17380(_Locinfo *param_1)

{
  std::_Locinfo::_Locinfo_dtor(param_1);
  if (*(longlong *)(param_1 + 0x58) != 0) {
    thunk_FUN_1e5dd0e06e0();
  }
  *(undefined8 *)(param_1 + 0x58) = 0;
  if (*(longlong *)(param_1 + 0x48) != 0) {
    thunk_FUN_1e5dd0e06e0();
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  if (*(longlong *)(param_1 + 0x38) != 0) {
    thunk_FUN_1e5dd0e06e0();
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (*(longlong *)(param_1 + 0x28) != 0) {
    thunk_FUN_1e5dd0e06e0();
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (*(longlong *)(param_1 + 0x18) != 0) {
    thunk_FUN_1e5dd0e06e0();
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_1e5dd0e06e0();
  }
  *(undefined8 *)(param_1 + 8) = 0;
  std::_Lockit::~_Lockit((_Lockit *)param_1);
  return;
}

