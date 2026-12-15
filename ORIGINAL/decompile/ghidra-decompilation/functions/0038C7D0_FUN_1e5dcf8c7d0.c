/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8c7d0
 * RVA: 0x38C7D0
 * Ghidra symbol: FUN_1e5dcf8c7d0
 * Signature: undefined FUN_1e5dcf8c7d0(void)
 */

undefined8 FUN_1e5dcf8c7d0(longlong param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  
  iVar5 = *(int *)(param_1 + 0x218) + *(int *)(param_1 + 0x224);
  iVar3 = *(int *)(param_1 + 0x21c);
  *(int *)(param_1 + 0x218) = iVar5;
  if (iVar5 < iVar3) {
    pbVar6 = (byte *)(*(longlong *)(param_1 + 0x210) + (longlong)iVar5);
    bVar1 = *pbVar6;
    *(byte *)(param_1 + 0x220) = bVar1;
    cVar2 = (&DAT_1e5dd197110)[bVar1];
    iVar4 = (int)cVar2;
    *(int *)(param_1 + 0x224) = iVar4;
    if (cVar2 < '\0') {
      if (iVar3 <= iVar5 + 1) goto LAB_1e5dcf8c84f;
      iVar4 = 2 - (uint)pbVar6[1] * iVar4;
      *(int *)(param_1 + 0x224) = iVar4;
    }
    if (iVar5 + iVar4 <= iVar3) {
      return 0;
    }
  }
LAB_1e5dcf8c84f:
  *(undefined4 *)(param_1 + 0x18) = 0x83;
  return 1;
}

