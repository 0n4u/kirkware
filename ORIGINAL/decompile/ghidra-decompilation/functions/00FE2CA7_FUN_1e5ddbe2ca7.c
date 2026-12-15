/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbe2ca7
 * RVA: 0xFE2CA7
 * Ghidra symbol: FUN_1e5ddbe2ca7
 * Signature: undefined FUN_1e5ddbe2ca7(void)
 */

void FUN_1e5ddbe2ca7(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 in_R10;
  undefined8 unaff_R12;
  longlong *unaff_retaddr;
  
  *unaff_retaddr = 0x37fbf54e;
  unaff_retaddr[-1] = 0x77cd990f;
  unaff_retaddr[-2] = in_RAX;
  unaff_retaddr[-1] = unaff_retaddr[-2];
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[3] = *unaff_retaddr;
  *unaff_retaddr = 0x6aef542a;
  unaff_retaddr[-1] = unaff_R12;
  unaff_retaddr[-2] = unaff_RBX;
  unaff_retaddr[-2] = unaff_retaddr[-2] + 0x26ff916f;
  *unaff_retaddr = unaff_retaddr[-2] + -0x26ff916f;
  unaff_retaddr[5] = *unaff_retaddr;
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = *unaff_retaddr;
  uVar3 = unaff_retaddr[-1];
  unaff_retaddr[-1] = param_2;
  LOCK();
  uVar1 = unaff_retaddr[-1];
  unaff_retaddr[-1] = (longlong)(unaff_retaddr + 1);
  UNLOCK();
  puVar4 = (undefined8 *)unaff_retaddr[-1];
  *puVar4 = puVar4[1];
  uVar2 = *puVar4;
  puVar4[-1] = uVar3;
  LOCK();
  puVar4[-1] = puVar4 + 1;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[-1];
  *puVar4 = 0x547f0268;
  *puVar4 = uVar2;
  puVar4[-1] = uVar2;
  puVar4[-1] = in_R10;
  *puVar4 = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,uVar1);
  return;
}

