/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff6d00
 * RVA: 0x3F6D00
 * Ghidra symbol: FUN_1e5dcff6d00
 * Signature: undefined FUN_1e5dcff6d00(void)
 */

void FUN_1e5dcff6d00(undefined8 param_1,longlong param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x20) != 0) {
    iVar1 = FUN_1e5dcf4b870(param_2 + 0x4028);
    if (iVar1 != 0) {
      if (*(longlong *)(param_2 + 0x4048) == 0) {
        FUN_1e5dcfe90a0(param_1,
                        "Error while processing content unencoding: Unknown failure within decompression software."
                       );
      }
      else {
        FUN_1e5dcfe90a0(param_1,"Error while processing content unencoding: %s");
      }
    }
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  return;
}

