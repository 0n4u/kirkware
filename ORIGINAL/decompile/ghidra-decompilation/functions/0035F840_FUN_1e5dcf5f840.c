/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5f840
 * RVA: 0x35F840
 * Ghidra symbol: FUN_1e5dcf5f840
 * Signature: undefined FUN_1e5dcf5f840(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf5f840(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  undefined4 *puVar9;
  longlong *plVar10;
  undefined1 auStack_128 [32];
  longlong local_108;
  undefined8 ***local_100;
  ulonglong local_f8;
  undefined1 local_e8;
  ulonglong local_d8 [4];
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 ***local_98 [2];
  ulonglong local_88;
  ulonglong local_80;
  undefined **local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  ulonglong uStack_58;
  undefined **local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_128;
  FUN_1e5dcf5fd20();
  FUN_1e5dcf5cf20(param_1 + 0x80,local_98,*(undefined8 *)(param_1 + 0x48));
  plVar8 = (longlong *)(param_1 + 0x60);
  if (local_88 == 0) {
    plVar10 = plVar8;
    if (0xf < *(ulonglong *)(param_1 + 0x78)) {
      plVar10 = (longlong *)*plVar8;
    }
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2712,plVar10);
  }
  else {
    local_108 = *(longlong *)(param_1 + 0x70);
    if (local_108 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    plVar10 = plVar8;
    if (0xf < *(ulonglong *)(param_1 + 0x78)) {
      plVar10 = (longlong *)*plVar8;
    }
    local_f8 = 1;
    local_100 = (undefined8 ***)&DAT_1e5dd270064;
    FUN_1e5dcc10d60(&local_b8,local_e8,plVar8,plVar10);
    uStack_58 = CONCAT44(uStack_9c,uStack_a0);
    local_70 = local_b8;
    uStack_6c = uStack_b4;
    uStack_68 = uStack_b0;
    uStack_64 = uStack_ac;
    local_78 = &PTR__scalar_deleting_destructor__1e5dd190fb0;
    if (0x7fffffffffffffffU - CONCAT44(uStack_a4,local_a8) < local_88) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    puVar9 = &local_70;
    if (0xf < uStack_58) {
      puVar9 = (undefined4 *)CONCAT44(uStack_b4,local_b8);
    }
    local_100 = local_98;
    if (0xf < local_80) {
      local_100 = local_98[0];
    }
    local_f8 = local_88;
    FUN_1e5dcc10d60(&local_b8,local_e8,&local_70,puVar9);
    local_48 = local_b8;
    uStack_44 = uStack_b4;
    uStack_40 = uStack_b0;
    uStack_3c = uStack_ac;
    local_38 = local_a8;
    uStack_34 = uStack_a4;
    uStack_30 = uStack_a0;
    uStack_2c = uStack_9c;
    local_50 = &PTR__scalar_deleting_destructor__1e5dd190fb0;
    if (0xf < uStack_58) {
      uVar7 = uStack_58 + 1;
      lVar1 = CONCAT44(uStack_6c,local_70);
      lVar3 = lVar1;
      if (0xfff < uVar7) {
        uVar7 = uStack_58 + 0x28;
        lVar3 = *(longlong *)(lVar1 + -8);
        if (0x1f < (lVar1 - lVar3) - 8U) goto LAB_1e5dcf5fd00;
      }
      thunk_FUN_1e5dcd2e250(lVar3,uVar7);
    }
    puVar9 = &local_48;
    if (0xf < CONCAT44(uStack_2c,uStack_30)) {
      puVar9 = (undefined4 *)CONCAT44(uStack_44,local_48);
    }
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2712,puVar9);
    uVar7 = CONCAT44(uStack_2c,uStack_30);
    if (0xf < uVar7) {
      if (0xfff < uVar7 + 1) {
        uVar7 = uVar7 + 0x28;
        lVar3 = *(longlong *)(CONCAT44(uStack_44,local_48) + -8);
        if (0x1f < (CONCAT44(uStack_44,local_48) - lVar3) - 8U) {
LAB_1e5dcf5fd00:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(lVar3,uVar7);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  uVar7 = *(ulonglong *)(param_1 + 0x70);
  plVar10 = plVar8;
  if (0xf < *(ulonglong *)(param_1 + 0x78)) {
    plVar10 = (longlong *)*plVar8;
  }
  if (uVar7 != 0) {
    lVar3 = FUN_1e5dd16bb50(plVar10,0x3a,uVar7);
    if (lVar3 != 0) {
      uVar4 = lVar3 - (longlong)plVar10;
      goto LAB_1e5dcf5fa5b;
    }
  }
  uVar4 = 0xffffffffffffffff;
LAB_1e5dcf5fa5b:
  local_d8[0] = 0;
  local_d8[1] = 0;
  local_d8[2] = 0;
  local_d8[3] = 0;
  if (uVar7 < uVar4) {
    uVar4 = uVar7;
  }
  if (0xf < *(ulonglong *)(param_1 + 0x78)) {
    plVar8 = (longlong *)*plVar8;
  }
  FUN_1e5dcc0ca90(local_d8,plVar8,uVar4);
  cVar2 = FUN_1e5dcf63c60(param_1 + 0xa0,local_d8);
  if (cVar2 != '\0') {
    puVar5 = (undefined8 *)FUN_1e5dcf63b60(param_1 + 0xa0,local_d8);
    if (0xf < (ulonglong)puVar5[3]) {
      puVar5 = (undefined8 *)*puVar5;
    }
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2714,puVar5);
    cVar2 = FUN_1e5dcf60880(param_1 + 0xb0,local_d8);
    if (cVar2 != '\0') {
      uVar6 = FUN_1e5dcf60600(param_1 + 0xb0,local_d8);
      FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x27bf,uVar6);
      uVar6 = FUN_1e5dcf605e0(param_1 + 0xb0,local_d8);
      FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x27c0,uVar6);
    }
  }
  cVar2 = FUN_1e5dcc0f3a0(param_1 + 0xd0);
  if (cVar2 == '\0') {
    cVar2 = FUN_1e5dcf61090(param_1 + 0xd0);
    if (cVar2 == '\0') {
      puVar5 = (undefined8 *)FUN_1e5dcf611d0(param_1 + 0xd0,&local_b8);
      if (0xf < (ulonglong)puVar5[3]) {
        puVar5 = (undefined8 *)*puVar5;
      }
      FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2776,puVar5);
      uVar7 = CONCAT44(uStack_9c,uStack_a0);
      if (0xf < uVar7) {
        if (0xfff < uVar7 + 1) {
          lVar3 = *(longlong *)(CONCAT44(uStack_b4,local_b8) + -8);
          if (0x1f < (CONCAT44(uStack_b4,local_b8) - lVar3) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(lVar3,uVar7 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    else {
      FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2776,0);
    }
  }
  else {
    FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2776,&DAT_1e5dd243c45);
  }
  *(undefined1 *)(*(longlong *)(param_1 + 0x48) + 0x20) = 0;
  puVar5 = (undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x130) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x138)) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined1 *)puVar5 = 0;
  if (*(longlong *)(param_1 + 0x118) != 0) {
    FUN_1e5dcc1e9f0();
  }
  FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0xac,1);
  if (0xf < local_d8[3]) {
    if (0xfff < local_d8[3] + 1) {
      if (0x1f < (local_d8[0] - *(longlong *)(local_d8[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(*(longlong *)(local_d8[0] - 8),local_d8[3] + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_d8[2] = 0;
  local_d8[3] = 0xf;
  local_d8[0] = local_d8[0] & 0xffffffffffffff00;
  if (0xf < local_80) {
    if (0xfff < local_80 + 1) {
      if (0x1f < (ulonglong)((longlong)local_98[0] + (-8 - (longlong)local_98[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(local_98[0][-1],local_80 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

