/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7b9ad
 * RVA: 0x107B9AD
 * Ghidra symbol: FUN_1e5ddc7b9ad
 * Signature: undefined FUN_1e5ddc7b9ad(void)
 */

void FUN_1e5ddc7b9ad(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  char *in_RAX;
  longlong unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 in_R11;
  undefined8 unaff_R15;
  longlong unaff_retaddr;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_RBX + -8) = param_4;
  *(undefined8 *)(unaff_RBX + -0x10) = in_R11;
  *(undefined8 *)(unaff_RBX + -0x10) = param_1;
  *(char **)(unaff_RBX + 0x10) = in_RAX;
  uVar2 = *(undefined8 *)(unaff_RBX + -0x10);
  uVar1 = *(undefined8 *)(unaff_RBX + -8);
  *(undefined8 *)(unaff_RBX + -8) = 0x3f7f8ae2;
  *(undefined8 *)(unaff_RBX + -0x10) = unaff_RSI;
  LOCK();
  *(longlong *)(unaff_RBX + -0x10) = unaff_RBX + -0x10;
  UNLOCK();
  plVar3 = *(longlong **)(unaff_RBX + -0x10);
  *plVar3 = unaff_retaddr;
  plVar3[1] = *plVar3;
  plVar3[6] = plVar3[1];
  plVar3[1] = plVar3[2];
  plVar3[1] = plVar3[1];
  *plVar3 = (longlong)(plVar3 + 1);
  LOCK();
  plVar3[1] = *plVar3 + 0x10;
  UNLOCK();
  puVar4 = (undefined8 *)plVar3[1];
  puVar4[-1] = *puVar4;
  puVar4[-2] = puVar4[-1];
  *puVar4 = uVar2;
  puVar4[-1] = unaff_R15;
  puVar4[-2] = puVar4[-1];
  *puVar4 = 0x336daf;
  thunk_FUN_1e5dd97d586(uVar2,param_2,param_3,uVar1);
  return;
}

