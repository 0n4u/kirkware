/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc79958
 * RVA: 0x1079958
 * Ghidra symbol: FUN_1e5ddc79958
 * Signature: undefined FUN_1e5ddc79958(void)
 */

void FUN_1e5ddc79958(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  ulonglong in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 unaff_R13;
  undefined8 *unaff_retaddr;
  
  *unaff_retaddr = unaff_RDI;
  unaff_retaddr[-1] = in_RAX ^ 0x24;
  unaff_retaddr[3] = unaff_retaddr[-1];
  *unaff_retaddr = unaff_R13;
  LOCK();
  *unaff_retaddr = unaff_retaddr;
  UNLOCK();
  plVar3 = (longlong *)*unaff_retaddr;
  plVar3[-1] = unaff_RBX;
  *plVar3 = plVar3[-1];
  plVar3[5] = *plVar3;
  *plVar3 = plVar3[1];
  plVar3[-1] = *plVar3;
  plVar3[1] = plVar3[2];
  uVar2 = plVar3[1];
  *plVar3 = param_2;
  plVar3[-1] = (longlong)plVar3;
  LOCK();
  lVar1 = *plVar3;
  *plVar3 = plVar3[-1] + 0x10;
  UNLOCK();
  puVar4 = (undefined8 *)*plVar3;
  *puVar4 = 0x3ffd5a7a;
  puVar4[-1] = param_1;
  *puVar4 = puVar4[-1];
  puVar4[-1] = uVar2;
  *puVar4 = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,lVar1);
  return;
}

