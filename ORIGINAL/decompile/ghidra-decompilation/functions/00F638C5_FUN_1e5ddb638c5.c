/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb638c5
 * RVA: 0xF638C5
 * Ghidra symbol: FUN_1e5ddb638c5
 * Signature: undefined FUN_1e5ddb638c5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

undefined1 FUN_1e5ddb638c5(longlong param_1,byte param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  code *pcVar3;
  byte in_AL;
  undefined1 uVar4;
  uint uVar5;
  byte bVar6;
  uint unaff_EBX;
  int unaff_EDI;
  undefined4 unaff_0000003c;
  byte *unaff_retaddr;
  undefined4 local_res8;
  
  pbVar1 = (byte *)(longlong)(unaff_EDI + 0x3eac1a1c);
  *pbVar1 = *pbVar1 | param_2;
  if ((char)*pbVar1 < '\0') {
    uVar4 = in((short)unaff_retaddr);
    if (param_1 == 1 || *pbVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    return uVar4;
  }
  uVar5 = (uint)param_1 & unaff_EBX;
  bVar6 = (byte)(uVar5 >> 8);
  *unaff_retaddr = *unaff_retaddr ^ bVar6;
  if ('\0' < (char)*unaff_retaddr) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pbVar1 = (byte *)(CONCAT44(unaff_0000003c,unaff_EDI) + -0x5e);
  *pbVar1 = *pbVar1 ^ bVar6;
  uVar2 = *(undefined4 *)((ulonglong)uVar5 - 0x7a);
  if (-1 < (char)*pbVar1) {
    pbVar1 = (byte *)((ulonglong)CONCAT22((short)((uint)uVar2 >> 0x10),CONCAT11(0x58,(char)uVar2)) -
                     0x68fee2d0);
    *pbVar1 = *pbVar1 & in_AL;
    *(undefined4 *)(unaff_retaddr + -0x7b) = local_res8;
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return uVar4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

