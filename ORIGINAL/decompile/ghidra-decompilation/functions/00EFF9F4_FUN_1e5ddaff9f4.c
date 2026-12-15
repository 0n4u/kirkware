/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaff9f4
 * RVA: 0xEFF9F4
 * Ghidra symbol: FUN_1e5ddaff9f4
 * Signature: undefined FUN_1e5ddaff9f4(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaff9f4(undefined8 param_1,undefined2 param_2)

{
  char *pcVar1;
  byte *pbVar2;
  undefined1 in_AL;
  undefined1 uVar3;
  undefined7 in_register_00000001;
  undefined8 unaff_retaddr;
  
  LOCK();
  pcVar1 = (char *)(CONCAT71(in_register_00000001,in_AL) + -0x7d);
  *pcVar1 = *pcVar1 + (byte)unaff_retaddr;
  UNLOCK();
  uVar3 = in(param_2);
  pbVar2 = (byte *)(CONCAT71(in_register_00000001,uVar3) + -0x7d);
  *pbVar2 = *pbVar2 | (byte)unaff_retaddr;
  uVar3 = in(param_2);
  pbVar2 = (byte *)(CONCAT71(in_register_00000001,uVar3) + 0x2f);
  *pbVar2 = *pbVar2 | (byte)((ulonglong)unaff_retaddr >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

