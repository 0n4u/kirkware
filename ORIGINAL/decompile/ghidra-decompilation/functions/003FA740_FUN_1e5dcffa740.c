/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffa740
 * RVA: 0x3FA740
 * Ghidra symbol: FUN_1e5dcffa740
 * Signature: undefined FUN_1e5dcffa740(void)
 */

undefined8 FUN_1e5dcffa740(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  int local_res8 [2];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (((*(longlong *)(param_1 + 0x230) != 0) && (*(char *)(param_1 + 0x26c) == '\0')) &&
     (iVar1 = FUN_1e5dcffcb40(param_1,&local_38,local_res8), iVar1 == 0)) {
    if (local_res8[0] < 0) {
      if (*(int *)(param_1 + 0x240) < 0) {
        return 0;
      }
      local_res8[0] = -1;
    }
    else if (-1 < *(int *)(param_1 + 0x240)) {
      local_28 = *(undefined4 *)(param_1 + 0x248);
      uStack_24 = *(undefined4 *)(param_1 + 0x24c);
      uStack_20 = *(undefined4 *)(param_1 + 0x250);
      uStack_1c = *(undefined4 *)(param_1 + 0x254);
      lVar2 = FUN_1e5dd010c40(&local_28,&local_38);
      if (lVar2 == 0) {
        return 0;
      }
    }
    *(int *)(param_1 + 0x240) = local_res8[0];
    *(undefined8 *)(param_1 + 0x248) = local_38;
    *(undefined8 *)(param_1 + 0x250) = uStack_30;
    *(undefined1 *)(param_1 + 0x26b) = 1;
    iVar1 = (**(code **)(param_1 + 0x230))(param_1,local_res8[0],*(undefined8 *)(param_1 + 0x238));
    *(undefined1 *)(param_1 + 0x26b) = 0;
    if (iVar1 == -1) {
      *(undefined1 *)(param_1 + 0x26c) = 1;
      return 0xb;
    }
  }
  return 0;
}

