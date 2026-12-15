/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0806e0
 * RVA: 0x4806E0
 * Ghidra symbol: llhttp_set_lenient_spaces_after_chunk_size
 * Signature: undefined llhttp_set_lenient_spaces_after_chunk_size(void)
 */

void llhttp_set_lenient_spaces_after_chunk_size(longlong param_1,int param_2)

{
  ushort uVar1;
  
                    /* 0x4806e0  64  llhttp_set_lenient_spaces_after_chunk_size */
  uVar1 = *(ushort *)(param_1 + 0x4e) | 0x200;
  if (param_2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x4e) & 0xfdff;
  }
  *(ushort *)(param_1 + 0x4e) = uVar1;
  return;
}

