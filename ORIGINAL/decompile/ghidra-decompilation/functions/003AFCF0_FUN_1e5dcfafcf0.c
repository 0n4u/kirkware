/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfafcf0
 * RVA: 0x3AFCF0
 * Ghidra symbol: FUN_1e5dcfafcf0
 * Signature: undefined FUN_1e5dcfafcf0(void)
 */

int FUN_1e5dcfafcf0(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  int local_res10 [6];
  
  uVar1 = *(uint *)(param_1 + 1);
  local_res10[0] = 0;
  if (param_2 <= uVar1) {
    return 0;
  }
  uVar3 = (uVar1 >> 1) + 5 + uVar1;
  if (uVar1 == 0xfffffff) {
    local_res10[0] = 0x40;
  }
  else {
    if ((uVar3 < uVar1) || (0xfffffff < uVar3)) {
      uVar3 = 0xfffffff;
    }
    uVar2 = FUN_1e5dcf7cd80(param_1[2],8,uVar1,uVar3,*param_1,local_res10);
    *param_1 = uVar2;
    if (local_res10[0] == 0) {
      *(uint *)(param_1 + 1) = uVar3;
      return 0;
    }
  }
  return local_res10[0];
}

