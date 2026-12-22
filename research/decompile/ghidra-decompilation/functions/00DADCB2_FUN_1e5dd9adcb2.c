/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9adcb2
 * RVA: 0xDADCB2
 * Ghidra symbol: FUN_1e5dd9adcb2
 * Signature: undefined FUN_1e5dd9adcb2(void)
 */

void FUN_1e5dd9adcb2(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong *plVar5;
  char *in_RAX;
  undefined8 unaff_RBX;
  longlong unaff_RBP;
  undefined8 *unaff_RDI;
  undefined8 in_R9;
  undefined8 unaff_R12;
  undefined8 unaff_R15;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  *unaff_RDI = unaff_RBX;
  unaff_RDI[1] = *unaff_RDI;
  *unaff_RDI = unaff_RDI[5];
  unaff_RDI[-1] = *unaff_RDI;
  uVar2 = unaff_RDI[-1];
  unaff_RDI[-2] = in_R9;
  LOCK();
  unaff_RDI[-2] = unaff_RDI;
  UNLOCK();
  puVar3 = (undefined8 *)unaff_RDI[-2];
  *puVar3 = puVar3[3];
  puVar3[-1] = *puVar3;
  puVar3[-2] = puVar3[-1];
  uVar4 = puVar3[-2];
  *puVar3 = unaff_R15;
  LOCK();
  uVar1 = *puVar3;
  *puVar3 = puVar3;
  UNLOCK();
  plVar5 = (longlong *)*puVar3;
  plVar5[-1] = uVar1;
  plVar5[-2] = uVar2;
  *plVar5 = plVar5[-2];
  plVar5[3] = *plVar5;
  *plVar5 = 0x3eb7e0a7;
  plVar5[-1] = 0x3baf340e;
  plVar5[-2] = uVar4;
  plVar5[-1] = plVar5[-2];
  *plVar5 = plVar5[-1];
  plVar5[5] = *plVar5;
  *plVar5 = plVar5[1];
  *plVar5 = unaff_RBP;
  plVar5[-1] = (longlong)plVar5;
  LOCK();
  *plVar5 = plVar5[-1] + 0x10;
  UNLOCK();
  puVar3 = (undefined8 *)*plVar5;
  puVar3[-1] = *puVar3;
  puVar3[-2] = puVar3[-1];
  uVar1 = puVar3[-2];
  puVar3[-2] = unaff_retaddr;
  LOCK();
  puVar3[-2] = puVar3;
  UNLOCK();
  puVar3 = (undefined8 *)puVar3[-2];
  *puVar3 = 0x7fc35a8c;
  puVar3[-1] = unaff_R12;
  *puVar3 = uVar1;
  puVar3[-1] = uVar1;
  *puVar3 = 0x10004fcb;
  thunk_FUN_1e5dd94d2b5();
  return;
}

