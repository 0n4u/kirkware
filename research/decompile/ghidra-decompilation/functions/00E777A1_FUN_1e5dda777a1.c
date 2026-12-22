/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda777a1
 * RVA: 0xE777A1
 * Ghidra symbol: FUN_1e5dda777a1
 * Signature: undefined FUN_1e5dda777a1(void)
 */

void FUN_1e5dda777a1(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong *puVar4;
  undefined8 in_RAX;
  uint unaff_EBP;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  ulonglong unaff_retaddr;
  
  puVar1 = (undefined8 *)(unaff_retaddr ^ (unaff_EBP ^ (uint)unaff_retaddr));
  puVar1[-1] = puVar1[2];
  puVar1[-2] = puVar1[-1];
  puVar1[-3] = puVar1[-2];
  uVar3 = puVar1[-3];
  puVar1[-1] = 0x47ff1dd9;
  puVar1[-3] = in_RAX;
  puVar1[-2] = puVar1[-3];
  puVar1[-1] = puVar1[-2];
  puVar1[2] = puVar1[-1];
  puVar1[-1] = 0x35ff5340;
  puVar1[-2] = unaff_R13;
  puVar1[-3] = uVar3;
  puVar1[-1] = puVar1[-3];
  uVar2 = puVar1[-2];
  puVar1[4] = puVar1[-1];
  puVar1[-1] = *puVar1;
  puVar1[-2] = puVar1[-1];
  puVar1[-2] = unaff_R12;
  LOCK();
  puVar1[-2] = puVar1;
  UNLOCK();
  puVar1 = (undefined8 *)puVar1[-2];
  *puVar1 = puVar1[1];
  puVar1[-1] = param_4;
  LOCK();
  uVar3 = puVar1[-1];
  puVar1[-1] = puVar1 + 1;
  UNLOCK();
  puVar4 = (ulonglong *)puVar1[-1];
  *puVar4 = unaff_retaddr;
  puVar4[-1] = unaff_retaddr;
  puVar4[-1] = puVar4[-1] + -0x70bfb0a4;
  puVar4[-1] = param_2;
  puVar4[-2] = uVar2;
  puVar4[-2] = 0x1940e;
  *puVar4 = puVar4[-2];
  thunk_FUN_1e5dd99b586(param_1,puVar4[-1],param_3,uVar3);
  return;
}

