/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff75a0
 * RVA: 0x3F75A0
 * Ghidra symbol: FUN_1e5dcff75a0
 * Signature: undefined FUN_1e5dcff75a0(void)
 */

int FUN_1e5dcff75a0(undefined8 param_1,longlong param_2,int *param_3,int param_4)

{
  int iVar1;
  
  if (*param_3 != 0) {
    iVar1 = FUN_1e5dcf4b870(param_2);
    if ((iVar1 != 0) && (param_4 == 0)) {
      if (*(longlong *)(param_2 + 0x20) == 0) {
        FUN_1e5dcfe90a0(param_1,
                        "Error while processing content unencoding: Unknown failure within decompression software."
                       );
      }
      else {
        FUN_1e5dcfe90a0(param_1,"Error while processing content unencoding: %s");
      }
      param_4 = 0x3d;
    }
    *param_3 = 0;
  }
  return param_4;
}

