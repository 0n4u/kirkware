/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc37940
 * RVA: 0x37940
 * Ghidra symbol: FUN_1e5dcc37940
 * Signature: undefined FUN_1e5dcc37940(void)
 */

ios_base * FUN_1e5dcc37940(ios_base *param_1,uint param_2)

{
  *(undefined ***)param_1 = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x60);
  }
  return param_1;
}

