/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7c670
 * RVA: 0x27C670
 * Ghidra symbol: FUN_1e5dce7c670
 * Signature: undefined FUN_1e5dce7c670(void)
 */

undefined8 FUN_1e5dce7c670(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined8 ****ppppuVar5;
  undefined8 ****ppppuVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  char cVar11;
  longlong lVar12;
  ulonglong uVar13;
  char local_res18 [8];
  undefined2 local_res20;
  undefined8 ***local_98 [2];
  ulonglong local_88;
  ulonglong local_80;
  undefined8 ***local_78 [2];
  size_t local_68;
  ulonglong local_60;
  undefined8 ***local_58 [2];
  ulonglong local_48;
  ulonglong local_40;
  size_t sVar4;
  
  local_res18[0] = 'a';
  local_res18[1] = '\0';
  FUN_1e5dce44e40(local_78,*param_1);
  sVar4 = 0xffffffffffffffff;
  do {
    sVar3 = sVar4 + 1;
    lVar12 = sVar4 + 1;
    sVar4 = sVar3;
  } while (local_res18[lVar12] != '\0');
  ppppuVar6 = local_78;
  if (0xf < local_60) {
    ppppuVar6 = (undefined8 ****)local_78[0];
  }
  if ((local_68 == sVar3) &&
     ((local_68 == 0 || (iVar2 = memcmp(ppppuVar6,local_res18,local_68), iVar2 == 0)))) {
    *param_2 = '\0';
    uVar10 = 0;
    goto LAB_1e5dce7c965;
  }
  local_res20 = 0x41;
  FUN_1e5dce44e40(local_58,*param_1,&local_res20,(longlong)&local_res20 + 1);
  FUN_1e5dce44e40();
  uVar7 = 0;
  if (-1 < (int)local_68) {
    lVar12 = 0;
    do {
      if ((int)local_48 < (int)uVar7) break;
      ppppuVar6 = local_78;
      if (0xf < local_60) {
        ppppuVar6 = (undefined8 ****)local_78[0];
      }
      ppppuVar5 = local_58;
      if (0xf < local_40) {
        ppppuVar5 = (undefined8 ****)local_58[0];
      }
      if (*(char *)(lVar12 + (longlong)ppppuVar6) != *(char *)(lVar12 + (longlong)ppppuVar5)) break;
      uVar7 = uVar7 + 1;
      lVar12 = lVar12 + 1;
    } while ((int)uVar7 <= (int)local_68);
  }
  uVar13 = (ulonglong)(int)uVar7;
  if ((int)(uVar7 - 1) < 0) {
LAB_1e5dce7c8e1:
    cVar11 = '\0';
    uVar10 = 3;
  }
  else {
    ppppuVar6 = local_78;
    if (0xf < local_60) {
      ppppuVar6 = (undefined8 ****)local_78[0];
    }
    cVar11 = *(char *)((uVar13 - 1) + (longlong)ppppuVar6);
    if (uVar7 == 1) {
LAB_1e5dce7c8cc:
      if ((local_68 != local_48) || (local_68 != local_88)) goto LAB_1e5dce7c8e1;
      uVar10 = 1;
      cVar11 = (char)uVar13;
    }
    else {
      iVar2 = 0;
      uVar8 = 0;
      if (local_68 != 0) {
        uVar13 = 0;
        do {
          ppppuVar6 = local_78;
          if (0xf < local_60) {
            ppppuVar6 = (undefined8 ****)local_78[0];
          }
          iVar9 = iVar2 + 1;
          if (*(char *)(uVar13 + (longlong)ppppuVar6) != cVar11) {
            iVar9 = iVar2;
          }
          iVar2 = iVar9;
          uVar8 = uVar8 + 1;
          uVar13 = (ulonglong)uVar8;
        } while (uVar13 < local_68);
      }
      iVar9 = 0;
      uVar8 = 0;
      if (local_48 != 0) {
        uVar13 = 0;
        do {
          ppppuVar6 = local_58;
          if (0xf < local_40) {
            ppppuVar6 = (undefined8 ****)local_58[0];
          }
          iVar1 = iVar9 + 1;
          if (*(char *)((longlong)ppppuVar6 + uVar13) != cVar11) {
            iVar1 = iVar9;
          }
          iVar9 = iVar1;
          uVar8 = uVar8 + 1;
          uVar13 = (ulonglong)uVar8;
        } while (uVar13 < local_48);
      }
      if (iVar2 != iVar9) {
LAB_1e5dce7c8c8:
        uVar13 = (ulonglong)uVar7;
        goto LAB_1e5dce7c8cc;
      }
      iVar2 = 0;
      uVar8 = 0;
      if (local_68 != 0) {
        uVar13 = 0;
        iVar9 = iVar2;
        do {
          ppppuVar6 = local_78;
          if (0xf < local_60) {
            ppppuVar6 = (undefined8 ****)local_78[0];
          }
          iVar2 = iVar9 + 1;
          if (*(char *)((longlong)ppppuVar6 + uVar13) != cVar11) {
            iVar2 = iVar9;
          }
          uVar8 = uVar8 + 1;
          uVar13 = (ulonglong)uVar8;
          iVar9 = iVar2;
        } while (uVar13 < local_68);
      }
      iVar9 = 0;
      uVar8 = 0;
      if (local_88 != 0) {
        uVar13 = 0;
        do {
          ppppuVar6 = local_98;
          if (0xf < local_80) {
            ppppuVar6 = (undefined8 ****)local_98[0];
          }
          iVar1 = iVar9 + 1;
          if (*(char *)((longlong)ppppuVar6 + uVar13) != cVar11) {
            iVar1 = iVar9;
          }
          iVar9 = iVar1;
          uVar8 = uVar8 + 1;
          uVar13 = (ulonglong)uVar8;
        } while (uVar13 < local_88);
      }
      if (iVar2 != iVar9) goto LAB_1e5dce7c8c8;
      uVar10 = 2;
    }
  }
  *param_2 = cVar11;
  if (0xf < local_80) {
    if ((0xfff < local_80 + 1) &&
       (0x1f < (ulonglong)((longlong)local_98[0] + (-8 - (longlong)local_98[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < local_40) {
    if ((0xfff < local_40 + 1) &&
       (0x1f < (ulonglong)((longlong)local_58[0] + (-8 - (longlong)local_58[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
LAB_1e5dce7c965:
  if (0xf < local_60) {
    ppppuVar6 = (undefined8 ****)local_78[0];
    if ((0xfff < local_60 + 1) &&
       (ppppuVar6 = (undefined8 ****)local_78[0][-1],
       0x1f < (ulonglong)((longlong)local_78[0] + (-8 - (longlong)ppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppuVar6);
  }
  return uVar10;
}

