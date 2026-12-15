/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9d7c38
 * RVA: 0xDD7C38
 * Ghidra symbol: FUN_1e5dd9d7c38
 * Signature: undefined FUN_1e5dd9d7c38(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9d7c38(byte param_1,longlong param_2)

{
  byte *pbVar1;
  char in_AL;
  char cVar2;
  undefined6 in_register_00000002;
  undefined1 uVar3;
  uint unaff_EBX;
  longlong unaff_RBP;
  uint unaff_ESI;
  
  uVar3 = (undefined1)param_2;
  cVar2 = ((in_AL + -0x32) - (char)((ulonglong)param_2 >> 8)) -
          (unaff_EBX <
          *(uint *)(CONCAT62(in_register_00000002,CONCAT11(uVar3,in_AL + -0x32)) + param_2));
  *(uint *)CONCAT62(in_register_00000002,CONCAT11(uVar3,cVar2)) =
       *(uint *)CONCAT62(in_register_00000002,CONCAT11(uVar3,cVar2)) ^ unaff_ESI;
  pbVar1 = (byte *)(unaff_RBP + -0x43);
  *pbVar1 = *pbVar1 << (param_1 & 7) | *pbVar1 >> 8 - (param_1 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

