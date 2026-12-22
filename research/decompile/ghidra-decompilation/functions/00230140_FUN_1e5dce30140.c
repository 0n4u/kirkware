/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce30140
 * RVA: 0x230140
 * Ghidra symbol: FUN_1e5dce30140
 * Signature: undefined FUN_1e5dce30140(void)
 */

void FUN_1e5dce30140(longlong param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_3 == 0) {
    FUN_1e5dcdfc560(param_2 + 0xa8,param_2,*(int *)(param_1 + 0x38) + 1);
    FUN_1e5dcdf9fb0(param_2,param_1 + 0x24,param_1 + 0x2c,*(undefined4 *)(param_1 + 0x50),
                    *(undefined4 *)(param_1 + 0x5c),0);
    if ((*(int *)(param_1 + 0x20) == 1) &&
       (FUN_1e5dcdf9fb0(param_2,param_1 + 0x70,param_1 + 0x78,*(undefined4 *)(param_1 + 0x60),
                        *(undefined4 *)(param_1 + 0x6c),0), lVar2 = DAT_1e5dd3ea8c8,
       0.0 < *(float *)(param_1 + 0x68))) {
      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
      lVar1 = *(longlong *)(lVar2 + 0x4048);
      uVar4 = *(undefined4 *)(*(longlong *)(lVar1 + 0x298) + 0xc0);
      *(undefined1 *)(lVar1 + 0xb8) = 1;
      *(undefined4 *)(*(longlong *)(*(longlong *)(lVar2 + 0x4048) + 0x298) + 0xc0) = 0x3f800000;
      FUN_1e5dcdf9eb0(param_2,param_1 + 0x70,param_1 + 0x78,*(undefined4 *)(param_1 + 100),
                      *(undefined4 *)(param_1 + 0x6c),0xf0,*(undefined4 *)(param_1 + 0x68));
      lVar2 = DAT_1e5dd3ea8c8;
      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
      *(undefined4 *)(*(longlong *)(*(longlong *)(lVar2 + 0x4048) + 0x298) + 0xc0) = uVar4;
    }
    uVar5 = 0;
    uVar4 = *(undefined4 *)(param_1 + 0x58);
    uVar3 = *(undefined4 *)(param_1 + 0x54);
  }
  else if ((param_3 & 2) == 0) {
    if ((param_1 != 0) && (*(int *)(param_1 + 0x20) == 1)) {
      return;
    }
    if ((param_3 & 1) == 0) {
      return;
    }
    lVar2 = *(longlong *)(param_1 + 8);
    local_38 = *(undefined4 *)(lVar2 + 0x14c);
    uStack_34 = *(undefined4 *)(lVar2 + 0x150);
    uStack_30 = *(undefined4 *)(lVar2 + 0x154);
    uStack_2c = *(undefined4 *)(lVar2 + 0x158);
    FUN_1e5dcdfc560(param_2 + 0xa8,param_2,*(undefined4 *)(param_1 + 0x38));
    uVar3 = FUN_1e5dcdc7170(&local_38);
    uVar5 = *(undefined4 *)(lVar2 + 0x9c);
    uVar4 = *(undefined4 *)(lVar2 + 0x98);
  }
  else {
    lVar2 = *(longlong *)(param_1 + 8);
    local_38 = *(undefined4 *)(lVar2 + 0x15c);
    uStack_34 = *(undefined4 *)(lVar2 + 0x160);
    uStack_30 = *(undefined4 *)(lVar2 + 0x164);
    uStack_2c = *(undefined4 *)(lVar2 + 0x168);
    FUN_1e5dcdfc560(param_2 + 0xa8,param_2,*(undefined4 *)(param_1 + 0x38));
    uVar3 = FUN_1e5dcdc7170(&local_38);
    uVar5 = *(undefined4 *)(lVar2 + 0xa4);
    uVar4 = *(undefined4 *)(lVar2 + 0xa0);
  }
  FUN_1e5dce30370(param_1,param_2,uVar3,uVar4,uVar5);
  return;
}

