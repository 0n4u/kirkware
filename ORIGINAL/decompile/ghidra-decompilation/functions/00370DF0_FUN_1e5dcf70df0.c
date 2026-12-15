/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf70df0
 * RVA: 0x370DF0
 * Ghidra symbol: FUN_1e5dcf70df0
 * Signature: undefined FUN_1e5dcf70df0(void)
 */

longlong FUN_1e5dcf70df0(undefined8 *param_1,undefined1 param_2,int param_3)

{
  char *local_48;
  undefined1 local_40;
  undefined **local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [24];
  
  if ((param_3 >> ((byte)*(int *)(param_1 + 2) & 0x1f) & 1U) != 0) {
    *(undefined1 *)(param_1[1] + 8) = param_2;
    return *(longlong *)*param_1 + 1;
  }
  if (*(int *)(param_1 + 2) == 0) {
    return *(longlong *)*param_1;
  }
  local_38 = &PTR_FUN_1e5dd190d98;
  local_30 = 0;
  uStack_28 = 0;
  local_48 = "invalid format specifier";
  local_40 = 1;
  FUN_1e5dd0bd930(&local_48,&local_30);
  local_38 = &PTR_FUN_1e5dd191608;
  FUN_1e5dcf6edc0(local_20,&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_20,&DAT_1e5dd2f1188);
}

