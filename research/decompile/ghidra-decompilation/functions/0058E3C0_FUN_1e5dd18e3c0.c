/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18e3c0
 * RVA: 0x58E3C0
 * Ghidra symbol: FUN_1e5dd18e3c0
 * Signature: undefined FUN_1e5dd18e3c0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd18e3c0(void)

{
  *(undefined ***)((longlong)&DAT_1e5dd3e4f70 + (longlong)*(int *)(DAT_1e5dd3e4f70 + 4)) =
       &PTR_LAB_1e5dd1911f8;
  *(int *)(&DAT_1e5dd3e4f6c + *(int *)(DAT_1e5dd3e4f70 + 4)) = *(int *)(DAT_1e5dd3e4f70 + 4) + -0x10
  ;
  _DAT_1e5dd3e4f80 = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)&DAT_1e5dd3e4f80);
  return;
}

