/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2ce0
 * RVA: 0xE2CE0
 * Ghidra symbol: FUN_1e5dcce2ce0
 * Signature: undefined FUN_1e5dcce2ce0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcce2d8d) */
/* WARNING: Removing unreachable block (ram,0x01e5dcce2da1) */
/* WARNING: Removing unreachable block (ram,0x01e5dcce2db6) */

undefined8 FUN_1e5dcce2ce0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint local_48;
  
  lVar1 = *(longlong *)(param_1 + 0x30);
  lVar2 = *(longlong *)(lVar1 + 0x100);
  local_48 = *(uint *)(lVar1 + 0x98);
  uVar4 = *(uint *)(lVar1 + 0x9c);
  uVar5 = *(uint *)(lVar1 + 0xa0);
  uVar6 = *(uint *)(lVar1 + 0xa4);
  uVar7 = *(uint *)(lVar1 + 0xa8);
  uVar8 = *(uint *)(lVar1 + 0xac);
  uVar9 = *(uint *)(lVar1 + 0xb0);
  uVar10 = *(uint *)(lVar1 + 0xb4);
  uVar11 = *(ulonglong *)(lVar1 + 0xb0);
  *(undefined1 *)(lVar1 + 0x98) = 0;
  *(undefined8 *)(lVar1 + 0xa8) = 0;
  *(undefined8 *)(lVar1 + 0xb0) = 0xf;
  puVar3 = *(uint **)(lVar2 + 8);
  if (puVar3 == *(uint **)(lVar2 + 0x10)) {
    FUN_1e5dcd09e10();
  }
  else {
    *puVar3 = local_48;
    puVar3[1] = uVar4;
    puVar3[2] = uVar5;
    puVar3[3] = uVar6;
    puVar3[4] = uVar7;
    puVar3[5] = uVar8;
    puVar3[6] = uVar9;
    puVar3[7] = uVar10;
    local_48 = local_48 & 0xffffff00;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0xf;
    puVar3[0xf] = 0;
    *(longlong *)(lVar2 + 8) = *(longlong *)(lVar2 + 8) + 0x40;
    uVar11 = 0xf;
  }
  if (0xf < uVar11) {
    lVar1 = CONCAT44(uVar4,local_48);
    if ((0xfff < uVar11 + 1) && (0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 0;
}

