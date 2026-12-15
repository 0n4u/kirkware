/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0805c0
 * RVA: 0x4805C0
 * Ghidra symbol: llhttp_set_lenient_data_after_close
 * Signature: undefined llhttp_set_lenient_data_after_close(void)
 */

void llhttp_set_lenient_data_after_close(longlong param_1,int param_2)

{
  ushort uVar1;
  
                    /* 0x4805c0  58  llhttp_set_lenient_data_after_close */
  uVar1 = *(ushort *)(param_1 + 0x4e) | 0x20;
  if (param_2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x4e) & 0xffdf;
  }
  *(ushort *)(param_1 + 0x4e) = uVar1;
  return;
}

