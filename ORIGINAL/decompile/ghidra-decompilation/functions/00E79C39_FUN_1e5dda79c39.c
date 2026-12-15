/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda79c39
 * RVA: 0xE79C39
 * Ghidra symbol: FUN_1e5dda79c39
 * Signature: undefined FUN_1e5dda79c39(void)
 */

void FUN_1e5dda79c39(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  char *in_RAX;
  longlong unaff_RBX;
  undefined8 unaff_R13;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_RBX + -8) = *(undefined8 *)(unaff_RBX + 0x10);
  *(undefined8 *)(unaff_RBX + -0x10) = *(undefined8 *)(unaff_RBX + -8);
  lVar2 = *(longlong *)(unaff_RBX + -0x10);
  *(undefined8 *)(unaff_RBX + -0x18) = param_4;
  LOCK();
  uVar1 = *(undefined8 *)(unaff_RBX + -0x18);
  *(longlong *)(unaff_RBX + -0x18) = unaff_RBX + -8;
  UNLOCK();
  plVar3 = *(longlong **)(unaff_RBX + -0x18);
  *plVar3 = 0x7bbe81fa;
  *plVar3 = lVar2;
  plVar3[-1] = (longlong)in_RAX;
  plVar3[3] = plVar3[-1];
  lVar2 = *plVar3;
  *plVar3 = 0x76d79077;
  plVar3[-2] = lVar2;
  plVar3[-1] = plVar3[-2];
  *plVar3 = plVar3[-1];
  plVar3[5] = *plVar3;
  *plVar3 = plVar3[1];
  *plVar3 = param_2;
  plVar3[-1] = (longlong)plVar3;
  LOCK();
  lVar2 = *plVar3;
  *plVar3 = plVar3[-1] + 0x10;
  UNLOCK();
  puVar4 = (undefined8 *)*plVar3;
  puVar4[-1] = *puVar4;
  puVar4[-2] = puVar4[-1];
  uVar5 = puVar4[-2];
  puVar4[-2] = unaff_R13;
  LOCK();
  puVar4[-2] = puVar4;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[-2];
  *puVar4 = uVar5;
  puVar4[-1] = uVar5;
  puVar4[-1] = param_1;
  puVar4[-2] = param_3;
  uVar5 = puVar4[-2];
  puVar4[-2] = 0xc975d;
  *puVar4 = puVar4[-2];
  thunk_FUN_1e5dd97d586(puVar4[-1],lVar2,uVar5,uVar1);
  return;
}

