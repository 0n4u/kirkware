/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa6e20
 * RVA: 0x3A6E20
 * Ghidra symbol: FUN_1e5dcfa6e20
 * Signature: undefined FUN_1e5dcfa6e20(void)
 */

int FUN_1e5dcfa6e20(byte *param_1,byte *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int local_res18 [2];
  
  local_res18[0] = 0;
  if (param_3[0xb] != 0) {
    return 0;
  }
  if (param_1 + 1 <= param_2) {
    uVar3 = *param_1 & 0xf;
    iVar4 = (*param_1 >> 4) + uVar3;
    if (param_1 + 1 + (uint)(iVar4 * 2) <= param_2) {
      puVar2 = (uint *)FUN_1e5dcf7cd80(*param_3,4,0,iVar4,0,local_res18);
      if (local_res18[0] != 0) {
        return local_res18[0];
      }
      param_3[0xb] = puVar2;
      param_3[9] = puVar2 + uVar3;
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        pbVar1 = param_1 + 1;
        param_1 = param_1 + 2;
        *puVar2 = (int)(short)((ushort)*pbVar1 << 8) | (uint)*param_1;
        puVar2 = puVar2 + 1;
      }
      return 0;
    }
  }
  return 8;
}

