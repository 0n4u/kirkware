/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd007120
 * RVA: 0x407120
 * Ghidra symbol: FUN_1e5dd007120
 * Signature: undefined FUN_1e5dd007120(void)
 */

void FUN_1e5dd007120(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(undefined4 *)(param_1 + 0xc38) = 0;
  puVar5 = (undefined4 *)FUN_1e5dd010ae0(&local_28);
  uVar1 = *puVar5;
  uVar2 = puVar5[1];
  uVar3 = puVar5[2];
  uVar4 = puVar5[3];
  *(uint *)(param_1 + 0xb0c) = *(uint *)(param_1 + 0xb0c) & 0x90;
  *(undefined1 *)(param_1 + 0xc3d) = 0;
  *(undefined8 *)(param_1 + 0xac0) = 0;
  *(undefined4 *)(param_1 + 0xb58) = uVar1;
  *(undefined4 *)(param_1 + 0xb5c) = uVar2;
  *(undefined4 *)(param_1 + 0xb60) = uVar3;
  *(undefined4 *)(param_1 + 0xb64) = uVar4;
  *(undefined8 *)(param_1 + 0xaf0) = 0;
  *(undefined4 *)(param_1 + 0xab0) = uVar1;
  *(undefined4 *)(param_1 + 0xab4) = uVar2;
  *(undefined4 *)(param_1 + 0xab8) = uVar3;
  *(undefined4 *)(param_1 + 0xabc) = uVar4;
  *(undefined8 *)(param_1 + 0xad0) = 0;
  *(undefined4 *)(param_1 + 0xae0) = uVar1;
  *(undefined4 *)(param_1 + 0xae4) = uVar2;
  *(undefined4 *)(param_1 + 0xae8) = uVar3;
  *(undefined4 *)(param_1 + 0xaec) = uVar4;
  *(undefined8 *)(param_1 + 0xaa0) = 0;
  if (*(longlong *)(param_1 + 0x328) != 0) {
    local_38 = uVar1;
    uStack_34 = uVar2;
    uStack_30 = uVar3;
    uStack_2c = uVar4;
    local_28 = uVar1;
    uStack_24 = uVar2;
    uStack_20 = uVar3;
    uStack_1c = uVar4;
    lVar6 = FUN_1e5dd010b70(&local_28,&local_38);
    if (2999 < lVar6) {
      *(undefined8 *)(param_1 + 0xaf0) = *(undefined8 *)(param_1 + 0xad0);
      *(undefined4 *)(param_1 + 0xae0) = uVar1;
      *(undefined4 *)(param_1 + 0xae4) = uVar2;
      *(undefined4 *)(param_1 + 0xae8) = uVar3;
      *(undefined4 *)(param_1 + 0xaec) = uVar4;
    }
  }
  if (*(longlong *)(param_1 + 800) != 0) {
    local_28 = *(undefined4 *)(param_1 + 0xab0);
    uStack_24 = *(undefined4 *)(param_1 + 0xab4);
    uStack_20 = *(undefined4 *)(param_1 + 0xab8);
    uStack_1c = *(undefined4 *)(param_1 + 0xabc);
    local_38 = uVar1;
    uStack_34 = uVar2;
    uStack_30 = uVar3;
    uStack_2c = uVar4;
    lVar6 = FUN_1e5dd010b70(&local_38,&local_28);
    if (2999 < lVar6) {
      *(undefined8 *)(param_1 + 0xac0) = *(undefined8 *)(param_1 + 0xaa0);
      *(undefined4 *)(param_1 + 0xab0) = uVar1;
      *(undefined4 *)(param_1 + 0xab4) = uVar2;
      *(undefined4 *)(param_1 + 0xab8) = uVar3;
      *(undefined4 *)(param_1 + 0xabc) = uVar4;
    }
  }
  return;
}

