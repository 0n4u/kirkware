/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb1960
 * RVA: 0x3B1960
 * Ghidra symbol: FUN_1e5dcfb1960
 * Signature: undefined FUN_1e5dcfb1960(void)
 */

int FUN_1e5dcfb1960(longlong param_1,code *param_2,undefined8 param_3,int *param_4)

{
  char *pcVar1;
  char cVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  int local_res10 [2];
  undefined8 local_res18;
  int *local_res20;
  int local_78;
  uint local_74;
  ulonglong local_60;
  code *local_58 [3];
  
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  puVar8 = (undefined1 *)0x0;
  local_res10[0] = 0;
  local_res18 = param_3;
  local_res20 = param_4;
  if (param_2 == (code *)0x0) {
    local_res10[0] = 6;
  }
  else {
    uVar14 = 0x400;
    local_74 = 0x400;
    puVar8 = (undefined1 *)FUN_1e5dcf7cd20(uVar3,0x400,local_res10);
    if (local_res10[0] == 0) {
      iVar10 = 1;
      uVar12 = 0;
      lVar13 = 0;
      uVar15 = 0;
      uVar9 = 0;
      *puVar8 = 0;
      local_60 = 0;
      local_78 = 1;
      bVar4 = true;
      local_58[0] = param_2;
      do {
        iVar7 = 0x100;
LAB_1e5dcfb1a16:
        if (bVar4) {
          uVar6 = FUN_1e5dcf7aba0(param_1,puVar8 + uVar15,uVar14 - (int)uVar15);
          uVar9 = (ulonglong)uVar6;
          uVar12 = uVar9 + uVar15;
          uVar15 = 0;
          bVar4 = false;
          iVar10 = local_78;
          local_60 = uVar9;
        }
        uVar5 = local_res18;
        if ((longlong)uVar12 <= lVar13) goto LAB_1e5dcfb1a9a;
        pcVar1 = puVar8 + lVar13;
        lVar11 = lVar13;
        if ((char)puVar8[lVar13] != iVar7) goto LAB_1e5dcfb1a70;
        lVar13 = lVar13 + 1;
      } while( true );
    }
  }
LAB_1e5dcfb1c5d:
  FUN_1e5dcf7cd10(uVar3,puVar8);
  return local_res10[0];
LAB_1e5dcfb1a70:
  do {
    cVar2 = puVar8[lVar11];
    uVar14 = local_74;
    if (cVar2 == '\n') {
LAB_1e5dcfb1b19:
      puVar8[lVar11] = 0;
      if (((*pcVar1 != '#') && (*pcVar1 != '\x1a')) && (lVar13 < lVar11)) {
        iVar7 = (int)lVar11 - (int)lVar13;
        local_res10[0] = (*local_58[0])(pcVar1,iVar7,iVar10,local_58,local_res18);
        if (local_res10[0] == -1) {
          local_res10[0] = (*local_58[0])(pcVar1,iVar7,local_78,local_58,uVar5);
        }
        iVar10 = local_78;
        if (local_res10[0] != 0) goto LAB_1e5dcfb1c34;
      }
      lVar13 = lVar11 + 1;
      iVar10 = iVar10 + 1;
      puVar8[lVar11] = cVar2;
      local_78 = iVar10;
      if (cVar2 == '\n') {
        iVar7 = 0xd;
        uVar9 = local_60;
      }
      else {
        iVar7 = 0x100;
        uVar9 = local_60;
        if (cVar2 == '\r') {
          iVar7 = 10;
        }
      }
      goto LAB_1e5dcfb1a16;
    }
    if (cVar2 == '\r') {
      if (lVar11 < (longlong)uVar12) goto LAB_1e5dcfb1b19;
      break;
    }
    lVar11 = lVar11 + 1;
  } while (lVar11 < (longlong)uVar12);
LAB_1e5dcfb1a9a:
  if (uVar9 == 0) {
    local_78 = iVar10;
    if (iVar10 == 1) {
      local_res10[0] = 0xb0;
    }
LAB_1e5dcfb1c34:
    *local_res20 = local_78;
    goto LAB_1e5dcfb1c5d;
  }
  if (lVar13 == 0) {
    if (0xffff < uVar14) {
      local_res10[0] = 0xb0;
      if (iVar10 != 1) {
        local_res10[0] = 6;
      }
      goto LAB_1e5dcfb1c5d;
    }
    local_74 = uVar14 * 2;
    puVar8 = (undefined1 *)FUN_1e5dcf7cd80(uVar3,1,uVar14,local_74,puVar8,local_res10);
    if (local_res10[0] != 0) goto LAB_1e5dcfb1c5d;
    bVar4 = true;
    uVar9 = local_60;
    uVar15 = uVar12;
    uVar14 = local_74;
    iVar10 = local_78;
  }
  else {
    uVar15 = uVar12 - lVar13;
    FUN_1e5dd16b4d0(puVar8,puVar8 + lVar13,uVar15);
    bVar4 = true;
    lVar13 = 0;
    uVar9 = uVar15;
    iVar10 = local_78;
    local_60 = uVar15;
  }
  goto LAB_1e5dcfb1a16;
}

