/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbfbf42
 * RVA: 0xFFBF42
 * Ghidra symbol: FUN_1e5ddbfbf42
 * Signature: undefined FUN_1e5ddbfbf42(void)
 */

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_1e5ddbfbf42(byte param_1,longlong param_2)

{
  byte *pbVar1;
  uint *puVar2;
  bool bVar3;
  bool bVar4;
  undefined1 in_AL;
  byte in_AH;
  undefined2 in_register_00000002;
  undefined4 in_register_00000004;
  uint uVar5;
  byte unaff_BL;
  undefined4 *unaff_RSI;
  bool bVar6;
  char in_OF;
  
  bVar6 = (in_AH & 4) == 0;
  if ((in_AH & 0x40) == 0 && (bool)in_OF == ((in_AH & 0x80) != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar2 = (uint *)(param_2 + -0x24d115f6);
  *puVar2 = *puVar2 >> (param_1 & 0x1f);
  bVar3 = (param_1 & 0x1f) != 0;
  bVar4 = (POPCOUNT(*puVar2 & 0xff) & 1U) != 0;
  if ((bVar3 || bVar6) && (!bVar3 || bVar4)) {
    uVar5 = (int)param_2 << 1;
    in_AH = ((int)uVar5 < 0) << 7 | (uVar5 == 0) << 6 | ((in_AH & 0x10) != 0) << 4 |
            ((POPCOUNT(uVar5 & 0xff) & 1U) == 0) << 2 | 2U | (int)param_2 < 0;
  }
  else {
    out(0xe0,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL)));
    if ((bVar3 || bVar6) && (!bVar3 || bVar4)) {
      out(0xe7,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL)));
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  pbVar1 = (byte *)(CONCAT44(in_register_00000004,
                             CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL))) + 0x2b);
  *pbVar1 = *pbVar1 | unaff_BL;
  return *unaff_RSI;
}

