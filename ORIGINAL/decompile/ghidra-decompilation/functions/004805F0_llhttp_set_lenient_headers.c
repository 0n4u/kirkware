/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0805f0
 * RVA: 0x4805F0
 * Ghidra symbol: llhttp_set_lenient_headers
 * Signature: undefined llhttp_set_lenient_headers(void)
 */

void llhttp_set_lenient_headers(longlong param_1,int param_2)

{
  ushort uVar1;
  
                    /* 0x4805f0  59  llhttp_set_lenient_headers */
  uVar1 = *(ushort *)(param_1 + 0x4e) | 1;
  if (param_2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x4e) & 0xfffe;
  }
  *(ushort *)(param_1 + 0x4e) = uVar1;
  return;
}

