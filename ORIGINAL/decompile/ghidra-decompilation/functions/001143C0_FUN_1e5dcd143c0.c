/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd143c0
 * RVA: 0x1143C0
 * Ghidra symbol: FUN_1e5dcd143c0
 * Signature: undefined FUN_1e5dcd143c0(void)
 */

void FUN_1e5dcd143c0(longlong param_1)

{
  longlong lVar1;
  undefined4 local_58 [2];
  undefined **local_50;
  undefined1 local_48 [16];
  char local_38;
  undefined1 local_30 [40];
  
  lVar1 = param_1 + 0x2f8;
  FUN_1e5dcce20d0(lVar1,local_48);
  if (local_38 == '\x01') {
    FUN_1e5dcd16930(param_1,local_48);
  }
  else {
    if (local_38 != '\0') {
      FUN_1e5dccd9bf0(local_30,"sendfile write operation not implemented");
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_30,&DAT_1e5dd2f1de0);
    }
    local_58[0] = 0;
    local_50 = &PTR_PTR_1e5dd2faa68;
    FUN_1e5dcce2240(lVar1,local_58);
    if (*(char *)(param_1 + 0x358) != '\0') {
      FUN_1e5dccdfd10(lVar1);
      *(undefined1 *)(param_1 + 0x358) = 0;
    }
    *(undefined8 *)(param_1 + 0x360) = 0;
    if (*(char *)(param_1 + 0x358) == '\0') {
      FUN_1e5dcd11ab0(param_1);
    }
  }
  return;
}

