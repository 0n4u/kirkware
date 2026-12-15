/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda82038
 * RVA: 0xE82038
 * Ghidra symbol: FUN_1e5dda82038
 * Signature: undefined FUN_1e5dda82038(void)
 */

void FUN_1e5dda82038(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  char *in_RAX;
  undefined8 unaff_RDI;
  ulonglong uVar5;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_retaddr;
  
  in_RAX[-0x7f] = in_RAX[-0x7f] | (byte)param_1;
  *(undefined4 *)in_RAX = *(undefined4 *)in_RAX;
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  *(undefined8 *)(param_1 + -8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + -0x10) = *(undefined8 *)(param_1 + -8);
  *(undefined8 *)(param_1 + -0x18) = *(undefined8 *)(param_1 + -0x10);
  *(undefined8 *)(param_1 + -8) = 0x4eb708f1;
  *(undefined8 *)(param_1 + -0x10) = 0x6ff77d82;
  *(undefined8 *)(param_1 + -0x10) = param_3;
  *(undefined8 *)(param_1 + -8) = unaff_R13;
  uVar3 = *(undefined8 *)(param_1 + -0x10);
  *(char **)(param_1 + 0x10) = in_RAX;
  *(undefined8 *)(param_1 + -8) = param_4;
  uVar5 = param_1 - 8U ^ *(ulonglong *)(param_1 + -8);
  *(ulonglong *)(param_1 + -8) = *(ulonglong *)(param_1 + -8) ^ uVar5;
  uVar1 = *(ulonglong *)(param_1 + -8);
  puVar4 = *(undefined8 **)(param_1 + -8);
  *puVar4 = *(undefined8 *)(param_1 + -0x18);
  puVar4[5] = *puVar4;
  *puVar4 = puVar4[1];
  puVar4[-1] = *puVar4;
  puVar4[1] = puVar4[2];
  puVar4[1] = unaff_RDI;
  LOCK();
  puVar4[1] = puVar4 + 3;
  UNLOCK();
  lVar2 = puVar4[1];
  *(undefined8 *)(lVar2 + -8) = 0x3dfe59aa;
  *(undefined8 *)(lVar2 + -0x10) = unaff_R14;
  *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar2 + -0x10);
  *(undefined8 *)(lVar2 + -0x10) = unaff_R14;
  *(undefined8 *)(lVar2 + -8) = 0x2fe2b9;
  thunk_FUN_1e5dd997586(unaff_retaddr,param_2,uVar3,uVar5 ^ uVar1);
  return;
}

