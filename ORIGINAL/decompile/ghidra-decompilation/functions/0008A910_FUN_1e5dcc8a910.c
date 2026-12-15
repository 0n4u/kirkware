/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8a910
 * RVA: 0x8A910
 * Ghidra symbol: FUN_1e5dcc8a910
 * Signature: undefined FUN_1e5dcc8a910(void)
 */

undefined8 FUN_1e5dcc8a910(longlong *param_1,undefined8 param_2)

{
  wchar_t *pwVar1;
  undefined8 *puVar2;
  char *pcVar3;
  _Collvec *p_Var4;
  _Lockit local_b8 [8];
  longlong local_b0;
  undefined1 local_a8;
  longlong local_a0;
  undefined1 local_98;
  longlong local_90;
  undefined2 local_88;
  longlong local_80;
  undefined2 local_78;
  longlong local_70;
  undefined1 local_68;
  longlong local_60;
  undefined1 local_58;
  longlong local_50;
  ulonglong local_38;
  _Collvec local_30;
  
  if ((param_1 != (longlong *)0x0) && (*param_1 == 0)) {
    puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x20);
    pcVar3 = (char *)FUN_1e5dcc7a360(param_2);
    if (0xf < *(ulonglong *)(pcVar3 + 0x18)) {
      pcVar3 = *(char **)pcVar3;
    }
    std::_Lockit::_Lockit(local_b8,0);
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    if (pcVar3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d6ac("bad locale name");
    }
    std::_Locinfo::_Locinfo_ctor((_Locinfo *)local_b8,pcVar3);
    *(undefined4 *)(puVar2 + 1) = 0;
    *puVar2 = &PTR_FUN_1e5dd1f30a0;
    p_Var4 = _Getcoll(&local_30);
    pwVar1 = p_Var4->_LocaleName;
    puVar2[2] = *(undefined8 *)p_Var4;
    puVar2[3] = pwVar1;
    *param_1 = (longlong)puVar2;
    std::_Locinfo::_Locinfo_dtor((_Locinfo *)local_b8);
    if (local_60 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_60 = 0;
    if (local_70 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_70 = 0;
    if (local_80 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_80 = 0;
    if (local_90 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_90 = 0;
    if (local_a0 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_a0 = 0;
    if (local_b0 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_b0 = 0;
    std::_Lockit::~_Lockit(local_b8);
    if (0xf < local_38) {
      if (0xfff < local_38 + 1) {
        if (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return 1;
}

