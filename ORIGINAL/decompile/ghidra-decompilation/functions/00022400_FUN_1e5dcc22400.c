/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc22400
 * RVA: 0x22400
 * Ghidra symbol: FUN_1e5dcc22400
 * Signature: undefined FUN_1e5dcc22400(void)
 */

undefined8 FUN_1e5dcc22400(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  _Lockit local_c8 [8];
  longlong local_c0;
  undefined1 local_b8;
  longlong local_b0;
  undefined1 local_a8;
  longlong local_a0;
  undefined2 local_98;
  longlong local_90;
  undefined2 local_88;
  longlong local_80;
  undefined1 local_78;
  longlong local_70;
  undefined1 local_68;
  undefined1 local_60 [56];
  
  if ((param_1 != (longlong *)0x0) && (*param_1 == 0)) {
    puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x30);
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
    std::_Lockit::_Lockit(local_c8,0);
    local_c0 = 0;
    local_b8 = 0;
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
    if (pcVar5 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d6ac("bad locale name");
    }
    std::_Locinfo::_Locinfo_ctor((_Locinfo *)local_c8,pcVar5);
    *(undefined4 *)(puVar2 + 1) = 0;
    *puVar2 = &PTR_FUN_1e5dd1923d8;
    FUN_1e5dd0c587c();
    FUN_1e5dd0a0080(local_60);
    puVar2[2] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar3 = (undefined1 *)_calloc_base(1);
    if (puVar3 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09cfe8();
    }
    *puVar3 = 0;
    puVar2[2] = puVar3;
    puVar4 = (undefined4 *)_calloc_base(6,1);
    if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09cfe8();
    }
    *puVar4 = 0x736c6166;
    *(undefined2 *)(puVar4 + 1) = 0x65;
    puVar2[4] = puVar4;
    puVar4 = (undefined4 *)_calloc_base(5,1);
    if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09cfe8();
    }
    *puVar4 = 0x65757274;
    *(undefined1 *)(puVar4 + 1) = 0;
    puVar2[5] = puVar4;
    *(undefined2 *)(puVar2 + 3) = 0x2c2e;
    *param_1 = (longlong)puVar2;
    std::_Locinfo::_Locinfo_dtor((_Locinfo *)local_c8);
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
    if (local_c0 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    local_c0 = 0;
    std::_Lockit::~_Lockit(local_c8);
  }
  return 4;
}

