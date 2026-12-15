/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd090e00
 * RVA: 0x490E00
 * Ghidra symbol: caseD_0
 * Signature: undefined caseD_0(void)
 */

undefined4
switchD_1e5dd08b988::caseD_0(undefined8 *param_1,undefined8 param_2,byte *param_3,longlong param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  
  if (param_4 == 5) {
    puVar1 = (undefined4 *)FUN_1e5dd087470(0x70);
    if (puVar1 == (undefined4 *)0x0) {
      return 5;
    }
    bVar4 = *param_3;
    if (bVar4 < 0xe1) {
      iVar3 = (int)((ulonglong)bVar4 * 0x6c16c16d >> 0x20);
      uVar2 = ((uint)bVar4 - iVar3 >> 1) + iVar3 >> 5;
      puVar1[7] = uVar2;
      bVar4 = bVar4 + (char)uVar2 * -0x2d;
      uVar2 = bVar4 / 9;
      puVar1[6] = uVar2;
      iVar3 = (uint)bVar4 + uVar2 * -9;
      puVar1[5] = iVar3;
      if (iVar3 + uVar2 < 5) {
        *puVar1 = *(undefined4 *)(param_3 + 1);
        *(undefined8 *)(puVar1 + 2) = 0;
        puVar1[4] = 0;
        *param_1 = puVar1;
        return 0;
      }
    }
    FUN_1e5dd087a50(puVar1,param_2);
  }
  return 8;
}

