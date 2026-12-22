/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd79d0
 * RVA: 0x3D79D0
 * Ghidra symbol: FUN_1e5dcfd79d0
 * Signature: undefined FUN_1e5dcfd79d0(void)
 */

void FUN_1e5dcfd79d0(undefined4 *param_1,undefined8 param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  
  param_3 = param_3 >> ((byte)*param_1 & 0x1f);
  param_4 = param_4 >> ((byte)*param_1 & 0x1f);
  iVar2 = param_4;
  if ((((-1 < param_3) && (param_3 <= (int)param_1[0x29])) && (iVar2 = param_3, -1 < param_4)) &&
     ((param_4 <= (int)param_1[0x29] &&
      (((byte)(0x80 >> ((byte)param_4 & 7)) &
       *(byte *)(((longlong)param_4 >> 3) + *(longlong *)(param_1 + 0x2e))) != 0)))) {
    return;
  }
  if ((-1 < iVar2) && (iVar2 <= (int)param_1[0x29])) {
    pbVar1 = (byte *)(((longlong)iVar2 >> 3) + *(longlong *)(param_1 + 0x2e));
    *pbVar1 = *pbVar1 | (byte)(0x80 >> ((byte)iVar2 & 7));
  }
  return;
}

