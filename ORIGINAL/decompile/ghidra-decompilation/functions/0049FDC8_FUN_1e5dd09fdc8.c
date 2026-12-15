/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09fdc8
 * RVA: 0x49FDC8
 * Ghidra symbol: FUN_1e5dd09fdc8
 * Signature: undefined FUN_1e5dd09fdc8(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

_Locimp * FUN_1e5dd09fdc8(char param_1)

{
  _Locimp *p_Var1;
  _Lockit local_res8 [8];
  
  std::_Lockit::_Lockit(local_res8,0);
  p_Var1 = DAT_1e5dd3e4958;
  if (DAT_1e5dd3e4958 == (_Locimp *)0x0) {
    p_Var1 = std::locale::_Locimp::_New_Locimp(false);
    FUN_1e5dd09ffd8(p_Var1);
    *(undefined4 *)(p_Var1 + 0x20) = 0x3f;
    FUN_1e5dd09fca8(p_Var1 + 0x28,&DAT_1e5dd26c874);
    (**(code **)(*(longlong *)p_Var1 + 8))(p_Var1);
    _DAT_1e5dd3e4908 = p_Var1;
    DAT_1e5dd3e4938 = p_Var1;
  }
  if (param_1 != '\0') {
    (**(code **)(*(longlong *)p_Var1 + 8))(p_Var1);
  }
  std::_Lockit::~_Lockit(local_res8);
  return p_Var1;
}

