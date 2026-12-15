/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7cd2d
 * RVA: 0x107CD2D
 * Ghidra symbol: FUN_1e5ddc7cd2d
 * Signature: undefined FUN_1e5ddc7cd2d(void)
 */

void FUN_1e5ddc7cd2d(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RDI;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R13;
  longlong unaff_retaddr;
  
  *(undefined8 *)(unaff_retaddr + -0x10) = in_R10;
  *(undefined8 *)(unaff_retaddr + -8) = *(undefined8 *)(unaff_retaddr + -0x10);
  *(undefined8 *)(unaff_retaddr + -0x10) = in_R10;
  *(ulonglong *)(unaff_retaddr + -0x10) = *(ulonglong *)(unaff_retaddr + -0x10) ^ 0x57bd8133;
  *(undefined8 *)(unaff_retaddr + -0x10) = unaff_RDI;
  *(undefined8 *)(unaff_retaddr + -8) = 0x10d87a5;
  uVar3 = *(undefined8 *)(unaff_retaddr + -0x10);
  *(undefined8 *)(unaff_retaddr + -0x18) = unaff_RBP;
  LOCK();
  *(longlong *)(unaff_retaddr + -0x18) = unaff_retaddr + -0x18;
  UNLOCK();
  puVar4 = *(undefined8 **)(unaff_retaddr + -0x18);
  *puVar4 = in_RAX;
  puVar4[1] = *puVar4;
  *puVar4 = 0x7ddf5111;
  puVar4[-1] = 0x7f9569e9;
  puVar4[-2] = 0x73df801b;
  puVar4[-2] = unaff_RBX;
  puVar4[-1] = puVar4[-2];
  *puVar4 = puVar4[-1];
  puVar4[-1] = puVar4[4];
  puVar4[-2] = puVar4[-1];
  puVar4[-3] = puVar4[-2];
  uVar5 = puVar4[-3];
  puVar4[-1] = puVar4[2];
  puVar4[-2] = puVar4[-1];
  uVar2 = puVar4[-2];
  puVar4[-3] = param_2;
  LOCK();
  uVar1 = puVar4[-3];
  puVar4[-3] = puVar4 + -1;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[-3];
  *puVar4 = 0x7aee2184;
  puVar4[-1] = uVar5;
  *puVar4 = puVar4[-1];
  puVar4[3] = *puVar4;
  puVar4[-1] = uVar5;
  LOCK();
  puVar4[-1] = puVar4 + -1;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[-1];
  *puVar4 = unaff_R13;
  puVar4[1] = uVar2;
  puVar4[6] = puVar4[1];
  puVar4[1] = puVar4[2];
  uVar5 = puVar4[1];
  puVar4[1] = uVar3;
  LOCK();
  uVar2 = puVar4[1];
  puVar4[1] = puVar4 + 3;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[1];
  puVar4[-1] = *puVar4;
  puVar4[-1] = 0x7bdb6077;
  puVar4[-1] = param_4;
  puVar4[-2] = puVar4 + 1;
  puVar4[-3] = puVar4[-1];
  uVar3 = puVar4[-3];
  puVar4[-1] = puVar4[-2];
  lVar6 = puVar4[-1];
  *(undefined8 *)(lVar6 + -8) = in_R11;
  *(undefined8 *)(lVar6 + -0x10) = uVar5;
  *(undefined8 *)(lVar6 + -0x18) = uVar2;
  *(undefined1 **)(lVar6 + -0x18) = &DAT_00339be0;
  *(undefined8 *)(lVar6 + -8) = *(undefined8 *)(lVar6 + -0x18);
  thunk_FUN_1e5dd9a3586(param_1,uVar1,param_3,uVar3);
  return;
}

