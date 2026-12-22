/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd2170
 * RVA: 0x3D2170
 * Ghidra symbol: FUN_1e5dcfd2170
 * Signature: undefined FUN_1e5dcfd2170(void)
 */

undefined1 * FUN_1e5dcfd2170(longlong param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  ushort uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  int local_res8 [2];
  
  lVar2 = *(longlong *)(param_1 + 0x10);
  uVar8 = 0;
  uVar3 = *(ushort *)(param_1 + 8) >> 1;
  puVar5 = (undefined1 *)FUN_1e5dcf7cd80(param_2,1,0,uVar3 + 1,0,local_res8);
  if (local_res8[0] != 0) {
    return (undefined1 *)0x0;
  }
  if (uVar3 != 0) {
    puVar6 = (undefined1 *)(lVar2 + -1);
    puVar9 = puVar5;
    do {
      puVar1 = puVar6 + 1;
      puVar6 = puVar6 + 2;
      uVar4 = (uint)CONCAT11(*puVar1,*puVar6);
      if (uVar4 == 0) break;
      if (0x5f < uVar4 - 0x20) {
        uVar4 = 0x3f;
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      *puVar9 = (char)uVar4;
      puVar9 = puVar9 + 1;
    } while (uVar7 < uVar3);
  }
  puVar5[uVar8] = 0;
  return puVar5;
}

