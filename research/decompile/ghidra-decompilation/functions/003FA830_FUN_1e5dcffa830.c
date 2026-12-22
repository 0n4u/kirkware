/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffa830
 * RVA: 0x3FA830
 * Ghidra symbol: FUN_1e5dcffa830
 * Signature: undefined FUN_1e5dcffa830(void)
 */

undefined8 FUN_1e5dcffa830(undefined4 *param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  lVar4 = FUN_1e5dcc0eab0(param_3 + 0xdb0);
  while (lVar4 != 0) {
    lVar5 = FUN_1e5dcc50d80(lVar4);
    lVar6 = FUN_1e5dcc0eaa0(lVar4);
    local_38 = *param_1;
    uStack_34 = param_1[1];
    uStack_30 = param_1[2];
    uStack_2c = param_1[3];
    local_28 = *(undefined4 *)(lVar6 + 0x20);
    uStack_24 = *(undefined4 *)(lVar6 + 0x24);
    uStack_20 = *(undefined4 *)(lVar6 + 0x28);
    uStack_1c = *(undefined4 *)(lVar6 + 0x2c);
    lVar6 = FUN_1e5dd010c40(&local_28,&local_38);
    if (0 < lVar6) break;
    FUN_1e5dcffdd10(lVar4);
    lVar4 = lVar5;
  }
  lVar4 = FUN_1e5dcc0eab0(param_3 + 0xdb0);
  if (lVar4 == 0) {
    *(undefined8 *)(param_3 + 0xd68) = 0;
    *(undefined4 *)(param_3 + 0xd70) = 0;
    return 0;
  }
  lVar4 = FUN_1e5dcc0eaa0(lVar4);
  uVar1 = *(undefined4 *)(lVar4 + 0x24);
  uVar2 = *(undefined4 *)(lVar4 + 0x28);
  uVar3 = *(undefined4 *)(lVar4 + 0x2c);
  *(undefined4 *)(param_3 + 0xd68) = *(undefined4 *)(lVar4 + 0x20);
  *(undefined4 *)(param_3 + 0xd6c) = uVar1;
  *(undefined4 *)(param_3 + 0xd70) = uVar2;
  *(undefined4 *)(param_3 + 0xd74) = uVar3;
  local_28 = *(undefined4 *)(lVar4 + 0x20);
  uStack_24 = *(undefined4 *)(lVar4 + 0x24);
  uStack_20 = *(undefined4 *)(lVar4 + 0x28);
  uStack_1c = *(undefined4 *)(lVar4 + 0x2c);
  uVar7 = FUN_1e5dd036ad0(&local_28,*(undefined8 *)(param_2 + 0xf0),param_3 + 0xd78);
  *(undefined8 *)(param_2 + 0xf0) = uVar7;
  return 0;
}

