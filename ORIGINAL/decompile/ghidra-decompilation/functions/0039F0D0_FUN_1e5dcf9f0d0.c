/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9f0d0
 * RVA: 0x39F0D0
 * Ghidra symbol: FUN_1e5dcf9f0d0
 * Signature: undefined FUN_1e5dcf9f0d0(void)
 */

longlong FUN_1e5dcf9f0d0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = FUN_1e5dcf7db20(&PTR_s_font_format_1e5dd198cc0);
  if (lVar1 == 0) {
    if ((param_1 != 0) && (*(longlong *)(param_1 + 8) != 0)) {
      plVar2 = (longlong *)FUN_1e5dcf75b70(*(longlong *)(param_1 + 8),&DAT_1e5dd1979c4);
      if (plVar2 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcf9f127. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        lVar1 = (**(code **)(*plVar2 + 0x30))(plVar2,param_2,*(code **)(*plVar2 + 0x30));
        return lVar1;
      }
    }
    lVar1 = 0;
  }
  return lVar1;
}

