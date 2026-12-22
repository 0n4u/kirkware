/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaae8db
 * RVA: 0xEAE8DB
 * Ghidra symbol: FUN_1e5ddaae8db
 * Signature: undefined FUN_1e5ddaae8db(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x01e5ddaae9e5 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddaae8db(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte *pbVar1;
  byte bVar2;
  longlong in_RAX;
  longlong unaff_RBP;
  longlong unaff_RSI;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar3;
  
  uVar3 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
          (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
          (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  pbVar1 = (byte *)(param_1 + -0x4f);
  *pbVar1 = *pbVar1 << 1 | (char)*pbVar1 < '\0';
  *(int *)(unaff_RBP + -0x65116645) = *(int *)(unaff_RBP + -0x65116645) + uVar3;
  *(char *)(unaff_RSI + -0x4c) = *(char *)(unaff_RSI + -0x4c) + -1;
  pbVar1 = (byte *)(in_RAX + 0x6efd8954 + unaff_RBP * 2);
  bVar2 = *pbVar1;
  *pbVar1 = bVar2 >> 3 | bVar2 << 6;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd9a7586(param_1,uVar3,param_3,param_4);
  return;
}

