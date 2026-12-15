/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf1694
 * RVA: 0xFF1694
 * Ghidra symbol: FUN_1e5ddbf1694
 * Signature: undefined FUN_1e5ddbf1694(void)
 */

void FUN_1e5ddbf1694(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 unaff_RBX;
  longlong in_R11;
  undefined8 unaff_R12;
  undefined4 unaff_retaddr;
  undefined4 unaff_retaddr_00;
  
  LOCK();
  uVar3 = CONCAT44((int)((ulonglong)param_2 >> 0x20),unaff_retaddr);
  UNLOCK();
  plVar2 = (longlong *)CONCAT44(unaff_retaddr_00,(int)param_2);
  plVar2[-1] = unaff_RBX;
  *plVar2 = plVar2[-1];
  plVar2[5] = *plVar2;
  *plVar2 = plVar2[1];
  *plVar2 = in_R11;
  plVar2[-1] = (longlong)(plVar2 + -1);
  plVar2[-1] = plVar2[-1] + 8;
  LOCK();
  *plVar2 = plVar2[-1] + 0x10;
  UNLOCK();
  puVar1 = (undefined8 *)*plVar2;
  puVar1[-1] = *puVar1;
  puVar1[-2] = puVar1[-1];
  puVar1[-1] = uVar3;
  *puVar1 = puVar1[-1];
  puVar1[-1] = uVar3;
  puVar1[-2] = unaff_R12;
  puVar1[-1] = puVar1[-1] + -0x7fb980a3;
  *puVar1 = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,puVar1[-1] + 0x7fb980a3);
  return;
}

