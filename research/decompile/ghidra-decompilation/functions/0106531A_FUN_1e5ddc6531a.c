/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6531a
 * RVA: 0x106531A
 * Ghidra symbol: FUN_1e5ddc6531a
 * Signature: undefined FUN_1e5ddc6531a(void)
 */

void FUN_1e5ddc6531a(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 *unaff_RDI;
  undefined8 unaff_R15;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  unaff_RDI[-1] = 0x7cbc38fd;
  unaff_RDI[-2] = param_3;
  unaff_RDI[-1] = in_RAX;
  uVar1 = unaff_RDI[-2];
  unaff_RDI[2] = unaff_RDI[-1];
  unaff_RDI[-1] = in_RAX;
  unaff_RDI[-2] = unaff_RSI;
  unaff_RDI[-3] = unaff_R15;
  unaff_RDI[-3] = unaff_retaddr;
  uVar2 = unaff_RDI[-2];
  unaff_RDI[4] = unaff_RBX;
  unaff_RDI[-1] = *unaff_RDI;
  unaff_RDI[-2] = unaff_RDI[-1];
  *unaff_RDI = unaff_RDI[1];
  unaff_RDI[-1] = *unaff_RDI;
  unaff_RDI[-1] = unaff_RDI[-1];
  LOCK();
  unaff_RDI[-1] = unaff_RDI + 1;
  UNLOCK();
  puVar3 = (undefined8 *)unaff_RDI[-1];
  *puVar3 = param_1;
  puVar3[-1] = uVar1;
  puVar3[-2] = param_1;
  uVar1 = puVar3[-1];
  puVar3[-1] = uVar2;
  *puVar3 = 0x336daf;
  thunk_FUN_1e5dd97d586(puVar3[-2],param_2,uVar1);
  return;
}

