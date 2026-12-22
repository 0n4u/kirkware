/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb43a40
 * RVA: 0xF43A40
 * Ghidra symbol: FUN_1e5ddb43a40
 * Signature: undefined FUN_1e5ddb43a40(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5ddb43a4b) */

void FUN_1e5ddb43a40(void)

{
  uint in_EAX;
  uint uVar1;
  ulonglong *puVar2;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  uVar1 = in_EAX ^ 0xc;
  while( true ) {
    if ((uVar1 & 0x6652368) == 0) break;
    puVar2 = (ulonglong *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar2 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)(in_IF & 1) * 0x200 |
              (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)(in_AF & 1) * 0x10 |
              (ulonglong)((POPCOUNT(uVar1 & 0x68) & 1U) == 0) * 4 |
              (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
              (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    uVar1 = uVar1 & 0x6652368;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

