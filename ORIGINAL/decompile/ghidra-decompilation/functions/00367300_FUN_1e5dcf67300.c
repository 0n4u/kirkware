/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf67300
 * RVA: 0x367300
 * Ghidra symbol: FUN_1e5dcf67300
 * Signature: undefined FUN_1e5dcf67300(void)
 */

void FUN_1e5dcf67300(undefined8 param_1)

{
  ulonglong uVar1;
  undefined1 local_res10 [24];
  char *local_48;
  undefined1 local_40;
  undefined **local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [24];
  
  uVar1 = FUN_1e5dcf6a390(param_1,local_res10);
  if (uVar1 < 0x80000000) {
    return;
  }
  local_38 = &PTR_FUN_1e5dd190d98;
  local_30 = 0;
  uStack_28 = 0;
  local_48 = "number is too big";
  local_40 = 1;
  FUN_1e5dd0bd930(&local_48,&local_30);
  local_38 = &PTR_FUN_1e5dd191608;
  local_res10[0] = 1;
  FUN_1e5dcf6edc0(local_20,&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_20,&DAT_1e5dd2f1188);
}

