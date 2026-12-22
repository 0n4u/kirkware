/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd145e0
 * RVA: 0x1145E0
 * Ghidra symbol: FUN_1e5dcd145e0
 * Signature: undefined FUN_1e5dcd145e0(void)
 */

void FUN_1e5dcd145e0(longlong param_1)

{
  longlong lVar1;
  undefined4 local_38 [2];
  undefined **local_30;
  undefined1 local_28 [16];
  char local_18;
  
  lVar1 = param_1 + 0x318;
  FUN_1e5dcce20d0(lVar1,local_28);
  if (local_18 == '\x01') {
    FUN_1e5dcd17340(param_1,local_28);
  }
  else if (local_18 == '\x02') {
    FUN_1e5dcd17070(param_1,local_28);
  }
  else {
    local_38[0] = 0;
    local_30 = &PTR_PTR_1e5dd2faa68;
    FUN_1e5dcce2240(lVar1,local_38);
    if (*(char *)(param_1 + 0x378) != '\0') {
      FUN_1e5dccdfd10(lVar1);
      *(undefined1 *)(param_1 + 0x378) = 0;
    }
    *(undefined8 *)(param_1 + 0x380) = 0;
    if (*(char *)(param_1 + 0x3bc) == '\0') {
      if (*(char *)(param_1 + 0x310) == '\0') {
        if (*(char *)(param_1 + 0x3b0) != '\0') {
          FUN_1e5dcd0fb80(param_1);
        }
      }
      else if (*(longlong *)(param_1 + 0x3e0) == 0) {
        FUN_1e5dcd174e0(param_1);
        return;
      }
      if (*(char *)(param_1 + 0x378) == '\0') {
        FUN_1e5dcd12500(param_1);
      }
    }
    else {
      FUN_1e5dcd0f970(param_1);
    }
  }
  return;
}

