/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce89e00
 * RVA: 0x289E00
 * Ghidra symbol: FUN_1e5dce89e00
 * Signature: undefined FUN_1e5dce89e00(void)
 */

void FUN_1e5dce89e00(longlong param_1,char *param_2,undefined8 param_3,char param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  bool bVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  undefined8 *******pppppppuVar14;
  undefined8 local_138;
  undefined4 uStack_130;
  float fStack_12c;
  float local_128;
  float local_124;
  ulonglong local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 ******local_100 [3];
  ulonglong local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined1 local_c8 [176];
  
  fVar4 = DAT_1e5dd2faa50;
  if (DAT_1e5dd3ea8b8 == 0) {
    return;
  }
  uVar1 = *(ulonglong *)(param_1 + 0xdc);
  local_120 = uVar1;
  if ((DAT_1e5dd76c700 != 0) && (cVar5 = FUN_1e5dce885e0(uVar1), cVar5 == '\0')) {
    local_138 = uVar1;
    FUN_1e5dce88c60(&local_138);
  }
  local_128 = fVar4 * 10.0;
  local_124 = fVar4 * 5.0;
  FUN_1e5dcdc7ac0(0xe,&local_128);
  local_128 = fVar4 * 12.0;
  local_124 = fVar4 * 11.0;
  FUN_1e5dcdc7ac0(2,&local_128);
  local_e0 = 0;
  uStack_d8 = 0;
  local_118 = 0x3f8000003f800000;
  uStack_110 = 0x3f8000003f800000;
  local_128 = 1.0;
  local_124 = 1.0;
  local_108 = 0;
  local_138 = CONCAT44(fVar4 * 72.0,fVar4 * 72.0);
  FUN_1e5dce0a450(param_3,&local_138,&local_108,&local_128,&local_118,&local_e0);
  FUN_1e5dcdd6870();
  FUN_1e5dcdd6fa0();
  plVar13 = (longlong *)param_2;
  if ((*(longlong *)(param_1 + 0x30) != 0) &&
     (plVar13 = (longlong *)(param_1 + 0x20), 0xf < *(ulonglong *)(param_1 + 0x38))) {
    plVar13 = (longlong *)*(char **)(param_1 + 0x20);
  }
  FUN_1e5dce08930(DAT_1e5dd3ea8c8 + 0x39e4,"in-game: %s",plVar13);
  if (DAT_1e5dd76bcf0 != (longlong *)0x0) {
    (**(code **)(*DAT_1e5dd76bcf0 + 0x128))(DAT_1e5dd76bcf0,*(undefined8 *)(param_1 + 0xdc),0);
    pcVar7 = (char *)(**(code **)(*DAT_1e5dd76bcf0 + 0x38))
                               (DAT_1e5dd76bcf0,*(undefined8 *)(param_1 + 0xdc));
    if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
      param_2 = pcVar7;
    }
  }
  local_138 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
  uStack_130 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec);
  fStack_12c = *(float *)(DAT_1e5dd3ea8c8 + 0x39f0) * 0.88;
  FUN_1e5dce08930(&local_138,"steam: %s",param_2);
  FUN_1e5dcc2b4f0(local_c8,0xa0,"https://steamcommunity.com/profiles/%llu");
  local_118 = 0x3f147ae13f0ccccd;
  uStack_110 = 0x3f59999a3f1eb852;
  FUN_1e5dce08930(&local_118,"profile: %s",local_c8);
  uVar10 = ((((((((uVar1 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ local_120 >> 8 & 0xff) *
                 0x100000001b3 ^ local_120 >> 0x10 & 0xff) * 0x100000001b3 ^
               local_120 >> 0x18 & 0xff) * 0x100000001b3 ^ local_120 >> 0x20 & 0xff) * 0x100000001b3
             ^ local_120 >> 0x28 & 0xff) * 0x100000001b3 ^ local_120 >> 0x30 & 0xff) * 0x100000001b3
           ^ local_120 >> 0x38) * 0x100000001b3 & DAT_1e5dd76b890;
  lVar9 = *(longlong *)(DAT_1e5dd76b878 + 8 + uVar10 * 0x10);
  if (lVar9 == DAT_1e5dd76b868) {
LAB_1e5dce8a0f1:
    lVar9 = 0;
  }
  else {
    uVar2 = *(ulonglong *)(lVar9 + 0x10);
    while (uVar1 != uVar2) {
      if (lVar9 == *(longlong *)(DAT_1e5dd76b878 + uVar10 * 0x10)) goto LAB_1e5dce8a0f1;
      lVar9 = *(longlong *)(lVar9 + 8);
      uVar2 = *(ulonglong *)(lVar9 + 0x10);
    }
  }
  lVar8 = DAT_1e5dd76b868;
  if (lVar9 != 0) {
    lVar8 = lVar9;
  }
  puVar11 = (undefined8 *)(lVar8 + 0x18);
  if (lVar8 == DAT_1e5dd76b868) {
    puVar11 = (undefined8 *)0x0;
  }
  if ((puVar11 == (undefined8 *)0x0) || (*(char *)((longlong)puVar11 + 0x84) == '\0')) {
    bVar3 = true;
    if (puVar11 != (undefined8 *)0x0) goto LAB_1e5dce8a12c;
LAB_1e5dce8a164:
    FUN_1e5dce08930(DAT_1e5dd3ea8c8 + 0x39f4,"vanity: loading");
LAB_1e5dce8a17e:
    if (puVar11 != (undefined8 *)0x0) goto LAB_1e5dce8a183;
LAB_1e5dce8a1b7:
    if (bVar3) {
      FUN_1e5dce08930(DAT_1e5dd3ea8c8 + 0x39f4,"profile state: loading");
    }
    if (puVar11 != (undefined8 *)0x0) goto LAB_1e5dce8a1db;
LAB_1e5dce8a227:
    if (bVar3) {
      FUN_1e5dce08930(DAT_1e5dd3ea8c8 + 0x39f4,"account since: loading");
    }
    if (puVar11 == (undefined8 *)0x0) goto LAB_1e5dce8a291;
  }
  else {
    bVar3 = false;
LAB_1e5dce8a12c:
    if (puVar11[2] == 0) {
      if (bVar3) goto LAB_1e5dce8a164;
      goto LAB_1e5dce8a17e;
    }
    puVar12 = puVar11;
    if (0xf < (ulonglong)puVar11[3]) {
      puVar12 = (undefined8 *)*puVar11;
    }
    local_118 = 0x3f47ae143f1eb852;
    uStack_110 = 0x3f6b851f3f7ae148;
    FUN_1e5dce08930(&local_118,"vanity: steamcommunity.com/id/%s",puVar12);
LAB_1e5dce8a183:
    if (puVar11[6] == 0) goto LAB_1e5dce8a1b7;
    plVar13 = puVar11 + 4;
    if (0xf < (ulonglong)puVar11[7]) {
      plVar13 = (longlong *)*plVar13;
    }
    local_118 = 0x3f6b851f3f400000;
    uStack_110 = 0x3f6666663f0ccccd;
    FUN_1e5dce08930(&local_118,"profile state: %s",plVar13);
LAB_1e5dce8a1db:
    if (puVar11[10] == 0) goto LAB_1e5dce8a227;
    local_138 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
    uStack_130 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec);
    fStack_12c = *(float *)(DAT_1e5dd3ea8c8 + 0x39f0) * 0.85;
    plVar13 = puVar11 + 8;
    if (0xf < (ulonglong)puVar11[0xb]) {
      plVar13 = (longlong *)*plVar13;
    }
    FUN_1e5dce08930(&local_138,"account since: %s",plVar13);
  }
  if (puVar11[0xe] != 0) {
    local_138 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
    uStack_130 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec);
    fStack_12c = *(float *)(DAT_1e5dd3ea8c8 + 0x39f0) * 0.82;
    plVar13 = puVar11 + 0xc;
    if (0xf < (ulonglong)puVar11[0xf]) {
      plVar13 = (longlong *)*plVar13;
    }
    FUN_1e5dce08930(&local_138,"gmod playtime: %s",plVar13);
  }
