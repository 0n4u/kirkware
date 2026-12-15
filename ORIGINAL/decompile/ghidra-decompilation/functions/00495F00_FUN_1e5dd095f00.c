/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd095f00
 * RVA: 0x495F00
 * Ghidra symbol: FUN_1e5dd095f00
 * Signature: undefined FUN_1e5dd095f00(void)
 */

longlong FUN_1e5dd095f00(uint *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  undefined8 local_30;
  ulonglong local_28;
  uint local_20;
  uint local_1c;
  undefined8 local_18;
  uint local_10;
  
  if ((((param_1[5] < 5) && (param_1[6] < 5)) && (param_1[6] + param_1[5] < 5)) &&
     (((param_1[7] < 5 && (param_1[9] - 2 < 0x110)) && (param_1[8] - 1 < 2)))) {
    local_20 = param_1[10];
    local_40 = (ulonglong)*param_1;
    uVar1 = local_20 & 0xf;
    if ((local_20 & 0xf) <= param_1[9]) {
      uVar1 = param_1[9];
    }
    local_28 = (ulonglong)uVar1;
    local_1c = param_1[0xb];
    local_48 = 0x1000;
    local_38 = 0x1001;
    local_30 = 0x111;
    local_18 = *(undefined8 *)(param_1 + 2);
    local_10 = param_1[4];
    lVar2 = FUN_1e5dd0987f0(&local_48);
    lVar3 = lVar2 + 0x3ced0;
    if (lVar2 == -1) {
      lVar3 = -1;
    }
    return lVar3;
  }
  return -1;
}

