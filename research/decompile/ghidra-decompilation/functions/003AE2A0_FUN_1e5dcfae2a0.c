/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfae2a0
 * RVA: 0x3AE2A0
 * Ghidra symbol: FUN_1e5dcfae2a0
 * Signature: undefined FUN_1e5dcfae2a0(void)
 */

uint FUN_1e5dcfae2a0(longlong param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar8;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  uVar8 = 0;
  lVar3 = *(longlong *)(param_1 + 0x20);
  uVar11 = *param_2 + 1;
  uVar6 = uVar1 >> 1;
  uVar10 = 0;
  uVar4 = uVar1;
  uVar9 = uVar8;
  if (uVar1 != 0) {
    do {
      uVar2 = *(uint *)(lVar3 + (ulonglong)uVar6 * 8);
      if (uVar11 == uVar2) {
        sVar7 = *(short *)(lVar3 + (ulonglong)uVar6 * 8 + 4);
        goto LAB_1e5dcfae320;
      }
      uVar5 = uVar6;
      uVar10 = uVar9;
      if (uVar2 <= uVar11) {
        uVar5 = uVar4;
        uVar10 = uVar6 + 1;
      }
      uVar4 = uVar5;
      uVar6 = uVar6 + (uVar11 - uVar2);
      if ((uVar4 <= uVar6) || (uVar6 < uVar10)) {
        uVar6 = uVar4 + uVar10 >> 1;
      }
      uVar9 = uVar10;
    } while (uVar10 < uVar4);
  }
  uVar11 = 0;
  if (uVar10 < uVar1) {
    uVar11 = *(uint *)(lVar3 + (ulonglong)uVar10 * 8);
    sVar7 = *(short *)(lVar3 + 4 + (ulonglong)uVar10 * 8);
LAB_1e5dcfae320:
    uVar8 = (uint)(ushort)(sVar7 + 1);
  }
  *param_2 = uVar11;
  return uVar8;
}

