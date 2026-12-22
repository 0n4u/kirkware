/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda769e1
 * RVA: 0xE769E1
 * Ghidra symbol: FUN_1e5dda769e1
 * Signature: undefined FUN_1e5dda769e1(void)
 */

void FUN_1e5dda769e1(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 in_R10;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = unaff_RBX;
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[-1] = unaff_retaddr[4];
  unaff_retaddr[-2] = unaff_retaddr[-1];
  unaff_retaddr[-3] = unaff_retaddr[-2];
  uVar1 = unaff_retaddr[-3];
  unaff_retaddr[-1] = unaff_retaddr[2];
  unaff_retaddr[-2] = unaff_retaddr[-1];
  unaff_retaddr[-3] = unaff_retaddr[-2];
  uVar2 = unaff_retaddr[-3];
  unaff_retaddr[-1] = 0x35dd73e7;
  unaff_retaddr[-2] = uVar1;
  LOCK();
  uVar1 = unaff_retaddr[-2];
  unaff_retaddr[-2] = unaff_retaddr + -2;
  UNLOCK();
  puVar3 = (undefined8 *)unaff_retaddr[-2];
  *puVar3 = uVar1;
  puVar3[1] = *puVar3;
  puVar3[4] = puVar3[1];
  puVar3[1] = in_R10;
  *puVar3 = puVar3 + 1;
  puVar3[-1] = puVar3[1];
  puVar3[1] = *puVar3;
  puVar3 = (undefined8 *)puVar3[1];
  *puVar3 = uVar2;
  puVar3[5] = *puVar3;
  *puVar3 = puVar3[1];
  puVar3[-1] = *puVar3;
  puVar3[1] = puVar3[2];
  *puVar3 = puVar3[1];
  puVar3[2] = param_3;
  puVar3[1] = unaff_RBP;
  *puVar3 = param_1;
  puVar3[2] = 0x1940e;
  thunk_FUN_1e5dd99b586(*puVar3,param_2,param_3);
  return;
}

