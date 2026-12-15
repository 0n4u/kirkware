/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcafae6
 * RVA: 0x10AFAE6
 * Ghidra symbol: FUN_1e5ddcafae6
 * Signature: undefined FUN_1e5ddcafae6(void)
 */

void FUN_1e5ddcafae6(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  char *in_RAX;
  undefined8 unaff_RBX;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R12;
  undefined8 unaff_R14;
  longlong unaff_retaddr;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  pbVar1 = (byte *)(in_RAX + -0x79);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + (byte)param_1;
  *(undefined8 *)(unaff_retaddr + -8) = unaff_R12;
  *(undefined8 *)(unaff_retaddr + -0x10) = in_R10;
  *(undefined8 *)(unaff_retaddr + -0x18) = unaff_R12;
  *(undefined8 *)(unaff_retaddr + -0x18) = param_1;
  uVar4 = *(undefined8 *)(unaff_retaddr + -0x18);
  *(ulonglong *)(unaff_retaddr + 0x10) =
       CONCAT71((int7)((ulonglong)in_RAX >> 8),((char)in_RAX + -0x24) - CARRY1(bVar2,(byte)param_1))
  ;
  *(undefined8 *)(unaff_retaddr + -0x10) = param_4;
  LOCK();
  uVar3 = *(undefined8 *)(unaff_retaddr + -0x10);
  *(longlong *)(unaff_retaddr + -0x10) = unaff_retaddr + -0x10;
  UNLOCK();
  puVar5 = *(undefined8 **)(unaff_retaddr + -0x10);
  *puVar5 = unaff_RBX;
  puVar5[1] = *puVar5;
  puVar5[6] = puVar5[1];
  puVar5[1] = puVar5[2];
  *puVar5 = puVar5[1];
  puVar5[2] = puVar5[3];
  puVar5[1] = puVar5[2];
  puVar5[3] = 0x3f9f7791;
  puVar5[3] = unaff_R14;
  puVar5[2] = unaff_R14;
  puVar5[2] = puVar5[2] + 0x1a3c35d2;
  puVar5[2] = in_R11;
  puVar5[3] = 0x346952;
  thunk_FUN_1e5dd9a5586(uVar4,param_2,param_3,uVar3);
  return;
}

