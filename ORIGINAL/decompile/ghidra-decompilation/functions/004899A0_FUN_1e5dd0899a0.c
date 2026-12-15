/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0899a0
 * RVA: 0x4899A0
 * Ghidra symbol: FUN_1e5dd0899a0
 * Signature: undefined FUN_1e5dd0899a0(void)
 */

undefined4 FUN_1e5dd0899a0(undefined8 *param_1,undefined8 param_2,longlong param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((code *)param_1[2] != FUN_1e5dd0899a0) {
    FUN_1e5dd087a70();
  }
  param_1[2] = FUN_1e5dd0899a0;
  if ((param_4 & 0xffffffc0) == 0) {
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_1e5dd087470(0x118,param_2);
      if (puVar2 == (undefined4 *)0x0) {
        return 5;
      }
      *param_1 = puVar2;
      param_1[3] = FUN_1e5dd089540;
      param_1[4] = FUN_1e5dd089930;
      param_1[6] = FUN_1e5dcc7a4c0;
      param_1[7] = &LAB_1e5dd089970;
      *(undefined8 *)(puVar2 + 0x32) = 0;
      *(undefined8 *)(puVar2 + 0x34) = 0xffffffffffffffff;
      *(undefined8 *)(puVar2 + 0x36) = 0;
      *(undefined8 *)(puVar2 + 0x38) = 0;
      *(undefined8 *)(puVar2 + 0x3a) = 0;
      *(undefined8 *)(puVar2 + 0x3c) = 0;
      *(undefined8 *)(puVar2 + 0x3e) = 0;
      *(undefined8 *)(puVar2 + 0x40) = 0;
      *(undefined8 *)(puVar2 + 0x42) = 0;
      *(undefined8 *)(puVar2 + 0x44) = 0;
    }
    *puVar2 = 0;
    *(undefined8 *)(puVar2 + 10) = 0x8000;
    *(undefined1 *)((longlong)puVar2 + 0x33) = 1;
    if (param_3 == 0) {
      param_3 = 1;
    }
    *(undefined8 *)(puVar2 + 0xe) = 0;
    *(longlong *)(puVar2 + 8) = param_3;
    *(byte *)(puVar2 + 0xc) = (byte)(param_4 >> 2) & 1;
    *(byte *)((longlong)puVar2 + 0x31) = (byte)(param_4 >> 4) & 1;
    uVar1 = 0;
    *(byte *)((longlong)puVar2 + 0x32) = (byte)(param_4 >> 3) & 1;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}

