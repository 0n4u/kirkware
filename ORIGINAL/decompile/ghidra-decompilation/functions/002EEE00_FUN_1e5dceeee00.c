/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeee00
 * RVA: 0x2EEE00
 * Ghidra symbol: FUN_1e5dceeee00
 * Signature: undefined FUN_1e5dceeee00(void)
 */

undefined8 FUN_1e5dceeee00(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 local_88;
  _Lockit local_80 [8];
  longlong local_78;
  undefined1 local_70;
  longlong local_68;
  undefined1 local_60;
  longlong local_58;
  undefined2 local_50;
  longlong local_48;
  undefined2 local_40;
  longlong local_38;
  undefined1 local_30;
  longlong local_28;
  undefined1 local_20;
  
  if ((param_1 != (longlong *)0x0) && (*param_1 == 0)) {
    puVar3 = (undefined8 *)FUN_1e5dd09bee4(0x18);
    lVar2 = *(longlong *)(param_2 + 8);
    if (lVar2 == 0) {
      pcVar5 = "";
    }
    else {
      pcVar5 = *(char **)(lVar2 + 0x28);
      if (pcVar5 == (char *)0x0) {
        pcVar5 = (char *)(lVar2 + 0x30);
      }
    }
    std::_Lockit::_Lockit(local_80,0);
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
    local_20 = 0;
    if (pcVar5 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d6ac("bad locale name");
    }
    std::_Locinfo::_Locinfo_ctor((_Locinfo *)local_80,pcVar5);
    *(undefined4 *)(puVar3 + 1) = 0;
    *puVar3 = &PTR_FUN_1e5dd191330;
    puVar1 = puVar3 + 2;
    *puVar1 = 0;
    uVar4 = thunk_FUN_1e5dd0dd830();
    if (puVar1 != &local_88) {
      thunk_FUN_1e5dd0e06e0(*puVar1);
      *puVar1 = uVar4;
      uVar4 = 0;
    }
    thunk_FUN_1e5dd0e06e0(uVar4);
    *param_1 = (longlong)puVar3;
    std::_Locinfo::_Locinfo_dtor((_Locinfo *)local_80);
    if (local_28 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_28 = 0;
    if (local_38 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_38 = 0;
    if (local_48 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_48 = 0;
    if (local_58 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_58 = 0;
    if (local_68 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_68 = 0;
    if (local_78 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_78 = 0;
    std::_Lockit::~_Lockit(local_80);
  }
  return 5;
}

