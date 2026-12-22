/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd133050
 * RVA: 0x533050
 * Ghidra symbol: FUN_1e5dd133050
 * Signature: undefined FUN_1e5dd133050(void)
 */

void FUN_1e5dd133050(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = param_1[1] ^ param_2[1];
  uVar2 = *param_1 ^ *param_2;
  uVar3 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217230)[uVar1 >> 0x18],
                                     (&DAT_1e5dd217330)[uVar1 >> 0x10 & 0xff]),
                            (&DAT_1e5dd217430)[uVar1 >> 8 & 0xff]),(&DAT_1e5dd217130)[uVar1 & 0xff])
  ;
  uVar1 = CONCAT31(CONCAT21(CONCAT11((&DAT_1e5dd217130)[uVar2 >> 0x18],
                                     (&DAT_1e5dd217230)[uVar2 >> 0x10 & 0xff]),
                            (&DAT_1e5dd217330)[uVar2 >> 8 & 0xff]),(&DAT_1e5dd217430)[uVar2 & 0xff])
          ^ (uVar3 << 8 | (uint)(byte)(&DAT_1e5dd217230)[uVar1 >> 0x18]);
  uVar3 = uVar3 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
  uVar1 = uVar1 ^ (uVar3 >> 8 | uVar3 << 0x18);
  param_3[1] = param_3[1] ^ uVar1;
  *param_3 = (uVar1 >> 8 | uVar1 << 0x18) ^ *param_3 ^ uVar3;
  return;
}

