/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd4bb0
 * RVA: 0x3D4BB0
 * Ghidra symbol: FUN_1e5dcfd4bb0
 * Signature: undefined FUN_1e5dcfd4bb0(void)
 */

void FUN_1e5dcfd4bb0(int param_1,int param_2,longlong param_3,longlong *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  ushort *puVar5;
  ushort uVar6;
  
  lVar4 = *param_4 - (longlong)(((int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2) * (int)param_4[1]);
  if (param_2 != 0) {
    puVar5 = (ushort *)(param_3 + 2);
    do {
      uVar1 = puVar5[1];
      param_2 = param_2 + -1;
      uVar6 = 0;
      if (*puVar5 != 0) {
        do {
          iVar2 = (uint)uVar6 + (int)(short)puVar5[-1];
          if (iVar2 < 0) {
            iVar2 = iVar2 + 3;
          }
          uVar6 = uVar6 + 1;
          iVar3 = (uint)*(byte *)((iVar2 >> 2) + lVar4) + ((byte)uVar1 + 8 >> 4);
          *(char *)((iVar2 >> 2) + lVar4) = (char)iVar3 - (char)((uint)iVar3 >> 8);
        } while (uVar6 < *puVar5);
      }
      puVar5 = puVar5 + 3;
    } while (param_2 != 0);
  }
  return;
}

