/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda41dd5
 * RVA: 0xE41DD5
 * Ghidra symbol: FUN_1e5dda41dd5
 * Signature: undefined FUN_1e5dda41dd5(void)
 */

void FUN_1e5dda41dd5(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 unaff_RBP;
  undefined8 unaff_RDI;
  undefined8 unaff_R13;
  
  plVar4 = (longlong *)(ulonglong)((int)&stack0x00000000 + 8);
  plVar4[-1] = param_2;
  plVar4[5] = plVar4[-1];
  uVar3 = *plVar4;
  *plVar4 = 0x35ee8d90;
  *plVar4 = unaff_R13;
  plVar4[-1] = (longlong)plVar4;
  LOCK();
  *plVar4 = plVar4[-1] + 0x10;
  UNLOCK();
  puVar1 = (undefined8 *)*plVar4;
  puVar1[-1] = *puVar1;
  puVar1[-2] = puVar1[-1];
  uVar2 = puVar1[-2];
  *puVar1 = 0x6773a2f2;
  *puVar1 = unaff_RBP;
  puVar1[-1] = unaff_RDI;
  puVar1[-2] = uVar3;
  puVar1[-3] = uVar2;
  *puVar1 = 0x1940e;
  thunk_FUN_1e5dd99b586(param_1,puVar1[-2]);
  return;
}

