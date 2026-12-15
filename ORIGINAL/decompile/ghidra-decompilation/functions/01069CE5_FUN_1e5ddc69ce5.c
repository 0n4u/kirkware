/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc69ce5
 * RVA: 0x1069CE5
 * Ghidra symbol: FUN_1e5ddc69ce5
 * Signature: undefined FUN_1e5ddc69ce5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc69ce5(short param_1,undefined8 param_2)

{
  undefined4 uVar1;
  char cVar2;
  code *pcVar3;
  byte unaff_BL;
  undefined8 *puVar4;
  undefined8 unaff_RBP;
  undefined8 *puVar5;
  int *unaff_RSI;
  undefined4 *unaff_RDI;
  undefined8 uStack_10;
  
  uVar1 = in((short)param_2);
  *unaff_RDI = uVar1;
  if ((POPCOUNT(*unaff_RSI - unaff_RDI[1] & 0xff) & 1U) != 0) {
    puVar5 = (undefined8 *)CONCAT62((int6)((ulonglong)unaff_RBP >> 0x10),param_1 * -0x48);
    out((char)unaff_RSI[1],CONCAT11((byte)((ulonglong)param_2 >> 8) ^ unaff_BL,(char)param_2));
    puVar4 = (undefined8 *)&stack0xfffffffffffffff8;
    cVar2 = '\x05';
    do {
      puVar5 = puVar5 + -1;
      puVar4 = puVar4 + -1;
      *puVar4 = *puVar5;
      cVar2 = cVar2 + -1;
    } while ('\0' < cVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar3 = (code *)swi(0x32);
  (*pcVar3)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

