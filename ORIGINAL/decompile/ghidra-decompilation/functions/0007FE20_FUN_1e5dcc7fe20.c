/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7fe20
 * RVA: 0x7FE20
 * Ghidra symbol: FUN_1e5dcc7fe20
 * Signature: undefined FUN_1e5dcc7fe20(void)
 */

undefined8 * FUN_1e5dcc7fe20(undefined8 *param_1,undefined8 param_2)

{
  byte bVar1;
  longlong *plVar2;
  longlong local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  ulonglong uStack_118;
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_108 [256];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1e5dcc866f0(local_108,param_2,3);
  uStack_128 = 0;
  local_120 = 0;
  uStack_118 = 0xf;
  local_130 = 0;
  plVar2 = (longlong *)FUN_1e5dcc86ab0(local_108,&local_130);
  bVar1 = *(byte *)((longlong)*(int *)(*plVar2 + 4) + 0x10 + (longlong)plVar2);
  while ((bVar1 & 6) == 0) {
    FUN_1e5dcc2a090(param_1,&local_130);
    plVar2 = (longlong *)FUN_1e5dcc86ab0(local_108,&local_130);
    bVar1 = *(byte *)((longlong)*(int *)(*plVar2 + 4) + 0x10 + (longlong)plVar2);
  }
  if (0xf < uStack_118) {
    if ((0xfff < uStack_118 + 1) && (0x1f < (local_130 - *(longlong *)(local_130 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
            (local_108);
  return param_1;
}

