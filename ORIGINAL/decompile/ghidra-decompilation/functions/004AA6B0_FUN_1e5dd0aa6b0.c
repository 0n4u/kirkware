/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aa6b0
 * RVA: 0x4AA6B0
 * Ghidra symbol: FUN_1e5dd0aa6b0
 * Signature: undefined FUN_1e5dd0aa6b0(void)
 */

undefined2 *
FUN_1e5dd0aa6b0(undefined8 param_1,undefined2 *param_2,byte *param_3,undefined8 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  ulonglong in_stack_ffffffffffffffd8;
  byte *local_18;
  undefined8 local_10;
  
  uVar3 = 0;
  pbVar2 = param_3;
  if (0xf < *(ulonglong *)(param_3 + 0x18)) {
    pbVar2 = *(byte **)param_3;
  }
  pbVar1 = pbVar2 + *(longlong *)(param_3 + 0x10);
  for (; pbVar2 != pbVar1; pbVar2 = pbVar2 + 1) {
    uVar3 = (uint)(byte)(&DAT_1e5dd1f33a0)
                        [(uVar3 + 0x10) * 0x10 + (uint)(byte)(&DAT_1e5dd1f33a0)[*pbVar2]];
    if (uVar3 == 1) goto LAB_1e5dd0aa72e;
  }
  pbVar2 = param_3 + 0x10;
  if (uVar3 == 0) {
    if (0xf < *(ulonglong *)(param_3 + 0x18)) {
      param_3 = *(byte **)param_3;
    }
    local_10 = *(undefined8 *)pbVar2;
    local_18 = param_3;
    FUN_1e5dd0aa4f0(param_1,param_2,&local_18,0,param_4);
    return param_2;
  }
LAB_1e5dd0aa72e:
  FUN_1e5dd0ad9c0(param_1,0x3ef,&DAT_1e5dd3e52d0,0,in_stack_ffffffffffffffd8 & 0xffffffffffffff00);
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  return param_2;
}

