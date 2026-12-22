/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaceb8c
 * RVA: 0xECEB8C
 * Ghidra symbol: FUN_1e5ddaceb8c
 * Signature: undefined FUN_1e5ddaceb8c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

undefined1 FUN_1e5ddaceb8c(undefined8 param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  byte bVar6;
  longlong unaff_RBP;
  undefined1 *unaff_RSI;
  int unaff_EDI;
  bool bVar7;
  
  do {
    in((short)param_2);
    bVar6 = (byte)((ulonglong)param_1 >> 8);
    uVar4 = (ulonglong)param_1 >> 0x10;
    uVar5 = (undefined1)param_1;
    uVar2 = (uint)CARRY1(bVar6,*(byte *)(unaff_RBP + 0x17d67749));
    bVar7 = SBORROW4(param_2,unaff_EDI);
    iVar3 = param_2 - unaff_EDI;
    param_2 = iVar3 - uVar2;
    if (param_2 != 0 && (bVar7 != SBORROW4(iVar3,uVar2)) == param_2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = *unaff_RSI;
    param_1 = 0;
    unaff_RSI = unaff_RSI + 1;
  } while (CONCAT62((int6)uVar4,CONCAT11(bVar6 + *(byte *)(unaff_RBP + 0x17d67749),uVar5)) == 1);
  return uVar1;
}

