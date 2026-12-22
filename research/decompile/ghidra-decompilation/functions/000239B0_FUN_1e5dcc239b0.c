/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc239b0
 * RVA: 0x239B0
 * Ghidra symbol: FUN_1e5dcc239b0
 * Signature: undefined FUN_1e5dcc239b0(void)
 */

char * FUN_1e5dcc239b0(char *param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  char *pcVar2;
  
  if (param_3 < *(ulonglong *)(param_2 + 8)) {
    param_2 = *(longlong *)(param_2 + 0x10);
    uVar1 = *(ulonglong *)(param_2 + param_3 * 8);
    param_3 = (uVar1 & 0xfffffffffffffff) + param_2;
    if ((byte)(uVar1 >> 0x3c) < 0xe) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcc239fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar2 = (char *)(*(code *)(IMAGE_DOS_HEADER_1e5dcc00000.e_magic +
                                 *(uint *)(&DAT_1e5dcc23b00 + (uVar1 >> 0x3c) * 4)))();
      return pcVar2;
    }
  }
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  param_1[0x10] = '\0';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  if (*param_1 != '\0') {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc17520("Argument not found.",param_2,param_3);
}

