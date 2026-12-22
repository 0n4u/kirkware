/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb3f7c3
 * RVA: 0xF3F7C3
 * Ghidra symbol: FUN_1e5ddb3f7c3
 * Signature: undefined FUN_1e5ddb3f7c3(void)
 */

void FUN_1e5ddb3f7c3(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 in_RAX;
  undefined8 *puVar2;
  undefined8 unaff_RSI;
  
  puVar2 = (undefined8 *)(ulonglong)((int)&stack0x00000000 + 8);
  *puVar2 = puVar2[3];
  puVar2[-1] = *puVar2;
  puVar2[-2] = puVar2[-1];
  uVar1 = puVar2[-2];
  *puVar2 = 0x5dbf4054;
  puVar2[-1] = 0x7b883918;
  puVar2[-2] = in_RAX;
  puVar2[-1] = puVar2[-2];
  *puVar2 = puVar2[-1];
  puVar2[3] = *puVar2;
  puVar2[-1] = param_3;
  *puVar2 = puVar2[-1];
  puVar2[-1] = 0x7f7f7030;
  puVar2[-1] = uVar1;
  puVar2[5] = puVar2[-1];
  uVar1 = *puVar2;
  *puVar2 = puVar2[1];
  puVar2[-1] = *puVar2;
  puVar2[1] = puVar2[2];
  *puVar2 = puVar2[1];
  puVar2[2] = 0x7ccde5e2;
  puVar2[1] = 0x3fff3415;
  puVar2[1] = unaff_RSI;
  puVar2[2] = puVar2[1];
  puVar2[1] = unaff_RSI;
  puVar2[2] = 0x32f40c;
  thunk_FUN_1e5dd97624d(param_1,param_2,uVar1);
  return;
}

