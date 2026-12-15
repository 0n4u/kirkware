/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf962a0
 * RVA: 0x3962A0
 * Ghidra symbol: FUN_1e5dcf962a0
 * Signature: undefined FUN_1e5dcf962a0(void)
 */

int FUN_1e5dcf962a0(longlong *param_1,undefined1 param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  short sVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  int local_res8 [2];
  int local_res18 [4];
  
  lVar3 = *param_1;
  lVar9 = *(longlong *)(lVar3 + 0x98);
  FUN_1e5dcf7cd10(lVar9,param_1[0x15]);
  lVar7 = 0;
  param_1[0x15] = 0;
  FUN_1e5dcf7cd10(lVar9,param_1[0x17]);
  param_1[0x17] = 0;
  FUN_1e5dcf7cd10(lVar9,param_1[0x28]);
  param_1[0x28] = 0;
  FUN_1e5dcf7cd10(lVar9,param_1[0x2a]);
  param_1[0x2a] = 0;
  if (param_1[0x33] != 0) {
    FUN_1e5dcf8c8c0();
  }
  plVar1 = param_1 + 0x2b;
  FUN_1e5dcf95130(plVar1);
  param_1[0x34] = -1;
  if (*(longlong *)(lVar3 + 0x90) != 0) {
    uVar4 = *(undefined8 *)(*(longlong *)(lVar3 + 0x90) + 0x10);
    lVar7 = FUN_1e5dcf7cc10(uVar4,0x3b0,local_res8);
    if (local_res8[0] == 0) {
      *(undefined8 *)(lVar7 + 0x10) = uVar4;
      *(undefined4 *)(lVar7 + 0x284) = 0x20;
      uVar8 = FUN_1e5dcf7cd80(uVar4,0x18,0,0x20,0,local_res8);
      *(undefined8 *)(lVar7 + 0x288) = uVar8;
      if (local_res8[0] != 0) {
        FUN_1e5dcf7cd10(uVar4,lVar7);
        lVar7 = 0;
      }
    }
  }
  param_1[0x33] = lVar7;
  *(uint *)((longlong)param_1 + 0xa4) = (uint)*(ushort *)(lVar3 + 0x184);
  *(uint *)((longlong)param_1 + 0xb4) = (uint)*(ushort *)(lVar3 + 0x186);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  param_1[0x18] = 0;
  *(undefined4 *)((longlong)param_1 + 0x13c) = *(undefined4 *)(lVar3 + 0x3d0);
  *(undefined2 *)(param_1 + 0x29) = *(undefined2 *)(lVar3 + 0x182);
  *(undefined2 *)((longlong)param_1 + 0x89) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  lVar7 = FUN_1e5dcf7ce50(lVar9,0x14,0,*(undefined4 *)((longlong)param_1 + 0xa4),0,local_res18);
  param_1[0x15] = lVar7;
  if (local_res18[0] != 0) goto LAB_1e5dcf9682d;
  lVar7 = FUN_1e5dcf7ce50(lVar9,0x14,0,*(undefined4 *)((longlong)param_1 + 0xb4),0,local_res18);
  param_1[0x17] = lVar7;
  if (local_res18[0] != 0) goto LAB_1e5dcf9682d;
  lVar7 = FUN_1e5dcf7ce50(lVar9,4,0,*(undefined4 *)((longlong)param_1 + 0x13c),0,local_res18);
  param_1[0x28] = lVar7;
  if (local_res18[0] != 0) goto LAB_1e5dcf9682d;
  lVar7 = FUN_1e5dcf7ce50(lVar9,4,0,(short)param_1[0x29],0,local_res18);
  param_1[0x2a] = lVar7;
  if (local_res18[0] != 0) goto LAB_1e5dcf9682d;
  sVar5 = *(short *)(lVar3 + 0x180);
  param_1[0x2c] = 0;
  sVar5 = sVar5 + 4;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  *plVar1 = lVar9;
  lVar7 = FUN_1e5dcf7ce50(lVar9,8,0,sVar5,0,local_res8);
  param_1[0x2d] = lVar7;
  if (local_res8[0] == 0) {
    lVar7 = FUN_1e5dcf7ce50(lVar9,8,0,sVar5,0,local_res8);
    param_1[0x2e] = lVar7;
    if (local_res8[0] != 0) goto LAB_1e5dcf9663c;
    lVar7 = FUN_1e5dcf7ce50(lVar9,8,0,sVar5,0,local_res8);
    param_1[0x2f] = lVar7;
    if (local_res8[0] != 0) goto LAB_1e5dcf9663c;
    lVar7 = FUN_1e5dcf7ce50(lVar9,1,0,sVar5,0,local_res8);
    param_1[0x30] = lVar7;
    if (local_res8[0] != 0) goto LAB_1e5dcf9663c;
    lVar9 = FUN_1e5dcf7ce50(lVar9,2,0,0,0,local_res8);
    param_1[0x31] = lVar9;
    if (local_res8[0] != 0) goto LAB_1e5dcf9663c;
    *(short *)(param_1 + 0x2c) = sVar5;
    *(undefined2 *)((longlong)param_1 + 0x162) = 0;
  }
  else {
LAB_1e5dcf9663c:
    FUN_1e5dcf95130(plVar1);
  }
  local_res18[0] = local_res8[0];
  if (local_res8[0] == 0) {
    *(short *)((longlong)param_1 + 0x164) = sVar5;
    param_1[0x1f] = 0x4000000000000000;
    param_1[0x20] = 0x4000000040000000;
    param_1[0x21] = 0x100000000;
    param_1[0x22] = 0x100000040;
    *(undefined4 *)(param_1 + 0x23) = 1;
    *(undefined4 *)((longlong)param_1 + 0x11c) = 0x44;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)((longlong)param_1 + 0x124) = 0;
    *(undefined4 *)(param_1 + 0x25) = 0x30009;
    *(undefined4 *)((longlong)param_1 + 300) = 0;
    *(undefined4 *)(param_1 + 0x26) = 0;
    *(undefined4 *)((longlong)param_1 + 0x134) = 0x10001;
    *(undefined4 *)(param_1 + 0x27) = 1;
    lVar9 = *(longlong *)(*(longlong *)(*(longlong *)(lVar3 + 0x90) + 8) + 0x138);
    *(longlong *)(lVar3 + 0x3e0) = lVar9;
    if (lVar9 == 0) {
      *(code **)(lVar3 + 0x3e0) = FUN_1e5dcf8e5e0;
    }
    lVar3 = *param_1;
    lVar9 = param_1[0x33];
    iVar6 = FUN_1e5dcf8cfb0(lVar9,lVar3,param_1);
    if (iVar6 != 0) {
      return iVar6;
    }
    *(undefined4 *)(lVar9 + 0x280) = 0;
    *(undefined4 *)(lVar9 + 0x1c) = 0;
    *(undefined8 *)(lVar9 + 0x2e8) = 0x40;
    *(undefined4 *)(lVar9 + 0x2f0) = 0;
    *(undefined1 *)(lVar9 + 0x2f4) = 0;
    *(undefined4 *)(lVar9 + 0x340) = 0x4000;
    *(undefined1 *)(lVar9 + 0x33d) = param_2;
    *(undefined8 *)(lVar9 + 0x17c) = 0;
    *(undefined4 *)(lVar9 + 0x184) = 0;
    *(undefined2 *)(lVar9 + 0x1a0) = 0;
    *(undefined8 *)(lVar9 + 0x1a4) = 0x10000;
    uVar4 = *(undefined8 *)(lVar3 + 0x3b8);
    uVar2 = *(undefined4 *)(lVar3 + 0x3b0);
    *(undefined8 *)(lVar9 + 0x298) = uVar4;
    *(undefined4 *)(lVar9 + 0x2a0) = uVar2;
    *(undefined8 *)(lVar9 + 0x2a8) = 0;
    *(undefined4 *)(lVar9 + 0x2b0) = 0;
    *(undefined8 *)(lVar9 + 0x2b8) = 0;
    *(undefined4 *)(lVar9 + 0x2c0) = 0;
    if (*(int *)(lVar3 + 0x3b0) == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    else {
      *(undefined8 *)(lVar9 + 0x210) = uVar4;
      *(undefined4 *)(lVar9 + 0x21c) = uVar2;
      *(undefined4 *)(lVar9 + 0x218) = 0;
      *(undefined4 *)(lVar9 + 0x208) = 1;
      if (*(code **)(lVar3 + 0x3e0) == FUN_1e5dcf8e5e0) {
        iVar6 = FUN_1e5dcf8e5e0();
      }
      else {
        iVar6 = (**(code **)(lVar3 + 0x3e0))(lVar9);
      }
      *(int *)(param_1 + 0x34) = iVar6;
      if (iVar6 != 0) {
        return iVar6;
      }
    }
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(lVar9 + 600);
    *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(lVar9 + 0x268);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(lVar9 + 0x278);
    *(undefined4 *)((longlong)param_1 + 0xc4) = *(undefined4 *)(lVar9 + 0x27c);
    lVar3 = *(longlong *)(lVar9 + 0x2a0);
    param_1[0x19] = *(longlong *)(lVar9 + 0x298);
    param_1[0x1a] = lVar3;
    lVar3 = *(longlong *)(lVar9 + 0x2b0);
    param_1[0x1b] = *(longlong *)(lVar9 + 0x2a8);
    param_1[0x1c] = lVar3;
    lVar3 = *(longlong *)(lVar9 + 0x2c0);
    param_1[0x1d] = *(longlong *)(lVar9 + 0x2b8);
    param_1[0x1e] = lVar3;
    return 0;
  }
LAB_1e5dcf9682d:
  FUN_1e5dcf961c0(param_1);
  return local_res18[0];
}

