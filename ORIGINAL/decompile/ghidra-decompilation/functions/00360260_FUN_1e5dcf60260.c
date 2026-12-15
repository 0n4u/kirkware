/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf60260
 * RVA: 0x360260
 * Ghidra symbol: FUN_1e5dcf60260
 * Signature: undefined FUN_1e5dcf60260(void)
 */

undefined4 FUN_1e5dcf60260(undefined8 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  if (*(ulonglong *)(param_3 + 0x18) < 0x10) {
    pbVar5 = param_3 + *(longlong *)(param_3 + 0x10);
  }
  else {
    pbVar5 = *(byte **)param_3 + *(longlong *)(param_3 + 0x10);
    param_3 = *(byte **)param_3;
  }
  if (*(ulonglong *)(param_2 + 0x18) < 0x10) {
    pbVar6 = param_2 + *(longlong *)(param_2 + 0x10);
  }
  else {
    pbVar6 = *(byte **)param_2 + *(longlong *)(param_2 + 0x10);
    param_2 = *(byte **)param_2;
  }
  for (; param_2 != pbVar6; param_2 = param_2 + 1) {
    if (param_3 == pbVar5) goto LAB_1e5dcf60302;
    bVar1 = *param_3;
    iVar2 = tolower((uint)*param_2);
    iVar3 = tolower((uint)bVar1);
    if (iVar2 < iVar3) goto LAB_1e5dcf602fe;
    bVar1 = *param_2;
    iVar2 = tolower((uint)*param_3);
    iVar3 = tolower((uint)bVar1);
    if (iVar2 < iVar3) goto LAB_1e5dcf60302;
    param_3 = param_3 + 1;
  }
  if (param_3 == pbVar5) {
LAB_1e5dcf60302:
    uVar4 = 0;
  }
  else {
LAB_1e5dcf602fe:
    uVar4 = 1;
  }
  return uVar4;
}

