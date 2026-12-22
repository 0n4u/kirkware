/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd080590
 * RVA: 0x480590
 * Ghidra symbol: llhttp_set_lenient_chunked_length
 * Signature: undefined llhttp_set_lenient_chunked_length(void)
 */

void llhttp_set_lenient_chunked_length(longlong param_1,int param_2)

{
  ushort uVar1;
  
                    /* 0x480590  57  llhttp_set_lenient_chunked_length */
  uVar1 = *(ushort *)(param_1 + 0x4e) | 2;
  if (param_2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x4e) & 0xfffd;
  }
  *(ushort *)(param_1 + 0x4e) = uVar1;
  return;
}

