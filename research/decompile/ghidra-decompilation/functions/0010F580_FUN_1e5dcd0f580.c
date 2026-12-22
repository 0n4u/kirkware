/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0f580
 * RVA: 0x10F580
 * Ghidra symbol: FUN_1e5dcd0f580
 * Signature: undefined FUN_1e5dcd0f580(void)
 */

void FUN_1e5dcd0f580(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined2 local_res8 [4];
  longlong local_28;
  undefined2 *puStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar2 = FUN_1e5dcce31c0(param_1 + 0x1c8);
  *(longlong *)(param_1 + 0x230) = *(longlong *)(param_1 + 0x230) - lVar2;
  *(longlong *)(param_1 + 0x228) = *(longlong *)(param_1 + 0x228) + lVar2;
  if (*(int *)(param_1 + 0x208) == 3) {
    iVar1 = FUN_1e5dcce3cd0(param_1 + 600,param_1 + 0x1f0);
    if (iVar1 == 1) {
      FUN_1e5dcd14490(param_1,param_1 + 0x1f0);
      return;
    }
    if (*(int *)(param_1 + 0x3cc) == 0) {
      if (*(char *)(param_1 + 0x3d1) != '\0') {
        *(undefined1 *)(param_1 + 0x3d1) = 0;
        puStack_20 = (undefined2 *)0x0;
        local_28 = 0;
        local_18 = 0;
        local_10 = 0xf;
        FUN_1e5dcd0f880(param_1,0x3ea,&local_28);
      }
      puStack_20 = local_res8;
      local_res8[0] = 0x3ea;
      if (*(char *)(param_1 + 0x3d0) != '\0') {
        *(undefined1 *)(param_1 + 0x3d0) = 0;
        local_28 = param_1;
        FUN_1e5dcd0f400(&local_28);
        return;
      }
    }
    else if (*(int *)(param_1 + 0x3cc) == 1) {
      FUN_1e5dcd0cd10(param_1);
      return;
    }
  }
  else {
    FUN_1e5dcd0f6a0(param_1);
  }
  return;
}

