/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf71210
 * RVA: 0x371210
 * Ghidra symbol: FUN_1e5dcf71210
 * Signature: undefined FUN_1e5dcf71210(void)
 */

void FUN_1e5dcf71210(int *param_1,int param_2)

{
  char *local_48;
  undefined1 local_40;
  undefined **local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [24];
  
  if ((0 < param_2) && (0x7fffffff - param_2 < *param_1)) {
    local_38 = &PTR_FUN_1e5dd190d98;
    local_30 = 0;
    uStack_28 = 0;
    local_48 = "number is too big";
    local_40 = 1;
    FUN_1e5dd0bd930(&local_48,&local_30);
    local_38 = &PTR_FUN_1e5dd191608;
    FUN_1e5dcf6edc0(local_20,&local_38);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_20,&DAT_1e5dd2f1188);
  }
  *param_1 = *param_1 + param_2;
  return;
}

