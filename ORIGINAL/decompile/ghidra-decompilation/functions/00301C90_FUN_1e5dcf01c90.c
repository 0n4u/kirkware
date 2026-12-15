/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf01c90
 * RVA: 0x301C90
 * Ghidra symbol: FUN_1e5dcf01c90
 * Signature: undefined FUN_1e5dcf01c90(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcf01c90(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  longlong *plVar6;
  int iVar7;
  int *piVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint *puVar11;
  uint *puVar12;
  longlong lVar13;
  undefined4 local_res8 [2];
  uint *local_res10;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  if (param_1 != (uint *)0x0) {
    if (DAT_1e5dd76970d == '\0') {
      _DAT_1e5dd76b8c0 = "IN_ATTACK";
      _DAT_1e5dd76b8c8 = "IN_JUMP";
      _DAT_1e5dd76b8d0 = "IN_DUCK";
      _DAT_1e5dd76b8d8 = "IN_FORWARD";
      _DAT_1e5dd76b8e0 = "IN_BACK";
      _DAT_1e5dd76b8e8 = "IN_USE";
      _DAT_1e5dd76b8f0 = "IN_CANCEL";
      _DAT_1e5dd76b8f8 = "IN_LEFT";
      _DAT_1e5dd76b900 = "IN_RIGHT";
      _DAT_1e5dd76b908 = "IN_MOVELEFT";
      _DAT_1e5dd76b910 = "IN_MOVERIGHT";
      _DAT_1e5dd76b918 = "IN_ATTACK2";
      _DAT_1e5dd76b920 = "IN_RUN";
      _DAT_1e5dd76b928 = "IN_RELOAD";
      _DAT_1e5dd76b930 = "IN_ALT1";
      _DAT_1e5dd76b938 = "IN_ALT2";
      _DAT_1e5dd76b940 = "IN_SCORE";
      _DAT_1e5dd76b948 = "IN_SPEED";
      _DAT_1e5dd76b950 = "IN_WALK";
      _DAT_1e5dd76b958 = "IN_ZOOM";
      _DAT_1e5dd76b960 = "IN_WEAPON1";
      _DAT_1e5dd76b968 = "IN_WEAPON2";
      _DAT_1e5dd76b970 = "IN_BULLRUSH";
      _DAT_1e5dd76b978 = "IN_GRENADE1";
      _DAT_1e5dd76b980 = "IN_GRENADE2";
      _DAT_1e5dd76b988 = "IN_LOOKSPIN";
      DAT_1e5dd76970d = '\x01';
    }
    local_res10 = param_1;
    plVar6 = (longlong *)FUN_1e5dcf19560(param_1,local_48,&local_res10);
    puVar11 = &DAT_1e5dd25b988;
    puVar12 = &DAT_1e5dd25b988;
    lVar13 = *plVar6 + 0x18;
    uVar9 = 0;
    uVar10 = uVar9;
    do {
      uVar1 = *puVar12;
      uVar2 = *param_1;
      local_res8[0] = (undefined4)uVar10;
      plVar6 = (longlong *)FUN_1e5dccd1df0(lVar13,local_38,local_res8);
      uVar10 = uVar10 + 1;
      puVar12 = puVar12 + 4;
      *(bool *)(*plVar6 + 0x14) = (uVar2 & uVar1) != 0;
    } while (uVar10 < 0x1a);
    lVar3 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    uVar4 = FUN_1e5dcdc9fd0(lVar3,(ulonglong)local_res10 & 0xffffffff);
    piVar8 = (int *)(lVar3 + 0xf0);
    iVar5 = *(int *)(lVar3 + 0xf4);
    if (*piVar8 == iVar5) {
      iVar7 = *piVar8 + 1;
      if (iVar5 == 0) {
        iVar5 = 8;
      }
      else {
        iVar5 = iVar5 / 2 + iVar5;
      }
      if (iVar7 < iVar5) {
        iVar7 = iVar5;
      }
      FUN_1e5dcddfd30(piVar8,iVar7);
    }
    *(undefined4 *)(*(longlong *)(lVar3 + 0xf8) + (longlong)*piVar8 * 4) = uVar4;
    *piVar8 = *piVar8 + 1;
    FUN_1e5dce0fa30("buttons",lVar13,&DAT_1e5dd76b8c0,0x1a);
    piVar8 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
    *piVar8 = *piVar8 + -1;
    uVar10 = uVar9;
    do {
      local_res8[0] = (undefined4)uVar9;
      plVar6 = (longlong *)FUN_1e5dccd1df0(lVar13,local_38,local_res8);
      if (*(char *)(*plVar6 + 0x14) != '\0') {
        uVar10 = (ulonglong)((uint)uVar10 | *puVar11);
      }
      uVar9 = uVar9 + 1;
      puVar11 = puVar11 + 4;
    } while (uVar9 < 0x1a);
    *param_1 = (uint)uVar10;
  }
  return;
}

