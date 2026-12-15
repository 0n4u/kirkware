/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd4440
 * RVA: 0x3D4440
 * Ghidra symbol: FUN_1e5dcfd4440
 * Signature: undefined FUN_1e5dcfd4440(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcfd4440(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  ushort *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  undefined1 auStack_1d8 [32];
  undefined1 local_1b8 [5] [16];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  longlong local_140;
  int local_138;
  longlong local_130;
  undefined8 local_128;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1d8;
  puVar2 = (ushort *)param_2[1];
  piVar3 = (int *)*param_2;
  if (param_1 == 0) {
    return 6;
  }
  if ((*(uint *)(param_2 + 2) & 1) == 0) {
    return 0x13;
  }
  if (puVar2 == (ushort *)0x0) {
    return 0x14;
  }
  if ((puVar2[1] != 0) && (*puVar2 != 0)) {
    if (*(longlong *)(puVar2 + 0xc) == 0) {
      return 0x14;
    }
    if (*(longlong *)(puVar2 + 4) == 0) {
      return 0x14;
    }
    if ((uint)puVar2[1] !=
        *(ushort *)(*(longlong *)(puVar2 + 0xc) + -2 + (ulonglong)*puVar2 * 2) + 1) {
      return 0x14;
    }
    local_168 = *(undefined8 *)puVar2;
    uStack_160 = *(undefined8 *)(puVar2 + 4);
    local_158 = *(undefined4 *)(puVar2 + 8);
    uStack_154 = *(undefined4 *)(puVar2 + 10);
    uStack_150 = *(undefined4 *)(puVar2 + 0xc);
    uStack_14c = *(undefined4 *)(puVar2 + 0xe);
    local_148 = *(undefined8 *)(puVar2 + 0x10);
    if ((*(uint *)(param_2 + 2) & 2) == 0) {
      if (piVar3 == (int *)0x0) {
        return 6;
      }
      if (piVar3[1] == 0) {
        return 0;
      }
      if (*piVar3 == 0) {
        return 0;
      }
      local_140 = *(longlong *)(piVar3 + 4);
      if (local_140 == 0) {
        return 6;
      }
      if (-1 < piVar3[2]) {
        local_140 = (ulonglong)(uint)(piVar3[2] * (*piVar3 + -1)) + local_140;
      }
      local_138 = piVar3[2];
      iVar5 = 0;
      iVar4 = 0;
      local_130 = 0;
      local_128 = 0;
      iVar1 = piVar3[1];
      iVar7 = *piVar3;
      local_1b8[0]._4_4_ = iVar7;
      local_1b8[0]._0_4_ = iVar1;
      local_1b8[0]._8_8_ = 0;
      local_1b8[0] = local_1b8[0] << 0x40;
    }
    else {
      local_130 = param_2[3];
      if (local_130 == 0) {
        return 0;
      }
      local_1b8[0] = *(undefined1 (*) [16])(param_2 + 8);
      iVar5 = local_1b8[0]._0_4_;
      local_128 = param_2[7];
      iVar1 = *(int *)(param_2 + 9);
      iVar7 = local_1b8[0]._12_4_;
      iVar4 = local_1b8[0]._4_4_;
    }
    if ((iVar5 < iVar1) && (iVar4 < iVar7)) {
      uVar6 = FUN_1e5dcfd4f50(local_1b8);
      return uVar6;
    }
  }
  return 0;
}

