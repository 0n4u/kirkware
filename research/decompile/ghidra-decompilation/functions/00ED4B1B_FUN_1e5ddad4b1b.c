/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad4b1b
 * RVA: 0xED4B1B
 * Ghidra symbol: FUN_1e5ddad4b1b
 * Signature: undefined FUN_1e5ddad4b1b(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddad4b3a) overlaps instruction at (ram,0x01e5ddad4b39)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddad4b1b(longlong param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte unaff_BL;
  undefined4 *unaff_RSI;
  undefined4 *puVar3;
  undefined4 *unaff_RDI;
  bool in_PF;
  
  pbVar1 = (byte *)(unaff_RSI + 4);
  bVar2 = (byte)param_1 & 7;
  *pbVar1 = *pbVar1 >> bVar2 | *pbVar1 << 8 - bVar2;
  if (!in_PF) {
    *unaff_RDI = *unaff_RSI;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((char)(unaff_BL & *(byte *)(param_2 + 0x1a)) < '\x01') {
    puVar3 = (undefined4 *)(ulonglong)(uint)((int)unaff_RSI - *param_2);
    *(char *)(param_1 + 0x56) = *(char *)(param_1 + 0x56) + '\x01';
    LOCK();
    *(int *)((longlong)puVar3 + 0xf) = (int)&stack0x00000000;
    UNLOCK();
    out(*puVar3,(short)param_2);
    FUN_1e5ddbcdef8();
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

