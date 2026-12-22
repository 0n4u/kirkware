/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2bcb6
 * RVA: 0xF2BCB6
 * Ghidra symbol: FUN_1e5ddb2bcb6
 * Signature: undefined FUN_1e5ddb2bcb6(void)
 */

void FUN_1e5ddb2bcb6(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 unaff_RBX;
  undefined8 *puVar4;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  
  puVar4 = (undefined8 *)(ulonglong)((int)&stack0x00000000 - 8);
  puVar4[-1] = 0x76bffdde;
  puVar4[-1] = unaff_RBX;
  *puVar4 = puVar4[-1];
  puVar4[1] = *puVar4;
  *puVar4 = puVar4[5];
  puVar4[-1] = *puVar4;
  uVar1 = puVar4[-1];
  puVar4[-1] = unaff_R13;
  LOCK();
  puVar4[-1] = puVar4 + 1;
  UNLOCK();
  puVar3 = (undefined8 *)puVar4[-1];
  puVar3[-1] = puVar3[2];
  puVar3[-2] = puVar3[-1];
  uVar2 = puVar3[-2];
  puVar3[-2] = 0x75af326e;
  puVar3[-3] = uVar1;
  puVar3[-2] = puVar3[-3];
  puVar3[-1] = puVar3[-2];
  puVar3[2] = puVar3[-1];
  puVar3[-1] = 0x7de75975;
  puVar3[-2] = unaff_RDI;
  puVar3[-1] = puVar3[-2];
  puVar3[-2] = uVar2;
  puVar3[-2] = puVar3[-2];
  puVar3[4] = puVar3[-2];
  puVar3[-1] = *puVar3;
  puVar3[-1] = param_4;
  puVar3[-2] = puVar3 + 1;
  puVar3[-3] = puVar3[-1];
  uVar1 = puVar3[-3];
  puVar3[-1] = puVar3[-2];
  puVar3 = (undefined8 *)puVar3[-1];
  puVar3[-1] = *puVar3;
  puVar3[-2] = unaff_RSI;
  LOCK();
  puVar3[-2] = puVar3;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[-2];
  *puVar3 = in_R10;
  puVar3[-1] = param_1;
  puVar3[-2] = unaff_R14;
  *puVar3 = 0x32fe77;
  thunk_FUN_1e5dd995586(puVar3[-1],param_2,param_3,uVar1);
  return;
}

