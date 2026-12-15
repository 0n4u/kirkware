/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdddea0
 * RVA: 0x1DDEA0
 * Ghidra symbol: FUN_1e5dcdddea0
 * Signature: undefined FUN_1e5dcdddea0(void)
 */

void FUN_1e5dcdddea0(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 local_res18;
  undefined2 local_18 [2];
  int local_14 [3];
  
  iVar1 = FUN_1e5dcdc44e0(param_4,"Pos=%i,%i",&local_res18,local_18);
  if (iVar1 == 2) {
    *(uint *)(param_3 + 4) = CONCAT22(local_18[0],(undefined2)local_res18);
    return;
  }
  iVar1 = FUN_1e5dcdc44e0(param_4,"Size=%i,%i",&local_res18,local_18);
  if (iVar1 == 2) {
    local_res18 = CONCAT22(local_18[0],(undefined2)local_res18);
    *(undefined4 *)(param_3 + 8) = local_res18;
    return;
  }
  iVar1 = FUN_1e5dcdc44e0(param_4,"Collapsed=%d",local_14);
  if (iVar1 == 1) {
    *(bool *)(param_3 + 0xc) = local_14[0] != 0;
  }
  return;
}

