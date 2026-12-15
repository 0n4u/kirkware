/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03e280
 * RVA: 0x43E280
 * Ghidra symbol: FUN_1e5dd03e280
 * Signature: undefined FUN_1e5dd03e280(void)
 */

void FUN_1e5dd03e280(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_18 [16];
  
  *param_1 = 0;
  puVar5 = (undefined4 *)FUN_1e5dd010ae0(local_18);
  uVar1 = *puVar5;
  uVar2 = puVar5[1];
  uVar3 = puVar5[2];
  uVar4 = puVar5[3];
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined4 *)(param_1 + 5) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar2;
  *(undefined4 *)(param_1 + 6) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar4;
  FUN_1e5dcfe85a0(param_1 + 8,0x10000);
  FUN_1e5dcfe85a0(param_1 + 0xc,0x10000);
  return;
}

