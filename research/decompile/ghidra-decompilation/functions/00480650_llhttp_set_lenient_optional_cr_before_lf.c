/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd080650
 * RVA: 0x480650
 * Ghidra symbol: llhttp_set_lenient_optional_cr_before_lf
 * Signature: undefined llhttp_set_lenient_optional_cr_before_lf(void)
 */

void llhttp_set_lenient_optional_cr_before_lf(longlong param_1,int param_2)

{
  ushort uVar1;
  
                    /* 0x480650  61  llhttp_set_lenient_optional_cr_before_lf */
  uVar1 = *(ushort *)(param_1 + 0x4e) | 0x100;
  if (param_2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x4e) & 0xfeff;
  }
  *(ushort *)(param_1 + 0x4e) = uVar1;
  return;
}

