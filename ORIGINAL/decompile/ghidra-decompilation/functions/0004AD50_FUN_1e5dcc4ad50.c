/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4ad50
 * RVA: 0x4AD50
 * Ghidra symbol: FUN_1e5dcc4ad50
 * Signature: undefined FUN_1e5dcc4ad50(void)
 */

void FUN_1e5dcc4ad50(longlong *param_1,char *param_2)

{
  longlong lVar1;
  uint *puVar2;
  char cVar3;
  ulonglong uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  longlong local_18;
  ulonglong local_10;
  
  local_10 = param_1[3];
  if (((longlong)local_10 < 0) && (local_10 != 0)) {
    local_18 = -((~local_10 >> 5) * 4 + 4);
  }
  else {
    local_18 = (local_10 >> 5) * 4;
  }
  local_18 = *param_1 + local_18;
  local_10 = local_10 & 0x1f;
  uVar4 = FUN_1e5dcc4f250(param_1,&local_18,1);
  if (((longlong)uVar4 < 0) && (uVar4 != 0)) {
    lVar1 = -((~uVar4 >> 5) * 4 + 4);
  }
  else {
    lVar1 = (uVar4 >> 5) * 4;
  }
  puVar6 = (uint *)(*param_1 + lVar1);
  cVar3 = *param_2;
  uVar5 = (uint)uVar4 & 0x1f;
  uVar4 = (ulonglong)uVar5 + 1;
  uVar7 = (uint)uVar4 & 0x1f;
  puVar2 = puVar6 + (uVar4 >> 5);
  if ((puVar6 != puVar2) || ((ulonglong)uVar5 != (ulonglong)uVar7)) {
    uVar8 = -1 << (sbyte)uVar5;
    uVar5 = -(uint)(cVar3 != '\0');
    if (puVar6 == puVar2) {
      uVar7 = 0xffffffff >> (0x20U - (char)uVar7 & 0x1f);
      *puVar6 = (~uVar7 | ~uVar8) & *puVar6 | uVar7 & uVar8 & uVar5;
    }
    else {
      *puVar6 = *puVar6 & ~uVar8 | uVar8 & uVar5;
      FUN_1e5dd16b110(puVar6 + 1,-(cVar3 != '\0'),(longlong)puVar2 - (longlong)(puVar6 + 1));
      if ((ulonglong)uVar7 != 0) {
        uVar7 = 0xffffffff >> (0x20U - (char)uVar7 & 0x1f);
        *puVar2 = ~uVar7 & *puVar2 | uVar7 & uVar5;
      }
    }
  }
  return;
}

