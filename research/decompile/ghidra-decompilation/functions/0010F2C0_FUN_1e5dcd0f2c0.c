/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0f2c0
 * RVA: 0x10F2C0
 * Ghidra symbol: FUN_1e5dcd0f2c0
 * Signature: undefined FUN_1e5dcd0f2c0(void)
 */

void FUN_1e5dcd0f2c0(longlong param_1)

{
  longlong *plVar1;
  undefined1 local_e8 [96];
  char local_88;
  undefined1 local_78 [96];
  char local_18;
  
  if (*(char *)(param_1 + 0x358) == '\0') {
    local_18 = '\0';
    if (*(longlong *)(param_1 + 0x3b0) != 0) {
      FUN_1e5dccdfb60(local_78,*(undefined8 *)
                                (*(longlong *)(param_1 + 0x398) +
                                (*(longlong *)(param_1 + 0x3a0) - 1U &
                                *(ulonglong *)(param_1 + 0x3a8)) * 8));
      local_18 = '\x01';
      FUN_1e5dccdfd10(*(undefined8 *)
                       (*(longlong *)(param_1 + 0x398) +
                       (*(longlong *)(param_1 + 0x3a0) - 1U & *(ulonglong *)(param_1 + 0x3a8)) * 8))
      ;
      plVar1 = (longlong *)(param_1 + 0x3b0);
      *plVar1 = *plVar1 + -1;
      if (*plVar1 == 0) {
        *(undefined8 *)(param_1 + 0x3a8) = 0;
      }
      else {
        *(longlong *)(param_1 + 0x3a8) = *(longlong *)(param_1 + 0x3a8) + 1;
      }
    }
    if (local_18 != '\0') {
      local_88 = 0;
      FUN_1e5dccdfb60(local_e8,local_78);
      local_88 = '\x01';
      if (*(char *)(param_1 + 0x358) == '\0') {
        FUN_1e5dccdfb60(param_1 + 0x2f8,local_e8);
        *(undefined1 *)(param_1 + 0x358) = 1;
      }
      else {
        FUN_1e5dccdfc30();
      }
      if (local_88 != '\0') {
        FUN_1e5dccdfd10(local_e8);
      }
      FUN_1e5dcd143c0(param_1);
    }
    if (local_18 != '\0') {
      FUN_1e5dccdfd10(local_78);
    }
  }
  return;
}

