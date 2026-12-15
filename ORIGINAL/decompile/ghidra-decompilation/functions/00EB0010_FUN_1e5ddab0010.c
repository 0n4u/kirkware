/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddab0010
 * RVA: 0xEB0010
 * Ghidra symbol: FUN_1e5ddab0010
 * Signature: undefined FUN_1e5ddab0010(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddab0010(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  int in_EAX;
  uint uVar2;
  undefined1 *unaff_RDI;
  
  *(char *)(param_2 + 0x3b221361) =
       *(char *)(param_2 + 0x3b221361) + (char)((ulonglong)param_1 >> 8);
  uVar2 = in_EAX + 0x49bcc254U | 0x277f44db;
  pbVar1 = (byte *)((ulonglong)uVar2 - 0x56dd23b3);
  *pbVar1 = *pbVar1 & ((byte)param_1 ^ (byte)param_2);
  *unaff_RDI = (char)uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

