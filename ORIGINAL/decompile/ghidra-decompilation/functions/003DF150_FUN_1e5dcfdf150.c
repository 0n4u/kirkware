/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdf150
 * RVA: 0x3DF150
 * Ghidra symbol: FUN_1e5dcfdf150
 * Signature: undefined FUN_1e5dcfdf150(void)
 */

int FUN_1e5dcfdf150(longlong param_1,uint param_2,longlong param_3,uint param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  iVar5 = 0;
  iVar6 = 0;
  puVar1 = (uint *)(puVar2 + 0x40d);
  if ((param_2 < *puVar1) || (*(char *)(puVar2 + 0x410) != '\0')) {
    iVar3 = FUN_1e5dcf7aad0(*puVar2,0);
    if (iVar3 != 0) {
      return 0;
    }
    BZ2_bzDecompressEnd(puVar2 + 3);
    *(undefined4 *)(puVar2 + 4) = 0;
    puVar2[3] = puVar2 + 0xd;
    *(undefined4 *)(puVar2 + 7) = 0;
    puVar2[6] = puVar2 + 0x20d;
    puVar2[0x40f] = puVar1;
    puVar2[0x40e] = puVar1;
    *puVar1 = 0;
    *(undefined1 *)(puVar2 + 0x410) = 0;
    FUN_1e5dcf51680(puVar2 + 3,0,0);
  }
  if (((param_2 <= *puVar1) || (iVar3 = FUN_1e5dcfdef50(puVar2,param_2 - *puVar1), iVar3 == 0)) &&
     (param_4 != 0)) {
    do {
      uVar4 = param_4;
      if ((uint)(*(int *)(puVar2 + 0x40f) - *(int *)(puVar2 + 0x40e)) < param_4) {
        uVar4 = *(int *)(puVar2 + 0x40f) - *(int *)(puVar2 + 0x40e);
      }
      FUN_1e5dd16b4d0(param_3,puVar2[0x40e],uVar4);
      puVar2[0x40e] = puVar2[0x40e] + (ulonglong)uVar4;
      param_3 = param_3 + (ulonglong)uVar4;
      *(uint *)(puVar2 + 0x40d) = *(int *)(puVar2 + 0x40d) + uVar4;
      iVar6 = iVar5 + uVar4;
      param_4 = param_4 - uVar4;
    } while ((param_4 != 0) && (iVar3 = FUN_1e5dcfdee20(puVar2), iVar5 = iVar6, iVar3 == 0));
  }
  return iVar6;
}

