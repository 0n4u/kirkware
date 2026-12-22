/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9fec5b
 * RVA: 0xDFEC5B
 * Ghidra symbol: FUN_1e5dd9fec5b
 * Signature: undefined FUN_1e5dd9fec5b(void)
 */

/* WARNING: Instruction at (ram,0x01e5dd9fec7d) overlaps instruction at (ram,0x01e5dd9fec7c)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: RCX : 0x01e5dd9fec81 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

ulonglong FUN_1e5dd9fec5b(undefined8 param_1,undefined2 param_2)

{
  uint in_EAX;
  uint uVar1;
  ulonglong uVar2;
  uint unaff_EBX;
  int unaff_EBP;
  uint uVar3;
  uint *unaff_RSI;
  longlong unaff_RDI;
  undefined1 in_CF;
  undefined1 in_ZF;
  char in_SF;
  undefined1 in_OF;
  
  do {
    uVar1 = in_EAX;
    if (!(bool)in_CF && !(bool)in_ZF) {
      if (!(bool)in_ZF && in_OF == in_SF) {
        if (!(bool)in_OF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x01e5dd9fec7c:
      uVar2 = FUN_1e5ddab94f2(param_1,param_2);
      return uVar2;
    }
    param_2 = CONCAT11((char)((ushort)param_2 >> 8),0xdb);
    out(param_2,(char)unaff_EBX);
    uVar3 = (int)unaff_RSI << 7;
    in_CF = (int)unaff_RSI << 6 < 0;
    in_OF = false;
    in_SF = (int)uVar3 < 0;
    in_ZF = uVar3 == 0;
    unaff_RSI = (uint *)(ulonglong)uVar3 + 1;
    in_EAX = *(uint *)(ulonglong)uVar3;
    if (POPCOUNT(uVar3 & 0xff) == '\0') {
      if (-1 < *(int *)(unaff_RDI + -0x10871c63) - unaff_EBP) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      goto code_r0x01e5dd9fec7c;
    }
    unaff_RDI = unaff_RDI + 1;
    unaff_EBX = uVar1;
    if (!(bool)in_ZF) {
      out(*unaff_RSI,param_2);
      out(param_2,((byte)in_EAX ^ 0x31) & 0x9e);
      return ((ulonglong)in_EAX ^ 0x31) & 0xffffffffffffff9e;
    }
  } while( true );
}

