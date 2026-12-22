/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d16bc
 * RVA: 0x4D16BC
 * Ghidra symbol: FUN_1e5dd0d16bc
 * Signature: undefined FUN_1e5dd0d16bc(void)
 */

ulonglong FUN_1e5dd0d16bc(longlong param_1,undefined8 param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  do {
    pbVar2 = *(byte **)(param_1 + 0x10);
    if (pbVar2 == *(byte **)(param_1 + 8)) {
      return 0xffffffff;
    }
    bVar1 = *pbVar2;
    *(byte **)(param_1 + 0x10) = pbVar2 + 1;
    iVar3 = FUN_1e5dd0c6a20((ulonglong)bVar1,8,param_2);
  } while (iVar3 != 0);
  return (ulonglong)bVar1;
}

