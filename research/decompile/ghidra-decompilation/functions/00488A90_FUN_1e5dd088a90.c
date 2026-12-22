/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd088a90
 * RVA: 0x488A90
 * Ghidra symbol: FUN_1e5dd088a90
 * Signature: undefined FUN_1e5dd088a90(void)
 */

undefined4 FUN_1e5dd088a90(undefined8 *param_1,undefined8 param_2,longlong param_3,uint param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  if ((code *)param_1[2] != FUN_1e5dd088a90) {
    FUN_1e5dd087a70();
  }
  param_1[2] = FUN_1e5dd088a90;
  if ((param_4 & 0xffffffc0) == 0) {
    puVar1 = (undefined4 *)*param_1;
    uVar3 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_1e5dd087470(0x588,param_2);
      if (puVar1 == (undefined4 *)0x0) {
        return 5;
      }
      *param_1 = puVar1;
      param_1[3] = FUN_1e5dd088c10;
      param_1[4] = FUN_1e5dd0890c0;
      param_1[6] = &LAB_1e5dd089100;
      param_1[7] = &LAB_1e5dd089110;
      *(undefined8 *)(puVar1 + 2) = 0;
      *(undefined8 *)(puVar1 + 4) = 0xffffffffffffffff;
      *(undefined8 *)(puVar1 + 6) = 0;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 10) = 0;
      *(undefined8 *)(puVar1 + 0xc) = 0;
      *(undefined8 *)(puVar1 + 0xe) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0;
      *(undefined8 *)(puVar1 + 0x12) = 0;
      *(undefined8 *)(puVar1 + 0x14) = 0;
      *(undefined8 *)(puVar1 + 0x58) = 0;
    }
    *(undefined8 *)(puVar1 + 0x5c) = 0x8000;
    *(undefined1 *)((longlong)puVar1 + 0x17d) = 1;
    if (param_3 == 0) {
      param_3 = 1;
    }
    *(longlong *)(puVar1 + 0x5a) = param_3;
    *(byte *)(puVar1 + 0x5e) = (byte)param_4 & 1;
    *(byte *)((longlong)puVar1 + 0x179) = (byte)(param_4 >> 1) & 1;
    *(byte *)((longlong)puVar1 + 0x17a) = (byte)(param_4 >> 2) & 1;
    *(byte *)((longlong)puVar1 + 0x17b) = (byte)(param_4 >> 4) & 1;
    *(byte *)(puVar1 + 0x5f) = (byte)(param_4 >> 3) & 1;
    lVar2 = FUN_1e5dd08c2f0(*(undefined8 *)(puVar1 + 0x58),param_2);
    *(longlong *)(puVar1 + 0x58) = lVar2;
    if (lVar2 == 0) {
      uVar3 = 5;
    }
    else {
      *puVar1 = 0;
      *(undefined8 *)(puVar1 + 0x60) = 0;
    }
  }
  else {
    uVar3 = 8;
  }
  return uVar3;
}

