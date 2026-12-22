/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18e34c
 * RVA: 0x58E34C
 * Ghidra symbol: FUN_1e5dd18e34c
 * Signature: undefined FUN_1e5dd18e34c(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd18e34c(void)

{
  *(undefined ***)((longlong)&DAT_1e5dd3e4ee0 + (longlong)*(int *)(DAT_1e5dd3e4ee0 + 4)) =
       &PTR_LAB_1e5dd1911e8;
  *(int *)(&DAT_1e5dd3e4edc + *(int *)(DAT_1e5dd3e4ee0 + 4)) = *(int *)(DAT_1e5dd3e4ee0 + 4) + -0x18
  ;
  _DAT_1e5dd3e4ef8 = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)&DAT_1e5dd3e4ef8);
  return;
}

