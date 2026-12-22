/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc3b70
 * RVA: 0x3C3B70
 * Ghidra symbol: FUN_1e5dcfc3b70
 * Signature: undefined FUN_1e5dcfc3b70(void)
 */

short FUN_1e5dcfc3b70(longlong param_1,uint *param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  sVar4 = 0;
  uVar5 = 0;
  uVar6 = *param_2 + 1;
  uVar7 = (uint)CONCAT11(*(undefined1 *)(lVar2 + 6),*(undefined1 *)(lVar2 + 7));
  uVar9 = (uint)CONCAT11(*(undefined1 *)(lVar2 + 8),*(undefined1 *)(lVar2 + 9));
  if (0xffff < uVar6) {
    return 0;
  }
  uVar3 = uVar7;
  if (uVar7 <= uVar6) {
    uVar3 = uVar6;
  }
  uVar7 = uVar3 - uVar7;
  if (uVar7 < uVar9) {
    puVar8 = (undefined1 *)((ulonglong)(uVar7 * 2) + lVar2 + 9);
    uVar5 = uVar3;
    while( true ) {
      puVar1 = puVar8 + 1;
      puVar8 = puVar8 + 2;
      sVar4 = CONCAT11(*puVar1,*puVar8);
      if (sVar4 != 0) break;
      if (0xfffe < uVar5) {
        return 0;
      }
      uVar5 = uVar5 + 1;
      uVar7 = uVar7 + 1;
      if (uVar9 <= uVar7) {
        *param_2 = 0;
        return 0;
      }
    }
  }
  *param_2 = uVar5;
  return sVar4;
}

