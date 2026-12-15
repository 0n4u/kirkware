/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd080620
 * RVA: 0x480620
 * Ghidra symbol: llhttp_set_lenient_keep_alive
 * Signature: undefined llhttp_set_lenient_keep_alive(void)
 */

void llhttp_set_lenient_keep_alive(longlong param_1,int param_2)

{
  ushort uVar1;
  
                    /* 0x480620  60  llhttp_set_lenient_keep_alive */
  uVar1 = *(ushort *)(param_1 + 0x4e) | 4;
  if (param_2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x4e) & 0xfffb;
  }
  *(ushort *)(param_1 + 0x4e) = uVar1;
  return;
}

