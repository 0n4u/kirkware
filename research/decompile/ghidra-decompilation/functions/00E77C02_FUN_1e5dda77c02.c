/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda77c02
 * RVA: 0xE77C02
 * Ghidra symbol: FUN_1e5dda77c02
 * Signature: undefined FUN_1e5dda77c02(void)
 */

void FUN_1e5dda77c02(undefined8 param_1,undefined2 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 *puVar4;
  undefined4 *unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  byte in_CF;
  
  puVar4 = (undefined8 *)(ulonglong)((int)&stack0x00000000 + (int)unaff_RDI + (uint)in_CF);
  out(param_2,(int)in_RAX);
  out(*unaff_RSI,param_2);
  *puVar4 = in_R10;
  puVar4[-1] = *puVar4;
  uVar2 = puVar4[-1];
  puVar4[1] = 0x4c;
  *puVar4 = unaff_R13;
  puVar4[-1] = unaff_R13;
  puVar4[-1] = puVar4[-1] + 0x7b9f76c3;
  puVar4[-1] = unaff_RBX;
  *puVar4 = 0xe587ec;
  uVar1 = puVar4[-1];
  puVar4[-2] = uVar2;
  puVar4[-3] = in_RAX;
  puVar4[-3] = puVar4[-3] + -0x75f71d1c;
  puVar4[-1] = puVar4[-3] + 0x75f71d1c;
  puVar4[-2] = 0x7ff4434d;
  puVar4[-4] = 0x7fdfd070;
  puVar4[-4] = uVar1;
  puVar4[-3] = puVar4[-4];
  puVar4[-2] = puVar4[-3];
  puVar4[-3] = puVar4[2];
  puVar4[-4] = puVar4[-3];
  puVar4[-5] = puVar4[-4];
  uVar2 = puVar4[-5];
  puVar4[-3] = *puVar4;
  puVar4[-4] = puVar4[-3];
  puVar4[-5] = puVar4[-4];
  puVar4[-3] = 0x7bff0584;
  puVar4[-4] = uVar2;
  puVar4[-3] = puVar4[-4];
  *puVar4 = puVar4[-3];
  puVar4[-3] = param_3;
  puVar4[-4] = puVar4[-5];
  puVar4[2] = puVar4[-4];
  uVar1 = puVar4[-3];
  puVar4[-3] = puVar4[-2];
  puVar4[-3] = 0x5ffce32d;
  puVar4[-3] = uVar2;
  LOCK();
  puVar4[-3] = puVar4 + -1;
  UNLOCK();
  puVar3 = (undefined8 *)puVar4[-3];
  puVar3[-1] = *puVar3;
  *puVar3 = unaff_R14;
  puVar3[-1] = unaff_R14;
  puVar3[-1] = puVar3[-1] + -0x6b60fde6;
  puVar3[-1] = unaff_RDI;
  *puVar3 = 0x1940e;
  thunk_FUN_1e5dd99b586(param_1,param_2,uVar1);
  return;
}

