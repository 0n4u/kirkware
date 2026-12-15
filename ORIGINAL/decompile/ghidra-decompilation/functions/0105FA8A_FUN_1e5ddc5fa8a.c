/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc5fa8a
 * RVA: 0x105FA8A
 * Ghidra symbol: FUN_1e5ddc5fa8a
 * Signature: undefined FUN_1e5ddc5fa8a(void)
 */

void FUN_1e5ddc5fa8a(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 *unaff_R13;
  undefined8 unaff_R14;
  
  unaff_R13[-1] = in_RAX;
  *unaff_R13 = unaff_R13[-1];
  unaff_R13[3] = *unaff_R13;
  *unaff_R13 = param_1;
  unaff_R13[5] = unaff_RBX;
  unaff_R13[-1] = *unaff_R13;
  uVar1 = unaff_R13[-1];
  unaff_R13[-1] = unaff_RSI;
  LOCK();
  unaff_R13[-1] = unaff_R13 + 1;
  UNLOCK();
  puVar2 = (undefined8 *)unaff_R13[-1];
  puVar2[-1] = *puVar2;
  puVar2[-1] = uVar1;
  LOCK();
  uVar1 = puVar2[-1];
  puVar2[-1] = puVar2 + 1;
  UNLOCK();
  puVar2 = (undefined8 *)puVar2[-1];
  puVar2[-1] = *puVar2;
  puVar2[-2] = puVar2[-1];
  puVar2[-1] = unaff_RDI;
  LOCK();
  puVar2[-1] = puVar2 + 1;
  UNLOCK();
  lVar3 = puVar2[-1];
  *(undefined8 *)(lVar3 + -8) = 0x7fdf66fd;
  *(undefined8 *)(lVar3 + -8) = param_4;
  *(undefined8 *)(lVar3 + -0x10) = unaff_R14;
  *(undefined8 *)(lVar3 + -0x10) = in_R10;
  *(undefined8 *)(lVar3 + -0x18) = uVar1;
  *(undefined8 *)(lVar3 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586(*(undefined8 *)(lVar3 + -0x18),param_2,param_3,param_4);
  return;
}

