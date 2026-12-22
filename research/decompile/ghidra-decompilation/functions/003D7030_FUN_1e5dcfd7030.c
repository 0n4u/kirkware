/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd7030
 * RVA: 0x3D7030
 * Ghidra symbol: FUN_1e5dcfd7030
 * Signature: undefined FUN_1e5dcfd7030(void)
 */

void FUN_1e5dcfd7030(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  
  param_3 = param_3 >> ((byte)*param_1 & 0x1f);
  param_4 = param_4 >> ((byte)*param_1 & 0x1f);
  iVar2 = param_4;
  if ((((-1 < param_3) && (param_3 <= (int)param_1[0x28])) && (iVar2 = param_3, -1 < param_4)) &&
     ((param_4 <= (int)param_1[0x28] &&
      (((byte)(0x80 >> ((byte)param_2 & 7)) &
       *(byte *)((((longlong)param_2 >> 3) - (longlong)(param_4 * param_1[0x2a])) +
                *(longlong *)(param_1 + 0x2c))) != 0)))) {
    return;
  }
  if ((-1 < iVar2) && (iVar2 <= (int)param_1[0x28])) {
    pbVar1 = (byte *)((((longlong)param_2 >> 3) - (longlong)(iVar2 * param_1[0x2a])) +
                     *(longlong *)(param_1 + 0x2c));
    *pbVar1 = *pbVar1 | (byte)(0x80 >> ((byte)param_2 & 7));
  }
  return;
}

