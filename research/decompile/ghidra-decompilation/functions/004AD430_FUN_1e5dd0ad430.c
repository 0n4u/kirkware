/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ad430
 * RVA: 0x4AD430
 * Ghidra symbol: FUN_1e5dd0ad430
 * Signature: undefined FUN_1e5dd0ad430(void)
 */

void FUN_1e5dd0ad430(longlong *param_1)

{
  ulonglong uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  _guard_check_icall(param_1 + 0x7f);
  uVar1 = param_1[0x7c];
  if (0xf < uVar1) {
    lVar4 = param_1[0x79];
    uVar6 = uVar1 + 1;
    lVar5 = lVar4;
    if (0xfff < uVar6) {
      lVar5 = *(longlong *)(lVar4 + -8);
      uVar6 = uVar1 + 0x28;
      lVar4 = lVar4 - lVar5;
      if (0x1f < lVar4 - 8U) goto LAB_1e5dd0ad79b;
    }
    thunk_FUN_1e5dcd2e250(lVar5,uVar6);
  }
  param_1[0x7c] = 0xf;
  param_1[0x7b] = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  _guard_check_icall(param_1 + 0x6c);
  FUN_1e5dd0a7800(param_1 + 0x55);
  uVar1 = param_1[0x54];
  if (0xf < uVar1) {
    lVar4 = param_1[0x51];
    uVar6 = uVar1 + 1;
    lVar5 = lVar4;
    if (0xfff < uVar6) {
      lVar5 = *(longlong *)(lVar4 + -8);
      uVar6 = uVar1 + 0x28;
      lVar4 = lVar4 - lVar5;
      if (0x1f < lVar4 - 8U) goto LAB_1e5dd0ad79b;
    }
    thunk_FUN_1e5dcd2e250(lVar5,uVar6);
  }
  param_1[0x53] = 0;
  param_1[0x54] = 0xf;
  *(undefined1 *)(param_1 + 0x51) = 0;
  uVar1 = param_1[0x50];
  if (0xf < uVar1) {
    lVar4 = param_1[0x4d];
    uVar6 = uVar1 + 1;
    lVar5 = lVar4;
    if (0xfff < uVar6) {
      lVar5 = *(longlong *)(lVar4 + -8);
      uVar6 = uVar1 + 0x28;
      lVar4 = lVar4 - lVar5;
      if (0x1f < lVar4 - 8U) goto LAB_1e5dd0ad79b;
    }
    thunk_FUN_1e5dcd2e250(lVar5,uVar6);
  }
  param_1[0x4f] = 0;
  param_1[0x50] = 0xf;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  lVar4 = param_1[0x4b];
  if (lVar4 != 0) {
    FUN_1e5dd0b26c0(lVar4);
    thunk_FUN_1e5dcd2e250(lVar4,0x10);
  }
  _guard_check_icall(param_1 + 0x3e);
  uVar1 = param_1[0x3d];
  if (0xf < uVar1) {
    lVar4 = param_1[0x3a];
    uVar6 = uVar1 + 1;
    lVar5 = lVar4;
    if (0xfff < uVar6) {
      lVar5 = *(longlong *)(lVar4 + -8);
      uVar6 = uVar1 + 0x28;
      lVar4 = lVar4 - lVar5;
      if (0x1f < lVar4 - 8U) goto LAB_1e5dd0ad79b;
    }
    thunk_FUN_1e5dcd2e250(lVar5,uVar6);
  }
  param_1[0x3c] = 0;
  param_1[0x3d] = 0xf;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  plVar2 = (longlong *)param_1[0x39];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_1 + 0x32);
    param_1[0x39] = 0;
  }
  _guard_check_icall(param_1 + 0x28);
  _guard_check_icall(param_1 + 0x1d);
  puVar3 = (undefined8 *)param_1[0x1c];
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
  }
  FUN_1e5dcc11030(param_1 + 0x19,param_1[0x19]);
  thunk_FUN_1e5dcd2e250(param_1[0x19],0x30);
  _guard_check_icall(param_1 + 0xf);
  lVar4 = param_1[0xc];
  if (lVar4 != 0) {
    uVar6 = param_1[0xe] - lVar4;
    lVar5 = lVar4;
    if (0xfff < uVar6) {
      lVar5 = *(longlong *)(lVar4 + -8);
      uVar6 = uVar6 + 0x27;
      lVar4 = lVar4 - lVar5;
      if (0x1f < lVar4 - 8U) goto LAB_1e5dd0ad79b;
    }
    thunk_FUN_1e5dcd2e250(lVar5,uVar6);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
  }
  lVar4 = param_1[8];
  if (lVar4 != 0) {
    uVar6 = param_1[10] - lVar4;
    lVar5 = lVar4;
    if (0xfff < uVar6) {
      lVar5 = *(longlong *)(lVar4 + -8);
      uVar6 = uVar6 + 0x27;
      lVar4 = lVar4 - lVar5;
      if (0x1f < lVar4 - 8U) goto LAB_1e5dd0ad79b;
    }
    thunk_FUN_1e5dcd2e250(lVar5,uVar6);
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
  }
  lVar4 = param_1[5];
  if (lVar4 != 0) {
    uVar6 = param_1[7] - lVar4;
    lVar5 = lVar4;
    if (0xfff < uVar6) {
      lVar5 = *(longlong *)(lVar4 + -8);
      uVar6 = uVar6 + 0x27;
      lVar4 = lVar4 - lVar5;
      if (0x1f < lVar4 - 8U) goto LAB_1e5dd0ad79b;
    }
    thunk_FUN_1e5dcd2e250(lVar5,uVar6);
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  uVar6 = param_1[3];
  if (0xf < uVar6) {
    lVar4 = *param_1;
    lVar5 = lVar4;
    if (0xfff < uVar6 + 1) {
      lVar5 = *(longlong *)(lVar4 + -8);
      uVar6 = uVar6 + 0x28;
      lVar4 = lVar4 - lVar5;
      if (0x1f < lVar4 - 8U) {
LAB_1e5dd0ad79b:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar4,uVar6);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar5);
  }
  param_1[2] = 0;
  *(undefined1 *)param_1 = 0;
  param_1[3] = 0xf;
  return;
}

