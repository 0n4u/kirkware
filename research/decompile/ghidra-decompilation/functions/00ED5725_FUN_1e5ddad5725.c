/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad5725
 * RVA: 0xED5725
 * Ghidra symbol: FUN_1e5ddad5725
 * Signature: undefined FUN_1e5ddad5725(void)
 */

void FUN_1e5ddad5725(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 *puVar7;
  undefined8 unaff_R13;
  undefined8 unaff_R15;
  
  puVar7 = (undefined8 *)(ulonglong)((int)&stack0x00000000 - 8);
  *puVar7 = param_4;
  puVar7[-1] = 0x2e3f9373;
  puVar7[-2] = in_RAX;
  puVar7[-1] = puVar7[-2];
  puVar7[-1] = puVar7[-1] ^ 0x7f7b7b83;
  puVar7[3] = puVar7[-1] ^ 0x7f7b7b83;
  uVar3 = *puVar7;
  *puVar7 = 0x7f7f052d;
  puVar7[-1] = unaff_R15;
  LOCK();
  uVar1 = puVar7[-1];
  puVar7[-1] = puVar7 + -1;
  UNLOCK();
  puVar4 = (undefined8 *)puVar7[-1];
  *puVar4 = unaff_RBX;
  puVar4[1] = *puVar4;
  puVar4[6] = puVar4[1];
  puVar4[1] = puVar4[2];
  uVar5 = puVar4[1];
  puVar4[1] = 0x7c3eaf25;
  puVar4[1] = param_2;
  LOCK();
  uVar2 = puVar4[1];
  puVar4[1] = puVar4 + 3;
  UNLOCK();
  puVar4 = (undefined8 *)puVar4[1];
  puVar4[-1] = *puVar4;
  puVar4[-1] = 0x5cff54a4;
  puVar4[-1] = uVar5;
  LOCK();
  puVar4[-1] = puVar4 + 1;
  UNLOCK();
  lVar6 = puVar4[-1];
  *(undefined8 *)(lVar6 + -8) = 0x7ebd1597;
  *(undefined8 *)(lVar6 + -8) = uVar1;
  LOCK();
  *(longlong *)(lVar6 + -8) = lVar6 + -8;
  UNLOCK();
  puVar4 = *(undefined8 **)(lVar6 + -8);
  *puVar4 = unaff_R13;
  puVar4[-1] = unaff_R13;
  puVar4[-1] = puVar4[-1] ^ 0x6dbff61d;
  *puVar4 = 0x32e0b0;
  thunk_FUN_1e5dd99d586(param_1,uVar2,param_3,uVar3);
  return;
}

