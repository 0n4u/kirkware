/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2eea0
 * RVA: 0x2EEA0
 * Ghidra symbol: FUN_1e5dcc2eea0
 * Signature: undefined FUN_1e5dcc2eea0(void)
 */

undefined8 FUN_1e5dcc2eea0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  _Lockit local_a8 [8];
  longlong local_a0;
  undefined1 local_98;
  longlong local_90;
  undefined1 local_88;
  longlong local_80;
  undefined2 local_78;
  longlong local_70;
  undefined2 local_68;
  longlong local_60;
  undefined1 local_58;
  longlong local_50;
  undefined1 local_48;
  undefined1 local_40 [40];
  
  if ((param_1 != (longlong *)0x0) && (*param_1 == 0)) {
    puVar3 = (undefined8 *)FUN_1e5dd09bee4(0x30);
    lVar1 = *(longlong *)(param_2 + 8);
    if (lVar1 == 0) {
      pcVar5 = "";
    }
    else {
      pcVar5 = *(char **)(lVar1 + 0x28);
      if (pcVar5 == (char *)0x0) {
        pcVar5 = (char *)(lVar1 + 0x30);
      }
    }
    std::_Lockit::_Lockit(local_a8,0);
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
    local_50 = 0;
    local_48 = 0;
    if (pcVar5 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d6ac("bad locale name");
    }
    std::_Locinfo::_Locinfo_ctor((_Locinfo *)local_a8,pcVar5);
    *(undefined4 *)(puVar3 + 1) = 0;
    *puVar3 = &PTR__scalar_deleting_destructor__1e5dd191168;
    puVar4 = (undefined8 *)FUN_1e5dd0a0910(local_40);
    uVar2 = puVar4[1];
    puVar3[2] = *puVar4;
    puVar3[3] = uVar2;
    uVar2 = puVar4[3];
    puVar3[4] = puVar4[2];
    puVar3[5] = uVar2;
    *param_1 = (longlong)puVar3;
    std::_Locinfo::_Locinfo_dtor((_Locinfo *)local_a8);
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
    if (local_90 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_90 = 0;
    if (local_a0 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_a0 = 0;
    std::_Lockit::~_Lockit(local_a8);
  }
  return 2;
}

