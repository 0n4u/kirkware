/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0806b0
 * RVA: 0x4806B0
 * Ghidra symbol: llhttp_set_lenient_optional_lf_after_cr
 * Signature: undefined llhttp_set_lenient_optional_lf_after_cr(void)
 */

void llhttp_set_lenient_optional_lf_after_cr(longlong param_1,int param_2)

{
  ushort uVar1;
  
                    /* 0x4806b0  63  llhttp_set_lenient_optional_lf_after_cr */
  uVar1 = *(ushort *)(param_1 + 0x4e) | 0x40;
  if (param_2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x4e) & 0xffbf;
  }
  *(ushort *)(param_1 + 0x4e) = uVar1;
  return;
}

