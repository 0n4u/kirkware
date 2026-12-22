/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd00e50
 * RVA: 0x100E50
 * Ghidra symbol: FUN_1e5dcd00e50
 * Signature: undefined FUN_1e5dcd00e50(void)
 */

longlong FUN_1e5dcd00e50(longlong param_1,uint *param_2)

{
  char cVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint local_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint local_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  
  uVar3 = *param_2;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  uVar7 = param_2[4];
  uVar8 = param_2[5];
  uVar9 = param_2[6];
  uVar10 = param_2[7];
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0xf;
  param_2[7] = 0;
  *(undefined1 *)param_2 = 0;
  cVar1 = *(char *)(param_1 + 0x30);
  local_28 = uVar3;
  uStack_24 = uVar4;
  uStack_20 = uVar5;
  uStack_1c = uVar6;
  local_18 = uVar7;
  uStack_14 = uVar8;
  uStack_10 = uVar9;
  uStack_c = uVar10;
  if (cVar1 == '\x01') {
    FUN_1e5dcc1eb30(param_1 + 0x10,&local_28);
    uVar12 = CONCAT44(uStack_c,uStack_10);
  }
  else {
    if (((cVar1 != -1) && (cVar1 != '\0')) && (cVar1 == '\x01')) {
      FUN_1e5dcc10ce0(param_1 + 0x10);
    }
    *(uint *)(param_1 + 0x10) = uVar3;
    *(uint *)(param_1 + 0x14) = uVar4;
    *(uint *)(param_1 + 0x18) = uVar5;
    *(uint *)(param_1 + 0x1c) = uVar6;
    uVar12 = 0xf;
    local_28 = local_28 & 0xffffff00;
    *(uint *)(param_1 + 0x20) = uVar7;
    *(uint *)(param_1 + 0x24) = uVar8;
    *(uint *)(param_1 + 0x28) = uVar9;
    *(uint *)(param_1 + 0x2c) = uVar10;
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  if (0xf < uVar12) {
    if ((0xfff < uVar12 + 1) &&
       (0x1f < (CONCAT44(uStack_24,local_28) - *(longlong *)(CONCAT44(uStack_24,local_28) + -8)) -
               8U)) goto LAB_1e5dcd00f7e;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < *(ulonglong *)(param_2 + 6)) {
    lVar2 = *(longlong *)param_2;
    lVar11 = lVar2;
    if ((0xfff < *(ulonglong *)(param_2 + 6) + 1) &&
       (lVar11 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar11) - 8U)) {
LAB_1e5dcd00f7e:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar11);
  }
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0xf;
  param_2[7] = 0;
  *(undefined1 *)param_2 = 0;
  return param_1;
}

