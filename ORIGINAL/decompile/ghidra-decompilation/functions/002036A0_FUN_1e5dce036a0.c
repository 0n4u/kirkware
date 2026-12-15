/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce036a0
 * RVA: 0x2036A0
 * Ghidra symbol: FUN_1e5dce036a0
 * Signature: undefined FUN_1e5dce036a0(void)
 */

void FUN_1e5dce036a0(longlong param_1)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_58 [6];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  puVar1 = (undefined8 *)0x0;
  if (DAT_1e5dd3ea8c8 != 0) {
    puVar1 = *(undefined8 **)(DAT_1e5dd3ea8c8 + 0x98);
  }
  local_78 = 0;
  local_68 = 0;
  local_64 = 0x3f800000;
  local_70 = (undefined4)(longlong)*(float *)(param_1 + 0x28);
  local_6c = (undefined4)(longlong)*(float *)(param_1 + 0x2c);
  (**(code **)(*(longlong *)*puVar1 + 0x178))((longlong *)*puVar1,&local_78);
  (**(code **)(*(longlong *)*puVar1 + 0x358))((longlong *)*puVar1,0);
  (**(code **)(*(longlong *)*puVar1 + 0x2e0))((longlong *)*puVar1,DAT_1e5dd76b7b0);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,8,3);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,9,2);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0xe,0);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0xf,0);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0x16,1);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,7,0);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0x1b,1);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0xab,1);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0x13,5);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0x14,6);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0xce,1);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0xcf,2);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0xd0,6);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0xae,1);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0x1c,0);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0x30,0);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0x1d,0);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0x34,0);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0x88,1);
  (**(code **)(*(longlong *)*puVar1 + 0x1c8))((longlong *)*puVar1,0x89,0);
  (**(code **)(*(longlong *)*puVar1 + 0x218))((longlong *)*puVar1,0,1,4);
  (**(code **)(*(longlong *)*puVar1 + 0x218))((longlong *)*puVar1,0,2);
  (**(code **)(*(longlong *)*puVar1 + 0x218))((longlong *)*puVar1,0,3,0);
  (**(code **)(*(longlong *)*puVar1 + 0x218))((longlong *)*puVar1,0,4);
  (**(code **)(*(longlong *)*puVar1 + 0x218))((longlong *)*puVar1,0,5,2);
  (**(code **)(*(longlong *)*puVar1 + 0x218))((longlong *)*puVar1,0,6,0);
  (**(code **)(*(longlong *)*puVar1 + 0x218))((longlong *)*puVar1,1,1,1);
  (**(code **)(*(longlong *)*puVar1 + 0x218))((longlong *)*puVar1,1,4,1);
  (**(code **)(*(longlong *)*puVar1 + 0x228))((longlong *)*puVar1,0,6,2);
  (**(code **)(*(longlong *)*puVar1 + 0x228))((longlong *)*puVar1,0,5,2);
  fVar5 = *(float *)(param_1 + 0x20) + 0.5;
  fVar2 = *(float *)(param_1 + 0x24) + 0.5;
  local_58[1] = 0.0;
  local_58[2] = 0.0;
  fVar4 = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x28) + 0.5;
  local_58[3] = 0.0;
  local_58[4] = 0.0;
  local_40 = 0;
  local_20 = 0x3f000000;
  fVar3 = *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x2c) + 0.5;
  local_1c = 0x3f800000;
  local_58[0] = 2.0 / (fVar4 - fVar5);
  local_28 = (fVar4 + fVar5) / (fVar5 - fVar4);
  local_58[5] = 2.0 / (fVar2 - fVar3);
  local_38 = 0;
  uStack_30 = 0x3f000000;
  local_24 = (fVar3 + fVar2) / (fVar3 - fVar2);
  (**(code **)(*(longlong *)*puVar1 + 0x2f0))((longlong *)*puVar1,0,local_58,4);
  return;
}

