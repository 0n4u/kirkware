/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd080740
 * RVA: 0x480740
 * Ghidra symbol: llhttp_set_lenient_version
 * Signature: undefined llhttp_set_lenient_version(void)
 */

void llhttp_set_lenient_version(longlong param_1,int param_2)

{
  ushort uVar1;
  
                    /* 0x480740  66  llhttp_set_lenient_version */
  uVar1 = *(ushort *)(param_1 + 0x4e) | 0x10;
  if (param_2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x4e) & 0xffef;
  }
  *(ushort *)(param_1 + 0x4e) = uVar1;
  return;
}

