/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3b530
 * RVA: 0x3B530
 * Ghidra symbol: FUN_1e5dcc3b530
 * Signature: undefined FUN_1e5dcc3b530(void)
 */

undefined8 FUN_1e5dcc3b530(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  char *pcVar3;
  _Lockit local_88 [8];
  longlong local_80;
  undefined1 local_78;
  longlong local_70;
  undefined1 local_68;
  longlong local_60;
  undefined2 local_58;
  longlong local_50;
  undefined2 local_48;
  longlong local_40;
  undefined1 local_38;
  longlong local_30;
  undefined1 local_28;
  
  if ((param_1 != (longlong *)0x0) && (*param_1 == 0)) {
    puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x10);
    lVar1 = *(longlong *)(param_2 + 8);
    if (lVar1 == 0) {
      pcVar3 = "";
    }
    else {
      pcVar3 = *(char **)(lVar1 + 0x28);
      if (pcVar3 == (char *)0x0) {
        pcVar3 = (char *)(lVar1 + 0x30);
      }
    }
    std::_Lockit::_Lockit(local_88,0);
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    if (pcVar3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d6ac("bad locale name");
    }
    std::_Locinfo::_Locinfo_ctor((_Locinfo *)local_88,pcVar3);
    *(undefined4 *)(puVar2 + 1) = 0;
    *puVar2 = &PTR_FUN_1e5dd1f2fd8;
    *param_1 = (longlong)puVar2;
    std::_Locinfo::_Locinfo_dtor((_Locinfo *)local_88);
    if (local_30 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_30 = 0;
    if (local_40 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_40 = 0;
    if (local_50 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_50 = 0;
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
    std::_Lockit::~_Lockit(local_88);
  }
  return 4;
}

