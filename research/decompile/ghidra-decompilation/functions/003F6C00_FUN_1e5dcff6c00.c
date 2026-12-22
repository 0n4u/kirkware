/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff6c00
 * RVA: 0x3F6C00
 * Ghidra symbol: FUN_1e5dcff6c00
 * Signature: undefined FUN_1e5dcff6c00(void)
 */

undefined8 FUN_1e5dcff6c00(undefined8 param_1,longlong param_2)

{
  int iVar1;
  
  *(undefined1 **)(param_2 + 0x4058) = &LAB_1e5dcff7920;
  *(undefined1 **)(param_2 + 0x4060) = &LAB_1e5dcff7930;
  iVar1 = FUN_1e5dcf49ec0(param_2 + 0x4028,"1.3.1",0x58);
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0x20) = 1;
    return 0;
  }
  if (*(longlong *)(param_2 + 0x4048) != 0) {
    FUN_1e5dcfe90a0(param_1,"Error while processing content unencoding: %s");
    return 0x3d;
  }
  FUN_1e5dcfe90a0(param_1,
                  "Error while processing content unencoding: Unknown failure within decompression software."
                 );
  return 0x3d;
}

