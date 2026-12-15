/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e3690
 * RVA: 0x4E3690
 * Ghidra symbol: FUN_1e5dd0e3690
 * Signature: undefined FUN_1e5dd0e3690(void)
 */

void FUN_1e5dd0e3690(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint local_res8 [2];
  uint local_res10 [2];
  
  local_res10[0] = 0;
  FUN_1e5dd0eea30(local_res10,0x1f);
  local_res8[0] = local_res10[0];
  uVar1 = param_1 | 0x20;
  if ((param_1 & 0x18) == 0) {
    uVar1 = param_1;
  }
  uVar4 = uVar1 >> 5 & 1;
  uVar2 = uVar4 | 2;
  if ((uVar1 & 0x10) == 0) {
    uVar2 = uVar4;
  }
  uVar4 = uVar2 | 4;
  if ((uVar1 & 8) == 0) {
    uVar4 = uVar2;
  }
  uVar2 = uVar4 | 8;
  if ((uVar1 & 4) == 0) {
    uVar2 = uVar4;
  }
  uVar4 = uVar2 | 0x10;
  if ((uVar1 & 1) == 0) {
    uVar4 = uVar2;
  }
  uVar2 = FUN_1e5dd0eebf0(uVar4);
  local_res8[0] = local_res8[0] | uVar2;
  FUN_1e5dd0eea80(local_res8,0x1f);
  if ((uVar1 & 1) != 0) {
    puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar3 = 0x21;
    return;
  }
  if ((uVar1 & 0x1c) != 0) {
    puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar3 = 0x22;
  }
  return;
}

