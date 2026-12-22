/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbef3fc
 * RVA: 0xFEF3FC
 * Ghidra symbol: FUN_1e5ddbef3fc
 * Signature: undefined FUN_1e5ddbef3fc(void)
 */

void FUN_1e5ddbef3fc(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined8 in_R11;
  undefined8 unaff_R12;
  undefined8 unaff_R15;
  longlong unaff_retaddr;
  
  *(undefined8 *)(unaff_retaddr + -8) = 0xfff0623;
  *(undefined8 *)(unaff_retaddr + -0x10) = 0x79d2c557;
  *(ulonglong *)(unaff_retaddr + -0x18) =
       CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)in_RAX + '$');
  *(undefined8 *)(unaff_retaddr + -0x10) = *(undefined8 *)(unaff_retaddr + -0x18);
  *(undefined8 *)(unaff_retaddr + -8) = *(undefined8 *)(unaff_retaddr + -0x10);
  *(undefined8 *)(unaff_retaddr + 0x10) = *(undefined8 *)(unaff_retaddr + -8);
  *(undefined8 *)(unaff_retaddr + -8) = unaff_R12;
  LOCK();
  *(longlong *)(unaff_retaddr + -8) = unaff_retaddr + -8;
  UNLOCK();
  puVar1 = *(ulonglong **)(unaff_retaddr + -8);
  puVar1[-1] = unaff_RBX;
  *puVar1 = puVar1[-1];
  puVar1[5] = *puVar1;
  *puVar1 = puVar1[1];
  *puVar1 = param_1;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 ^ (ulonglong)(puVar1 + 2) ^ uVar2;
  uVar3 = *puVar1;
  puVar4 = (undefined8 *)*puVar1;
  puVar4[-1] = *puVar4;
  puVar4[-2] = puVar4[-1];
  *puVar4 = in_R11;
  puVar4[-1] = 0x5aecb401;
  puVar4[-1] = param_4;
  puVar4[-2] = unaff_R15;
  *puVar4 = 0x332bb6;
  thunk_FUN_1e5dd99d586((ulonglong)(puVar1 + 2) ^ uVar2 ^ uVar3,param_2,param_3,puVar4[-1]);
  return;
}

