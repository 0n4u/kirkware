/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3e4a0
 * RVA: 0x23E4A0
 * Ghidra symbol: FUN_1e5dce3e4a0
 * Signature: undefined FUN_1e5dce3e4a0(void)
 */

undefined8 FUN_1e5dce3e4a0(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  float local_res8;
  float local_resc;
  float local_res20;
  float local_res24;
  
  if (((*(char *)(param_1 + 0x10) != '\0') && (*(int *)(param_1 + 0x18) != 0)) &&
     (*(int *)(param_1 + 0x1c) == 2)) {
    uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x38) + 0x18);
    *param_2 = *(undefined8 *)(*(longlong *)(param_1 + 0x30) + 0x18);
    *param_3 = uVar1;
    FUN_1e5dce35bf0(*(undefined8 *)(param_1 + 8));
    if (*(char *)(param_1 + 0x54) == '\0') {
      FUN_1e5dce35300(*(undefined8 *)(param_1 + 8));
      lVar2 = *(longlong *)(param_1 + 8);
      local_res8 = *(float *)(lVar2 + 0x344) - 1.0;
      local_resc = *(float *)(lVar2 + 0x348) - 1.0;
      local_res20 = *(float *)(lVar2 + 0x33c) + 1.0;
      local_res24 = *(float *)(lVar2 + 0x340) + 1.0;
      FUN_1e5dcdcc850(&local_res20,&local_res8,0);
      *(undefined1 *)(param_1 + 0x54) = 1;
    }
    return 0;
  }
  return 2;
}

