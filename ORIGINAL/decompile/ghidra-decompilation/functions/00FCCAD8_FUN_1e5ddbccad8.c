/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbccad8
 * RVA: 0xFCCAD8
 * Ghidra symbol: FUN_1e5ddbccad8
 * Signature: undefined FUN_1e5ddbccad8(void)
 */

void FUN_1e5ddbccad8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 *unaff_RDI;
  
  LOCK();
  UNLOCK();
  unaff_RDI[1] = 0x7b1fa2dc;
  *unaff_RDI = 0x347f038c;
  unaff_RDI[-1] = in_RAX;
  *unaff_RDI = unaff_RDI[-1];
  unaff_RDI[1] = *unaff_RDI;
  unaff_RDI[4] = unaff_RDI[1];
  unaff_RDI[-1] = param_3;
  *unaff_RDI = unaff_RBX;
  uVar1 = unaff_RDI[-1];
  unaff_RDI[1] = *unaff_RDI;
  unaff_RDI[6] = unaff_RDI[1];
  unaff_RDI[1] = unaff_RDI[2];
  *unaff_RDI = unaff_RDI[1];
  *unaff_RDI = unaff_RSI;
  LOCK();
  *unaff_RDI = unaff_RDI + 2;
  UNLOCK();
  puVar2 = (undefined8 *)*unaff_RDI;
  *puVar2 = puVar2[1];
  puVar2[-1] = *puVar2;
  puVar2[1] = param_1;
  *puVar2 = param_1;
  uVar3 = *puVar2;
  *puVar2 = unaff_RBP;
  puVar2[1] = 0x336daf;
  thunk_FUN_1e5dd97d586(uVar3,param_2,uVar1);
  return;
}