LAB_1e5dce8a291:
  if ((DAT_1e5dd76bcf0 != (longlong *)0x0) &&
     (iVar6 = (**(code **)(*DAT_1e5dd76bcf0 + 0x50))
                        (DAT_1e5dd76bcf0,*(undefined8 *)(param_1 + 0xdc)), 0 < iVar6)) {
    local_138 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
    uStack_130 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec);
    fStack_12c = *(float *)(DAT_1e5dd3ea8c8 + 0x39f0) * 0.75;
    FUN_1e5dce08930(&local_138,"steam level: %d",iVar6);
  }
  FUN_1e5dce88e20(local_100);
  local_138 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
  uStack_130 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec);
  fStack_12c = *(float *)(DAT_1e5dd3ea8c8 + 0x39f0) * 0.82;
  pppppppuVar14 = local_100;
  if (0xf < local_e8) {
    pppppppuVar14 = (undefined8 *******)local_100[0];
  }
  FUN_1e5dce08930(&local_138,"active this session: %s",pppppppuVar14);
  local_138 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39f4);
  uStack_130 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39fc);
  fStack_12c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a00) * 0.55;
  FUN_1e5dce08930(&local_138,"team: %s");
  if (param_4 != '\0') {
    local_118 = 0x3ecccccd3f733333;
    uStack_110 = 0x3f8000003f47ae14;
    FUN_1e5dce08930(&local_118,"secretservice: connected");
  }
  FUN_1e5dcdd70e0();
  FUN_1e5dcdc7b50(2);
  if (0xf < local_e8) {
    if ((0xfff < local_e8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_100[0] + (-8 - (longlong)local_100[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

