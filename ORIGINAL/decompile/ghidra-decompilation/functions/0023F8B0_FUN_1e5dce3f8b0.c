/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3f8b0
 * RVA: 0x23F8B0
 * Ghidra symbol: FUN_1e5dce3f8b0
 * Signature: undefined FUN_1e5dce3f8b0(void)
 */

void FUN_1e5dce3f8b0(longlong *param_1,undefined8 param_2,int param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar1 = *param_1;
  puVar4 = (undefined8 *)FUN_1e5dce35520(lVar1);
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x88);
    puVar4[1] = lVar1;
    *(undefined2 *)(puVar4 + 2) = 1;
    *(undefined1 *)((longlong)puVar4 + 0x12) = 0;
    *puVar4 = &PTR_FUN_1e5dd271480;
    puVar4[3] = param_2;
    *(int *)(puVar4 + 4) = param_3;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    *(undefined4 *)(puVar4 + 0xb) = 0xffffffff;
    *(undefined4 *)((longlong)puVar4 + 0x5c) = 0xff000000;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[0xf] = 0;
    *(undefined4 *)(puVar4 + 0x10) = 0;
    *(undefined2 *)((longlong)puVar4 + 0x84) = 1;
    *(undefined1 *)((longlong)puVar4 + 0x86) = 0;
    puVar2 = *(undefined4 **)(lVar1 + 0x290);
    local_38 = param_2;
    uStack_30 = puVar4;
    if (puVar2 == *(undefined4 **)(lVar1 + 0x298)) {
      FUN_1e5dcd0ac80((longlong *)(lVar1 + 0x288),puVar2,&local_38);
    }
    else {
      local_38._0_4_ = (undefined4)param_2;
      local_38._4_4_ = (undefined4)((ulonglong)param_2 >> 0x20);
      uStack_30._0_4_ = SUB84(puVar4,0);
      uStack_30._4_4_ = (undefined4)((ulonglong)puVar4 >> 0x20);
      *puVar2 = (undefined4)local_38;
      puVar2[1] = local_38._4_4_;
      puVar2[2] = (undefined4)uStack_30;
      puVar2[3] = uStack_30._4_4_;
      *(longlong *)(lVar1 + 0x290) = *(longlong *)(lVar1 + 0x290) + 0x10;
    }
    lVar5 = *(longlong *)(lVar1 + 0x288);
    FUN_1e5dce42630(lVar5,*(longlong *)(lVar1 + 0x290),*(longlong *)(lVar1 + 0x290) - lVar5 >> 4,0);
  }
  else {
    *(int *)(puVar4 + 4) = param_3;
  }
  param_1[2] = (longlong)puVar4;
  puVar4[5] = param_1[1];
  *(undefined1 *)(param_1[2] + 0x10) = 1;
  local_38 = *(undefined8 *)(*param_1 + 0x1dc);
  uStack_30 = *(undefined8 **)(*param_1 + 0x1e4);
  uVar3 = FUN_1e5dcdc7170(&local_38);
  *(undefined4 *)(param_1[2] + 0x58) = uVar3;
  local_38 = *(undefined8 *)(*param_1 + 0x1ec);
  uStack_30 = *(undefined8 **)(*param_1 + 500);
  uVar3 = FUN_1e5dcdc7170(&local_38);
  *(undefined4 *)(param_1[2] + 0x5c) = uVar3;
  *(undefined4 *)(param_1[2] + 0x60) = *(undefined4 *)(lVar1 + 0xac);
  *(undefined4 *)(param_1[2] + 100) = *(undefined4 *)(lVar1 + 0xa8);
  *(int *)(param_1[2] + 0x68) = (int)*(float *)(lVar1 + 0xec);
  *(undefined4 *)(param_1[2] + 0x78) = *(undefined4 *)(lVar1 + 0xf0);
  *(undefined4 *)(param_1[2] + 0x7c) = *(undefined4 *)(lVar1 + 0xf4);
  *(undefined4 *)(param_1[2] + 0x80) = *(undefined4 *)(lVar1 + 0xf8);
  lVar5 = 0xb4;
  if (param_3 != 1) {
    lVar5 = 0xbc;
  }
  *(undefined8 *)(param_1[2] + 0x6c) = *(undefined8 *)(lVar5 + lVar1);
  *(undefined4 *)(param_1[2] + 0x74) = *(undefined4 *)(lVar1 + 0xb0);
  *(bool *)(param_1[2] + 0x84) = *(float *)(lVar1 + 0x108) != 0.0;
  *(undefined8 *)(param_1[2] + 0x50) = *(undefined8 *)(param_1[1] + 0x40);
  *(longlong *)(param_1[1] + 0x40) = param_1[2];
  param_1[7] = *(longlong *)(lVar1 + 0xd4);
  param_1[8] = *(longlong *)(lVar1 + 0xdc);
  param_1[9] = *(longlong *)(lVar1 + 0xe4);
  *(undefined2 *)(param_1 + 10) = 0x101;
  lVar1 = *(longlong *)(*param_1 + 0x880);
  if (lVar1 != 0) {
    *(undefined4 *)((longlong)param_1 + 0x84) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar3 = *(undefined4 *)(lVar1 + 0xa8);
    *(undefined4 *)(lVar1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    uVar3 = *(undefined4 *)(lVar1 + 0xac);
    *(undefined4 *)(lVar1 + 0xac) = *(undefined4 *)((longlong)param_1 + 0x84);
    *(undefined4 *)((longlong)param_1 + 0x84) = uVar3;
    lVar5 = param_1[0x11];
    *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(lVar1 + 0xb0);
    *(int *)(lVar1 + 0xb0) = (int)lVar5;
    uVar3 = *(undefined4 *)((longlong)param_1 + 0x8c);
    *(undefined4 *)((longlong)param_1 + 0x8c) = *(undefined4 *)(lVar1 + 0xb4);
    *(undefined4 *)(lVar1 + 0xb4) = uVar3;
    lVar5 = param_1[0x12];
    param_1[0x12] = *(longlong *)(lVar1 + 0xb8);
    *(longlong *)(lVar1 + 0xb8) = lVar5;
  }
  FUN_1e5dcdd6fa0();
  return;
}

