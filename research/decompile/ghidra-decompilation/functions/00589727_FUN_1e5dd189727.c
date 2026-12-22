/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd189727
 * RVA: 0x589727
 * Ghidra symbol: FUN_1e5dd189727
 * Signature: undefined FUN_1e5dd189727(void)
 */

void FUN_1e5dd189727(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  
  if (*(int *)(param_2 + 0x78) != 0) {
    if (*(int *)(param_2 + 0x40) != 0) {
      uVar1 = *(uint *)(param_2 + 0x60);
      *(byte *)((&DAT_1e5dd3e5cd0)[(longlong)(int)uVar1 >> 6] + 0x38 +
               (ulonglong)(uVar1 & 0x3f) * 0x48) =
           *(byte *)((&DAT_1e5dd3e5cd0)[(longlong)(int)uVar1 >> 6] + 0x38 +
                    (ulonglong)(uVar1 & 0x3f) * 0x48) & 0xfe;
    }
    __acrt_lowio_unlock_fh(*(undefined4 *)(param_2 + 0x60));
  }
  return;
}

