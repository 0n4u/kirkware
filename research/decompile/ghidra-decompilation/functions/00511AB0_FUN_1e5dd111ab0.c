/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd111ab0
 * RVA: 0x511AB0
 * Ghidra symbol: FUN_1e5dd111ab0
 * Signature: undefined FUN_1e5dd111ab0(void)
 */

ulonglong FUN_1e5dd111ab0(longlong *param_1)

{
  ulonglong *puVar1;
  ushort uVar2;
  ulonglong *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar5 = FUN_1e5dd108180(param_1,6);
  uVar6 = uVar5;
  if ((int)uVar5 == 0) {
    puVar3 = (ulonglong *)*param_1;
    uVar2 = *(ushort *)((longlong)param_1 + 10);
    uVar9 = *puVar3 + puVar3[3];
    *puVar3 = uVar9;
    lVar4 = *param_1;
    uVar6 = *(longlong *)(lVar4 + 0x28) + uVar9;
    *puVar3 = uVar6;
    uVar6 = (ulonglong)(uVar6 < *(ulonglong *)(lVar4 + 0x28)) + (ulonglong)(uVar9 < puVar3[3]);
    puVar3[1] = puVar3[1] + uVar6;
    uVar9 = puVar3[1];
    lVar4 = *param_1;
    uVar10 = *(longlong *)(lVar4 + 0x18) + puVar3[1];
    puVar3[1] = uVar10;
    uVar8 = *(ulonglong *)(lVar4 + 0x18);
    lVar4 = *param_1;
    uVar12 = *(longlong *)(lVar4 + 0x20) + uVar10;
    puVar3[1] = uVar12;
    uVar11 = *(ulonglong *)(lVar4 + 0x20);
    lVar4 = *param_1;
    uVar7 = *(longlong *)(lVar4 + 0x28) + uVar12;
    puVar3[1] = uVar7;
    uVar7 = (ulonglong)(uVar9 < uVar6) + (ulonglong)(uVar10 < uVar8) + (ulonglong)(uVar12 < uVar11)
            + (ulonglong)(uVar7 < *(ulonglong *)(lVar4 + 0x28));
    puVar3[2] = puVar3[2] + uVar7;
    uVar6 = puVar3[2];
    lVar4 = *param_1;
    uVar11 = *(longlong *)(lVar4 + 0x20) + puVar3[2];
    puVar3[2] = uVar11;
    uVar9 = *(ulonglong *)(lVar4 + 0x20);
    lVar4 = *param_1;
    uVar8 = *(longlong *)(lVar4 + 0x28) + uVar11;
    puVar3[2] = uVar8;
    puVar1 = puVar3 + 4;
    puVar3[3] = (ulonglong)(uVar8 < *(ulonglong *)(lVar4 + 0x28)) +
                (ulonglong)(uVar6 < uVar7) + (ulonglong)(uVar11 < uVar9);
    uVar9 = (ulonglong)((longlong)(puVar3 + uVar2) + (7 - (longlong)puVar1)) >> 3;
    if (puVar3 + uVar2 < puVar1) {
      uVar9 = 0;
    }
    uVar6 = uVar5 & 0xffffffff;
    if (uVar9 != 0) {
      FUN_1e5dd16b110(puVar1,0,uVar9 << 3);
    }
  }
  return uVar6;
}

