/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd080710
 * RVA: 0x480710
 * Ghidra symbol: llhttp_set_lenient_transfer_encoding
 * Signature: undefined llhttp_set_lenient_transfer_encoding(void)
 */

void llhttp_set_lenient_transfer_encoding(longlong param_1,int param_2)

{
  ushort uVar1;
  
                    /* 0x480710  65  llhttp_set_lenient_transfer_encoding */
  uVar1 = *(ushort *)(param_1 + 0x4e) | 8;
  if (param_2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x4e) & 0xfff7;
  }
  *(ushort *)(param_1 + 0x4e) = uVar1;
  return;
}

