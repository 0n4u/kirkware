/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a6af0
 * RVA: 0x4A6AF0
 * Ghidra symbol: FUN_1e5dd0a6af0
 * Signature: undefined FUN_1e5dd0a6af0(void)
 */

undefined8 FUN_1e5dd0a6af0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined8 *puVar10;
  _Lockit local_d8 [8];
  longlong local_d0;
  undefined1 local_c8;
  longlong local_c0;
  undefined1 local_b8;
  longlong local_b0;
  undefined2 local_a8;
  longlong local_a0;
  undefined2 local_98;
  longlong local_90;
  undefined1 local_88;
  longlong local_80;
  undefined1 local_78;
  undefined1 local_70 [32];
  undefined1 local_50 [56];
  
  puVar8 = (undefined8 *)0x0;
  if ((param_1 != (longlong *)0x0) && (*param_1 == 0)) {
    puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x60);
    puVar10 = puVar8;
    if (puVar6 != (undefined8 *)0x0) {
      lVar1 = *(longlong *)(param_2 + 8);
      if (lVar1 == 0) {
        pcVar9 = "";
      }
      else {
        pcVar9 = *(char **)(lVar1 + 0x28);
        if (pcVar9 == (char *)0x0) {
          pcVar9 = (char *)(lVar1 + 0x30);
        }
      }
      std::_Lockit::_Lockit(local_d8,0);
      local_d0 = 0;
      local_c8 = 0;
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
      if (pcVar9 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d6ac("bad locale name");
      }
      std::_Locinfo::_Locinfo_ctor((_Locinfo *)local_d8,pcVar9);
      *(undefined4 *)(puVar6 + 1) = 0;
      *puVar6 = &PTR_FUN_1e5dd1f3300;
      puVar7 = (undefined4 *)FUN_1e5dd0a0910(local_70);
      uVar2 = puVar7[1];
      uVar3 = puVar7[2];
      uVar4 = puVar7[3];
      *(undefined4 *)(puVar6 + 2) = *puVar7;
      *(undefined4 *)((longlong)puVar6 + 0x14) = uVar2;
      *(undefined4 *)(puVar6 + 3) = uVar3;
      *(undefined4 *)((longlong)puVar6 + 0x1c) = uVar4;
      uVar2 = puVar7[5];
      uVar3 = puVar7[6];
      uVar4 = puVar7[7];
      *(undefined4 *)(puVar6 + 4) = puVar7[4];
      *(undefined4 *)((longlong)puVar6 + 0x24) = uVar2;
      *(undefined4 *)(puVar6 + 5) = uVar3;
      *(undefined4 *)((longlong)puVar6 + 0x2c) = uVar4;
      puVar8 = (undefined8 *)FUN_1e5dd0a0080(local_50);
      uVar5 = puVar8[1];
      puVar6[6] = *puVar8;
      puVar6[7] = uVar5;
      uVar5 = puVar8[3];
      puVar6[8] = puVar8[2];
      puVar6[9] = uVar5;
      puVar6[10] = puVar8[4];
      *(undefined4 *)(puVar6 + 0xb) = *(undefined4 *)(puVar8 + 5);
      puVar8 = puVar6;
      puVar10 = (undefined8 *)0x1;
    }
    *param_1 = (longlong)puVar8;
    if (puVar10 != (undefined8 *)0x0) {
      std::_Locinfo::_Locinfo_dtor((_Locinfo *)local_d8);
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
      if (local_d0 != 0) {
        thunk_FUN_1e5dd0e06e0();
      }
      local_d0 = 0;
      std::_Lockit::~_Lockit(local_d8);
    }
  }
  return 2;
}

