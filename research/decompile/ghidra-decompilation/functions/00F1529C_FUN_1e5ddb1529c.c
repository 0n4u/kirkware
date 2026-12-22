/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb1529c
 * RVA: 0xF1529C
 * Ghidra symbol: FUN_1e5ddb1529c
 * Signature: undefined FUN_1e5ddb1529c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb1529c(longlong param_1,undefined2 param_2)

{
  longlong lVar1;
  byte bVar2;
  byte unaff_BH;
  undefined1 in_CF;
  undefined1 in_SF;
  
  while( true ) {
    lVar1 = func_0x01e5665cfc2d();
    if (!(bool)in_SF) break;
    *(char *)(lVar1 + 0x61) = *(char *)(lVar1 + 0x61) + (char)lVar1;
    param_1 = param_1 + -1;
    if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    in_CF = 0;
    bVar2 = (byte)param_2 & unaff_BH;
    param_2 = CONCAT11((char)((ushort)param_2 >> 8),bVar2);
    in_SF = (char)bVar2 < '\0';
    DAT_e8541d6a = in(param_2);
  }
  in(param_2);
  if ((bool)in_CF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

