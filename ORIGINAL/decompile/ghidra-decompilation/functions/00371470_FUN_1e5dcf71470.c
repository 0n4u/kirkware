/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf71470
 * RVA: 0x371470
 * Ghidra symbol: FUN_1e5dcf71470
 * Signature: undefined FUN_1e5dcf71470(void)
 */

undefined8 FUN_1e5dcf71470(longlong param_1)

{
  char *local_48;
  undefined1 local_40;
  undefined **local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [24];
  
  if ((1 < *(byte *)(param_1 + 8)) && (*(byte *)(param_1 + 8) != 7)) {
    return 0;
  }
  if (((*(byte *)(param_1 + 9) & 0xf) != 4) &&
     (((*(byte *)(param_1 + 9) & 0x70) == 0 && ((*(byte *)(param_1 + 10) & 1) == 0)))) {
    return 1;
  }
  local_38 = &PTR_FUN_1e5dd190d98;
  local_30 = 0;
  uStack_28 = 0;
  local_48 = "invalid format specifier for char";
  local_40 = 1;
  FUN_1e5dd0bd930(&local_48,&local_30);
  local_38 = &PTR_FUN_1e5dd191608;
  FUN_1e5dcf6edc0(local_20,&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_20,&DAT_1e5dd2f1188);
}

