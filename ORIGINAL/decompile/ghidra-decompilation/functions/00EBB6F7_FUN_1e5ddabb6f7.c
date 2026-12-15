/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddabb6f7
 * RVA: 0xEBB6F7
 * Ghidra symbol: FUN_1e5ddabb6f7
 * Signature: undefined FUN_1e5ddabb6f7(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddabb6f7(longlong param_1,undefined8 param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  undefined1 in_CF;
  float10 in_ST0;
  
  _DAT_1e64512d47e = (short)ROUND(in_ST0);
  param_1 = param_1 + -1;
  if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pbVar1 = (byte *)(CONCAT62((int6)((ulonglong)unaff_RBX >> 0x10),CONCAT11(0xbe,(char)unaff_RBX)) +
                   0x41);
  bVar3 = ((byte)param_1 & 0x1f) % 9;
  bVar2 = *pbVar1;
  *pbVar1 = bVar2 << bVar3 | (byte)(CONCAT11(in_CF,bVar2) >> 9 - bVar3);
  thunk_FUN_1e5dd94d2b5(param_1,param_2,in_RAX);
  return;
}

