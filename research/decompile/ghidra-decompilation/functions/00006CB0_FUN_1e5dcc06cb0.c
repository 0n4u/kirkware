/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc06cb0
 * RVA: 0x6CB0
 * Ghidra symbol: FUN_1e5dcc06cb0
 * Signature: undefined FUN_1e5dcc06cb0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1e5dcc06cb0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  ulonglong _Size;
  ulonglong uVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 ****ppppuVar9;
  ulonglong uVar10;
  undefined8 *_Buf2;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 ****ppppuVar14;
  longlong unaff_GS_OFFSET;
  undefined8 ***local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  undefined8 ***local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  
  plVar5 = (longlong *)(**(code **)(*param_1 + 0x20))();
  lVar6 = (**(code **)(*plVar5 + 0x10))(plVar5);
  uVar2 = *(ulonglong *)(lVar6 + 0x18);
  if ((uVar2 == 0) || (param_2 == 0)) {
    lVar6 = 0;
  }
  else {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                 0x10) < DAT_1e5dd76bc04) &&
       (FUN_1e5dd09be68(&DAT_1e5dd76bc04), DAT_1e5dd76bc04 == -1)) {
      DAT_1e5dd76bc20 = 0;
      DAT_1e5dd76bc28 = 0;
      DAT_1e5dd76bc30 = 0;
      lVar6 = FUN_1e5dd09bee4(0x40);
      *(longlong *)lVar6 = lVar6;
      *(longlong *)(lVar6 + 8) = lVar6;
      DAT_1e5dd76bc38 = (longlong *)0x0;
      _DAT_1e5dd76bc40 = (longlong *)0x0;
      DAT_1e5dd76bc48 = (longlong *)0x0;
      DAT_1e5dd76bc50 = 7;
      DAT_1e5dd76bc58 = 8;
      DAT_1e5dd76bc20 = 0x3f800000;
      DAT_1e5dd76bc28 = lVar6;
      plVar5 = (longlong *)FUN_1e5dd09bee4(0x80);
      if ((longlong)DAT_1e5dd76bc48 - (longlong)DAT_1e5dd76bc38 >> 3 != 0) {
        FUN_1e5dcc11350();
      }
      plVar1 = plVar5 + 0x10;
      _DAT_1e5dd76bc40 = plVar1;
      DAT_1e5dd76bc48 = plVar1;
      DAT_1e5dd76bc38 = plVar5;
      for (; plVar5 != plVar1; plVar5 = plVar5 + 1) {
        *plVar5 = lVar6;
      }
      atexit(FUN_1e5dd189e20);
      _Init_thread_footer(&DAT_1e5dd76bc04);
    }
    uVar10 = 0;
    local_98 = (undefined8 ****)0x0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(char *)(param_2 + lVar6) != '\0');
    FUN_1e5dcc0ca90(&local_98,param_2);
    uVar13 = uStack_80;
    _Size = local_88;
    ppppuVar14 = (undefined8 ****)local_98;
    local_70 = local_98;
    uStack_68 = uStack_90;
    local_60 = local_88;
    uStack_58 = uStack_80;
    local_78 = uVar2;
    AcquireSRWLockShared((PSRWLOCK)&DAT_1e5dd76bc60);
    uVar3 = uStack_80;
    uVar8 = 0xcbf29ce484222325;
    uVar11 = (((((((uVar2 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ local_78 >> 8 & 0xff) *
                  0x100000001b3 ^ local_78 >> 0x10 & 0xff) * 0x100000001b3 ^ local_78 >> 0x18 & 0xff
                ) * 0x100000001b3 ^ local_78 >> 0x20 & 0xff) * 0x100000001b3 ^
              local_78 >> 0x28 & 0xff) * 0x100000001b3 ^ local_78 >> 0x30 & 0xff) * 0x100000001b3 ^
             local_78 >> 0x38;
    uVar12 = uVar11 * 0x100000001b3;
    ppppuVar9 = &local_70;
    if (0xf < uVar13) {
      ppppuVar9 = ppppuVar14;
    }
    if (_Size != 0) {
      do {
        uVar8 = (uVar8 ^ *(byte *)((longlong)ppppuVar9 + uVar10)) * 0x100000001b3;
        uVar10 = uVar10 + 1;
      } while (uVar10 < _Size);
    }
    uVar10 = (uVar11 * 0x400000006cc0 + -0x61c8864680b583eb + uVar8 + (uVar12 >> 2) ^ uVar12) &
             DAT_1e5dd76bc50;
    lVar6 = DAT_1e5dd76bc38[uVar10 * 2 + 1];
    if (lVar6 != DAT_1e5dd76bc28) {
      lVar7 = DAT_1e5dd76bc38[uVar10 * 2];
      while( true ) {
        if (uVar2 == *(ulonglong *)(lVar6 + 0x10)) {
          _Buf2 = (undefined8 *)(lVar6 + 0x18);
          if (0xf < *(ulonglong *)(lVar6 + 0x30)) {
            _Buf2 = (undefined8 *)*_Buf2;
          }
          ppppuVar9 = &local_70;
          if (0xf < uVar3) {
            ppppuVar9 = (undefined8 ****)local_98;
          }
          if ((_Size == *(ulonglong *)(lVar6 + 0x28)) &&
             ((_Size == 0 || (iVar4 = memcmp(ppppuVar9,_Buf2,_Size), iVar4 == 0))))
          goto LAB_1e5dcc06edf;
        }
        if (lVar6 == lVar7) break;
        lVar6 = *(longlong *)(lVar6 + 8);
      }
    }
    lVar6 = 0;
LAB_1e5dcc06edf:
    lVar7 = DAT_1e5dd76bc28;
    if (lVar6 != 0) {
      lVar7 = lVar6;
    }
    if (lVar7 == DAT_1e5dd76bc28) {
      ReleaseSRWLockShared((PSRWLOCK)&DAT_1e5dd76bc60);
      lVar6 = FUN_1e5dcf48fe0();
      if (lVar6 != 0) {
        AcquireSRWLockExclusive((PSRWLOCK)&DAT_1e5dd76bc60);
        FUN_1e5dcc0e5d0();
        ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1e5dd76bc60);
        uVar13 = uStack_58;
        ppppuVar14 = (undefined8 ****)local_70;
      }
    }
    else {
      lVar6 = *(longlong *)(lVar7 + 0x38);
      ReleaseSRWLockShared((PSRWLOCK)&DAT_1e5dd76bc60);
    }
    if (0xf < uVar13) {
      ppppuVar9 = ppppuVar14;
      if ((0xfff < uVar13 + 1) &&
         (ppppuVar9 = (undefined8 ****)ppppuVar14[-1],
         0x1f < (ulonglong)((longlong)ppppuVar14 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(ppppuVar9);
    }
  }
  return lVar6;
}

