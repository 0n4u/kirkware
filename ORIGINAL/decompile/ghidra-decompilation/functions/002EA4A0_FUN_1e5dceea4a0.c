/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceea4a0
 * RVA: 0x2EA4A0
 * Ghidra symbol: FUN_1e5dceea4a0
 * Signature: undefined FUN_1e5dceea4a0(void)
 */

void FUN_1e5dceea4a0(longlong param_1,longlong param_2)

{
  ulonglong *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  char cVar7;
  int iVar8;
  undefined8 *_Buf1;
  longlong lVar9;
  ulonglong uVar10;
  undefined4 *_Buf2;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong _Size;
  ulonglong *puVar14;
  longlong lVar15;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  lVar9 = param_2 - param_1 >> 3;
  uVar10 = lVar9 * -0x3333333333333333;
  lVar15 = (longlong)uVar10 >> 1;
  if (0 < lVar15) {
    lVar11 = (longlong)(uVar10 - 1) >> 1;
    puVar14 = (ulonglong *)(param_1 + (lVar15 * 5 + 2) * 8);
    do {
      local_68 = (undefined4)puVar14[-7];
      uStack_64 = *(undefined4 *)((longlong)puVar14 + -0x34);
      uStack_60 = (undefined4)puVar14[-6];
      uStack_5c = *(undefined4 *)((longlong)puVar14 + -0x2c);
      puVar1 = puVar14 + -5;
      lVar15 = lVar15 + -1;
      local_58 = *puVar1;
      uStack_50 = puVar14[-4];
      *(undefined1 *)(puVar14 + -7) = 0;
      *puVar1 = 0;
      puVar14[-4] = 0xf;
      local_48 = puVar14[-3];
      lVar2 = lVar15;
      while (lVar2 < lVar11) {
        lVar13 = param_1 + (lVar2 * 2 + 2) * 0x28;
        cVar7 = FUN_1e5dcc2e140(lVar13,lVar13 + -0x28);
        lVar12 = lVar2 * 2 + 2 + ((longlong)cVar7 >> 0x3f);
        lVar13 = param_1 + lVar12 * 0x28;
        lVar2 = param_1 + lVar2 * 0x28;
        FUN_1e5dcc1eb30(lVar2,lVar13);
        *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(lVar13 + 0x20);
        lVar2 = lVar12;
      }
      uVar6 = local_58;
      if ((lVar2 == lVar11) && ((uVar10 & 1) == 0)) {
        lVar13 = param_1 + lVar9 * 8;
        lVar2 = param_1 + lVar2 * 0x28;
        FUN_1e5dcc1eb30(lVar2,lVar13 + -0x28);
        *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(lVar13 + -8);
        lVar2 = uVar10 - 1;
        uVar6 = local_58;
      }
      while (uVar5 = local_58, lVar15 < lVar2) {
        lVar13 = lVar2 + -1 >> 1;
        _Buf2 = &local_68;
        if (0xf < uStack_50) {
          _Buf2 = (undefined4 *)CONCAT44(uStack_64,local_68);
        }
        puVar3 = (undefined8 *)(param_1 + lVar13 * 0x28);
        uVar4 = puVar3[2];
        _Buf1 = puVar3;
        if (0xf < *(ulonglong *)(param_1 + 0x18 + lVar13 * 0x28)) {
          _Buf1 = (undefined8 *)*puVar3;
        }
        _Size = uVar4;
        if (local_58 < uVar4) {
          _Size = local_58;
        }
        local_58 = uVar6;
        iVar8 = memcmp(_Buf1,_Buf2,_Size);
        uVar6 = local_58;
        if (iVar8 == 0) {
          if (uVar5 <= uVar4) break;
        }
        else if (-1 < iVar8) break;
        lVar2 = param_1 + lVar2 * 0x28;
        FUN_1e5dcc1eb30(lVar2,puVar3);
        *(undefined8 *)(lVar2 + 0x20) = puVar3[4];
        lVar2 = lVar13;
        uVar6 = local_58;
        local_58 = uVar5;
      }
      local_58 = uVar6;
      lVar2 = param_1 + lVar2 * 0x28;
      FUN_1e5dcc1eb30(lVar2,&local_68);
      *(ulonglong *)(lVar2 + 0x20) = local_48;
      if (0xf < uStack_50) {
        if ((0xfff < uStack_50 + 1) &&
           (0x1f < (CONCAT44(uStack_64,local_68) - *(longlong *)(CONCAT44(uStack_64,local_68) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      puVar14 = puVar1;
    } while (0 < lVar15);
  }
  return;
}

