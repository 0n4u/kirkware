/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4ecd0
 * RVA: 0x4ECD0
 * Ghidra symbol: FUN_1e5dcc4ecd0
 * Signature: undefined FUN_1e5dcc4ecd0(void)
 */

void FUN_1e5dcc4ecd0(undefined8 *param_1)

{
  byte *pbVar1;
  uint uVar2;
  undefined1 local_res8 [32];
  
  param_1[4] = param_1[4] + 1;
  param_1[5] = param_1[5] + 1;
  if (*(char *)(param_1 + 3) == '\0') {
    pbVar1 = (byte *)*param_1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = (uint)*pbVar1;
      *param_1 = pbVar1 + 1;
    }
    *(uint *)((longlong)param_1 + 0x14) = uVar2;
  }
  else {
    *(undefined1 *)(param_1 + 3) = 0;
  }
  if (*(int *)((longlong)param_1 + 0x14) != -1) {
    local_res8[0] = (undefined1)*(int *)((longlong)param_1 + 0x14);
    FUN_1e5dcc4f570(param_1 + 7,local_res8);
  }
  if (*(int *)((longlong)param_1 + 0x14) == 10) {
    param_1[6] = param_1[6] + 1;
    param_1[5] = 0;
  }
  return;
}

