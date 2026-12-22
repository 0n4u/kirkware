/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce089e0
 * RVA: 0x2089E0
 * Ghidra symbol: FUN_1e5dce089e0
 * Signature: undefined FUN_1e5dce089e0(void)
 */

void FUN_1e5dce089e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  pfVar1 = (float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x1c0);
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
    FUN_1e5dcdd3340();
    FUN_1e5dce08830(param_1,&local_res10);
    lVar3 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar3 = *(longlong *)(lVar3 + 0x4048);
    uVar2 = *(undefined4 *)
             (*(longlong *)(lVar3 + 0x1e0) + -4 + (longlong)*(int *)(lVar3 + 0x1d8) * 4);
    *(int *)(lVar3 + 0x1d8) = *(int *)(lVar3 + 0x1d8) + -1;
    *(undefined4 *)(lVar3 + 0x1c0) = uVar2;
    return;
  }
  FUN_1e5dce08830(param_1,&local_res10);
  return;
}

