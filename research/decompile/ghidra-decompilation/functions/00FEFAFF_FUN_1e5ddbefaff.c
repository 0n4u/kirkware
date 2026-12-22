/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbefaff
 * RVA: 0xFEFAFF
 * Ghidra symbol: FUN_1e5ddbefaff
 * Signature: undefined FUN_1e5ddbefaff(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbefaff(byte param_1)

{
  byte *pbVar1;
  uint in_EAX;
  ulonglong uVar2;
  byte unaff_BH;
  
  uVar2 = (ulonglong)in_EAX;
  pbVar1 = (byte *)(uVar2 - 0x4a);
  *pbVar1 = *pbVar1 & unaff_BH;
  if ((char)*pbVar1 < '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(uVar2 + 0x6c) = *(char *)(uVar2 + 0x6c) + '\x01';
  *(byte *)(uVar2 + 0x6f70739c) = *(byte *)(uVar2 + 0x6f70739c) >> 1;
  *(char *)(ulonglong)(in_EAX * -0x59) = *(char *)(ulonglong)(in_EAX * -0x59) << (param_1 & 0x1f);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

