/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4f070
 * RVA: 0x4F070
 * Ghidra symbol: FUN_1e5dcc4f070
 * Signature: undefined FUN_1e5dcc4f070(void)
 */

longlong *
FUN_1e5dcc4f070(longlong *param_1,longlong *param_2,undefined4 *param_3,longlong param_4,
               char *param_5)

{
  longlong lVar1;
  char cVar2;
  ulonglong uVar3;
  uint *puVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  uStack_c = param_3[3];
  uVar6 = FUN_1e5dcc4f250(local_18,&local_18,param_4);
  *param_2 = *param_1;
  param_2[1] = 0;
  FUN_1e5dcc50d10(param_2,uVar6);
  if (param_4 != 0) {
    uVar3 = param_2[1];
    if ((param_4 < 0) && (uVar3 < (ulonglong)-param_4)) {
      lVar1 = -((~(param_4 + uVar3) >> 5) * 4 + 4);
    }
    else {
      lVar1 = (param_4 + uVar3 >> 5) * 4;
    }
    puVar9 = (uint *)(*param_2 + lVar1);
    uVar7 = (int)param_4 + (int)uVar3 & 0x1f;
    puVar4 = (uint *)*param_2;
    cVar2 = *param_5;
    if ((puVar4 != puVar9) || (param_2[1] != (ulonglong)uVar7)) {
      uVar8 = -1 << ((byte)param_2[1] & 0x1f);
      uVar5 = -(uint)(cVar2 != '\0');
      if (puVar4 == puVar9) {
        uVar7 = 0xffffffff >> (0x20U - (char)uVar7 & 0x1f);
        *puVar4 = (~uVar7 | ~uVar8) & *puVar4 | uVar7 & uVar5 & uVar8;
      }
      else {
        *puVar4 = *puVar4 & ~uVar8 | uVar5 & uVar8;
        FUN_1e5dd16b110(puVar4 + 1,-(cVar2 != '\0'),(longlong)puVar9 - (longlong)(puVar4 + 1));
        if ((ulonglong)uVar7 != 0) {
          uVar7 = 0xffffffff >> (0x20U - (char)uVar7 & 0x1f);
          *puVar9 = ~uVar7 & *puVar9 | uVar7 & uVar5;
        }
      }
    }
  }
  return param_2;
}

