/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddadbf94
 * RVA: 0xEDBF94
 * Ghidra symbol: FUN_1e5ddadbf94
 * Signature: undefined FUN_1e5ddadbf94(void)
 */

void FUN_1e5ddadbf94(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 unaff_RSI;
  undefined8 *unaff_RDI;
  undefined8 unaff_R12;
  
  unaff_RDI[-1] = *unaff_RDI;
  unaff_RDI[-2] = unaff_RDI[-1];
  unaff_RDI[-2] = unaff_R12;
  LOCK();
  uVar1 = unaff_RDI[-2];
  unaff_RDI[-2] = unaff_RDI;
  UNLOCK();
  puVar2 = (undefined8 *)unaff_RDI[-2];
  *puVar2 = uVar1;
  puVar2[-1] = param_2;
  uVar1 = puVar2[-1];
  puVar2[-1] = unaff_RSI;
  puVar2[-2] = 0x32e909;
  *puVar2 = puVar2[-2];
  thunk_FUN_1e5dd94d2b5(param_1,uVar1);
  return;
}

