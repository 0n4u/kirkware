/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc21d70
 * RVA: 0x21D70
 * Ghidra symbol: FUN_1e5dcc21d70
 * Signature: undefined FUN_1e5dcc21d70(void)
 */

longlong * FUN_1e5dcc21d70(undefined8 param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *local_res10;
  _Lockit local_res18 [8];
  longlong *local_res20;
  
  std::_Lockit::_Lockit(local_res18,0);
  plVar1 = DAT_1e5dd76bc80;
  local_res20 = DAT_1e5dd76bc80;
  if (DAT_1e5dd76cbc8 == 0) {
    std::_Lockit::_Lockit((_Lockit *)&local_res10,0);
    if (DAT_1e5dd76cbc8 == 0) {
      DAT_1e5dd3e4900 = DAT_1e5dd3e4900 + 1;
      DAT_1e5dd76cbc8 = (longlong)DAT_1e5dd3e4900;
    }
    std::_Lockit::~_Lockit((_Lockit *)&local_res10);
  }
  plVar2 = (longlong *)FUN_1e5dcc17490(param_1,DAT_1e5dd76cbc8);
  if ((plVar2 == (longlong *)0x0) && (plVar2 = plVar1, plVar1 == (longlong *)0x0)) {
    lVar3 = FUN_1e5dcc22400(&local_res20,param_1);
    plVar2 = local_res20;
    if (lVar3 == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc17100();
    }
    local_res10 = local_res20;
    FUN_1e5dd09fd84(local_res20);
    (**(code **)(*plVar2 + 8))(plVar2);
    DAT_1e5dd76bc80 = plVar2;
  }
  std::_Lockit::~_Lockit(local_res18);
  return plVar2;
}

