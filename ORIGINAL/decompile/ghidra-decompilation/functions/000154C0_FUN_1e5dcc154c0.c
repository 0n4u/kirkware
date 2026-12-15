/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc154c0
 * RVA: 0x154C0
 * Ghidra symbol: FUN_1e5dcc154c0
 * Signature: undefined FUN_1e5dcc154c0(void)
 */

void FUN_1e5dcc154c0(longlong *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = (int)param_1[2];
  if ((uint)(*(int *)((longlong)param_1 + 0xc) - iVar7) < param_3) {
    *(int *)(param_1 + 2) = *(int *)((longlong)param_1 + 0xc);
    return;
  }
  *(uint *)(param_1 + 2) = iVar7 + param_3;
  bVar4 = (byte)iVar7 & 0x1f;
  uVar2 = *(uint *)(*param_1 + ((longlong)iVar7 >> 5) * 4);
  puVar1 = (uint *)(*param_1 + ((longlong)iVar7 >> 5) * 4);
  uVar5 = param_2 << bVar4 | param_2 >> 0x20 - bVar4;
  iVar7 = 1 << ((char)param_3 - 1U & 0x1f);
  uVar6 = iVar7 - 1U >> (0x1f - bVar4 & 0x1f);
  uVar3 = uVar6 & 1;
  puVar1[uVar3] = puVar1[uVar3] ^ (puVar1[uVar3] ^ uVar5) & uVar6;
  *puVar1 = iVar7 * 2 + -1 << bVar4 & (uVar2 ^ uVar5) ^ uVar2;
  return;
}

