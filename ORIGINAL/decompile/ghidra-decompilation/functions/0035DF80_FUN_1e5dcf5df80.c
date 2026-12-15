/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5df80
 * RVA: 0x35DF80
 * Ghidra symbol: FUN_1e5dcf5df80
 * Signature: undefined FUN_1e5dcf5df80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1e5dcf5df80(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  undefined8 ****ppppuVar7;
  undefined8 ****ppppuVar8;
  longlong lVar9;
  undefined8 ****ppppuVar10;
  undefined8 ****ppppuVar11;
  longlong lVar12;
  undefined1 auStack_b8 [32];
  undefined *local_98;
  undefined8 local_90;
  undefined8 ***local_88;
  undefined8 *local_80;
  undefined8 ***local_78;
  undefined8 uStack_70;
  longlong local_68;
  ulonglong uStack_60;
  undefined8 ***local_58;
  undefined8 **ppuStack_50;
  undefined8 **local_48;
  undefined8 **ppuStack_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  ppppuVar11 = (undefined8 ****)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  local_80 = param_1;
  local_88 = (undefined8 ***)FUN_1e5dd09bee4(0x120);
  ppppuVar7 = ppppuVar11;
  if (local_88 != (undefined8 ***)0x0) {
    ppppuVar7 = (undefined8 ****)FUN_1e5dcf608e0(local_88);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  local_88 = ppppuVar7;
  ppppuVar8 = (undefined8 ****)FUN_1e5dd09bee4(0x18);
  ppppuVar10 = ppppuVar11;
  if (ppppuVar8 != (undefined8 ****)0x0) {
    *ppppuVar8 = (undefined8 ***)0x0;
    ppppuVar8[1] = (undefined8 ***)0x0;
    *(undefined4 *)(ppppuVar8 + 1) = 1;
    *(undefined4 *)((longlong)ppppuVar8 + 0xc) = 1;
    *ppppuVar8 = (undefined8 ***)&PTR_FUN_1e5dd191080;
    ppppuVar8[2] = ppppuVar7;
    ppppuVar10 = ppppuVar8;
  }
  param_1[9] = ppppuVar7;
  param_1[10] = ppppuVar10;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0xf;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xb] = &PTR__scalar_deleting_destructor__1e5dd190fb0;
  *(undefined1 *)(param_1 + 0x10) = 1;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  plVar1 = param_1 + 0x14;
  *plVar1 = 0;
  param_1[0x15] = 0;
  local_88 = (undefined8 ***)plVar1;
  lVar9 = FUN_1e5dd09bee4(0x60);
  *(longlong *)lVar9 = lVar9;
  *(longlong *)(lVar9 + 8) = lVar9;
  *(longlong *)(lVar9 + 0x10) = lVar9;
  *(undefined2 *)(lVar9 + 0x18) = 0x101;
  *plVar1 = lVar9;
  plVar1 = param_1 + 0x16;
  *plVar1 = 0;
  param_1[0x17] = 0;
  local_88 = (undefined8 ***)plVar1;
  lVar9 = FUN_1e5dd09bee4(0x88);
  *(longlong *)lVar9 = lVar9;
  *(longlong *)(lVar9 + 8) = lVar9;
  *(longlong *)(lVar9 + 0x10) = lVar9;
  *(undefined2 *)(lVar9 + 0x18) = 0x101;
  *plVar1 = lVar9;
  plVar1 = param_1 + 0x18;
  *plVar1 = 0;
  param_1[0x19] = 0;
  local_88 = (undefined8 ***)plVar1;
  lVar9 = FUN_1e5dd09bee4(0x60);
  *(longlong *)lVar9 = lVar9;
  *(longlong *)(lVar9 + 8) = lVar9;
  *(longlong *)(lVar9 + 0x10) = lVar9;
  *(undefined2 *)(lVar9 + 0x18) = 0x101;
  *plVar1 = lVar9;
  puVar2 = param_1 + 0x1a;
  *(undefined4 *)puVar2 = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  local_88 = (undefined8 ***)puVar2;
  lVar9 = FUN_1e5dd09bee4(0x30);
  *(longlong *)lVar9 = lVar9;
  *(longlong *)(lVar9 + 8) = lVar9;
  param_1[0x1b] = lVar9;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 7;
  param_1[0x21] = 8;
  *(undefined4 *)puVar2 = 0x3f800000;
  FUN_1e5dcc115e0(param_1 + 0x1d,0x10,param_1[0x1b]);
  local_88 = (undefined8 ***)(param_1 + 0x22);
  ppppuVar10 = (undefined8 ****)FUN_1e5dd09bee4(400);
  ppppuVar7 = ppppuVar11;
  local_88 = ppppuVar10;
  if (ppppuVar10 != (undefined8 ****)0x0) {
    FUN_1e5dd16b110(ppppuVar10,0,400);
    *ppppuVar10 = (undefined8 ***)0x0;
    ppppuVar10[1] = (undefined8 ***)0x0;
    ppppuVar10[9] = (undefined8 ***)0x0;
    ppppuVar10[10] = (undefined8 ***)0x0;
    ppppuVar10[0x12] = (undefined8 ***)0x0;
    ppppuVar10[0x13] = (undefined8 ***)0x0;
    ppppuVar10[0x1b] = (undefined8 ***)0x0;
    ppppuVar10[0x1c] = (undefined8 ***)0x0;
    ppppuVar10[0x24] = (undefined8 ***)0x0;
    ppppuVar10[0x25] = (undefined8 ***)0x0;
    ppppuVar10[0x2d] = (undefined8 ***)0x0;
    ppppuVar10[0x2e] = (undefined8 ***)0x0;
    ppppuVar10[0x2f] = (undefined8 ***)0x0;
    *(undefined1 *)(ppppuVar10 + 0x31) = 0;
    ppppuVar7 = ppppuVar10;
  }
  param_1[0x22] = ppppuVar7;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0xf;
  *(undefined1 *)(param_1 + 0x24) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0xf;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  lVar9 = FUN_1e5dd09bee4(0x20);
  *(longlong *)lVar9 = lVar9;
  *(longlong *)(lVar9 + 8) = lVar9;
  param_1[0x2c] = lVar9;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined1 *)((longlong)param_1 + 0x182) = 0;
  lVar9 = FUN_1e5dcfe2080(0xb);
  local_78 = (undefined8 ****)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(char *)(*(longlong *)(lVar9 + 8) + lVar12) != '\0');
  FUN_1e5dcc0ca90(&local_78);
  if (uStack_60 - local_68 < 5) {
    local_90 = 5;
    local_98 = &DAT_1e5dd191070;
    ppppuVar7 = (undefined8 ****)FUN_1e5dcf5dd60(&local_78,5,0,0);
  }
  else {
    ppppuVar7 = &local_78;
    if (0xf < uStack_60) {
      ppppuVar7 = (undefined8 ****)local_78;
    }
    if ((&UNK_1e5dd191074 < ppppuVar7) ||
       ((undefined *)((longlong)ppppuVar7 + local_68) < &DAT_1e5dd191070)) {
      ppppuVar11 = (undefined8 ****)0x5;
    }
    else if (&DAT_1e5dd191070 < ppppuVar7) {
      ppppuVar11 = ppppuVar7 + -0x3cbba3220e;
    }
    lVar9 = local_68 + 1;
    local_68 = local_68 + 5;
    FUN_1e5dd16b4d0((undefined *)((longlong)ppppuVar7 + 5),ppppuVar7,lVar9);
    FUN_1e5dd16b4d0(ppppuVar7,&DAT_1e5dd191070,ppppuVar11);
    FUN_1e5dd16b4d0((undefined *)((longlong)ppppuVar7 + (longlong)ppppuVar11),
                    &DAT_1e5dd191075 + (longlong)ppppuVar11,5 - (longlong)ppppuVar11);
    ppppuVar7 = &local_78;
  }
  local_58 = (undefined8 ***)0x0;
  ppuStack_50 = (undefined8 **)0x0;
  local_48 = (undefined8 **)0x0;
  ppuStack_40 = (undefined8 **)0x0;
  local_58 = *ppppuVar7;
  ppuStack_50 = ppppuVar7[1];
  local_48 = ppppuVar7[2];
  ppuStack_40 = ppppuVar7[3];
  ppppuVar7[2] = (undefined8 ***)0x0;
  ppppuVar7[3] = (undefined8 ***)0xf;
  *(undefined1 *)ppppuVar7 = 0;
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((undefined *)0x1f < (undefined *)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(local_78[-1],uStack_60 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = (undefined8 ***)((ulonglong)local_78 & 0xffffffffffffff00);
  ppppuVar7 = &local_58;
  if ((undefined8 ***)0xf < ppuStack_40) {
    ppppuVar7 = (undefined8 ****)local_58;
  }
  FUN_1e5dcfe2a90(*(undefined8 *)param_1[9],0x2722,ppppuVar7);
  FUN_1e5dcfe2a90(*(undefined8 *)param_1[9],0x34,1);
  FUN_1e5dcfe2a90(*(undefined8 *)param_1[9],0x44,0x32);
  FUN_1e5dcfe2a90(*(undefined8 *)param_1[9],0x69);
  uVar4 = FUN_1e5dcf63cc0(7,1);
  bVar5 = FUN_1e5dcf63cd0(uVar4);
  uVar4 = FUN_1e5dcf63cc0(7,2);
  cVar6 = FUN_1e5dcf63cd0(uVar4);
  bVar3 = bVar5 | 2;
  if (cVar6 == '\0') {
    bVar3 = bVar5;
  }
  uVar4 = FUN_1e5dcf63cc0(7,4);
  cVar6 = FUN_1e5dcf63cd0(uVar4);
  bVar5 = bVar3 | 4;
  if (cVar6 == '\0') {
    bVar5 = bVar3;
  }
  FUN_1e5dcfe2a90(*(undefined8 *)param_1[9],0xa1,bVar5);
  FUN_1e5dcfe2a90(*(undefined8 *)param_1[9],0x2b,1);
  FUN_1e5dcfe2a90(*(undefined8 *)param_1[9],0x271a,(undefined8 *)param_1[9] + 4);
  FUN_1e5dcfe2a90(*(undefined8 *)param_1[9],0x272f,&DAT_1e5dd243c45);
  FUN_1e5dcfe2a90(*(undefined8 *)param_1[9],0xd5,1);
  param_1[0x2e] = param_1[0x2c];
  param_1[0x2f] = param_1[0x2c];
  if ((undefined8 ***)0xf < ppuStack_40) {
    if (0xfff < (longlong)ppuStack_40 + 1U) {
      if (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(local_58[-1],ppuStack_40 + 5);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

