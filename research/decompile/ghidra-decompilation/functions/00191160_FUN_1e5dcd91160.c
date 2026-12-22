/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd91160
 * RVA: 0x191160
 * Ghidra symbol: FUN_1e5dcd91160
 * Signature: undefined FUN_1e5dcd91160(void)
 */

void FUN_1e5dcd91160(void)

{
  char cVar1;
  size_t _Size;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  size_t sVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  char *pcVar9;
  longlong lVar10;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  
  iVar8 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa280);
  puVar7 = DAT_1e5dd76b580;
  uVar6 = DAT_1e5dd2fad28;
  sVar5 = DAT_1e5dd2fad20;
  puVar4 = DAT_1e5dd2fad10;
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  puVar3 = DAT_1e5dd76b578;
  if (DAT_1e5dd2fa2cc == 0x7fffffff) {
    DAT_1e5dd2fa2cc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  while( true ) {
    if (puVar3 == puVar7) goto LAB_1e5dcd9132a;
    _Buf2 = &DAT_1e5dd2fad10;
    if (0xf < uVar6) {
      _Buf2 = puVar4;
    }
    _Size = puVar3[2];
    _Buf1 = puVar3;
    if (0xf < (ulonglong)puVar3[3]) {
      _Buf1 = (undefined8 *)*puVar3;
    }
    if ((_Size == sVar5) && ((_Size == 0 || (iVar8 = memcmp(_Buf1,_Buf2,_Size), iVar8 == 0))))
    break;
    puVar3 = puVar3 + 8;
  }
  cVar1 = *(char *)(puVar3 + 7);
  *(bool *)(puVar3 + 7) = cVar1 == '\0';
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0xf;
  local_58 = 0;
  local_38 = 0;
  local_34 = 1;
  pcVar9 = "logging stopped...";
  if (cVar1 == '\0') {
    pcVar9 = "logging started...";
  }
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (pcVar9[lVar10] != '\0');
  FUN_1e5dcc2a700(&local_58);
  local_38 = 0;
  local_34 = 1;
  puVar2 = (ulonglong *)puVar3[5];
  if (puVar2 == (ulonglong *)puVar3[6]) {
    FUN_1e5dcd914f0();
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = local_58;
    puVar2[1] = uStack_50;
    puVar2[2] = local_48;
    puVar2[3] = uStack_40;
    local_48 = 0;
    uStack_40 = 0xf;
    local_58 = local_58 & 0xffffffffffffff00;
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)((longlong)puVar2 + 0x24) = 1;
    puVar3[5] = puVar3[5] + 0x28;
  }
  if (0xf < uStack_40) {
    if ((0xfff < uStack_40 + 1) && (0x1f < (local_58 - *(longlong *)(local_58 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
LAB_1e5dcd9132a:
  FUN_1e5dd0a02d0(&DAT_1e5dd2fa280);
  return;
}

