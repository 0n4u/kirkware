/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd080680
 * RVA: 0x480680
 * Ghidra symbol: llhttp_set_lenient_optional_crlf_after_chunk
 * Signature: undefined llhttp_set_lenient_optional_crlf_after_chunk(void)
 */

void llhttp_set_lenient_optional_crlf_after_chunk(longlong param_1,int param_2)

{
  ushort uVar1;
  
                    /* 0x480680  62  llhttp_set_lenient_optional_crlf_after_chunk */
  uVar1 = *(ushort *)(param_1 + 0x4e) | 0x80;
  if (param_2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x4e) & 0xff7f;
  }
  *(ushort *)(param_1 + 0x4e) = uVar1;
  return;
}

