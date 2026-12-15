/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd053aa0
 * RVA: 0x453AA0
 * Ghidra symbol: FUN_1e5dd053aa0
 * Signature: undefined FUN_1e5dd053aa0(void)
 */

longlong FUN_1e5dd053aa0(longlong param_1,ulonglong param_2,int param_3)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x480);
  if (lVar1 != 0) {
    if (param_2 <= *(ulonglong *)(param_1 + 0x488)) {
      return lVar1;
    }
    *(undefined8 *)(param_1 + 0x480) = 0;
    *(undefined8 *)(param_1 + 0x488) = 0;
    FUN_1e5dd04de40(param_1,lVar1);
  }
  lVar1 = FUN_1e5dd04df30(param_1,param_2);
  if (lVar1 == 0) {
    if (param_3 < 2) {
      if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd044ae0(param_1,"insufficient memory to read chunk");
      }
      FUN_1e5dd044b80();
    }
  }
  else {
    FUN_1e5dd16b110(lVar1,0,param_2);
    *(longlong *)(param_1 + 0x480) = lVar1;
    *(ulonglong *)(param_1 + 0x488) = param_2;
  }
  return lVar1;
}

