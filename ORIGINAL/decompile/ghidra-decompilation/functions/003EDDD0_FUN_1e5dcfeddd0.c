/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeddd0
 * RVA: 0x3EDDD0
 * Ghidra symbol: FUN_1e5dcfeddd0
 * Signature: undefined FUN_1e5dcfeddd0(void)
 */

undefined4
FUN_1e5dcfeddd0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
               char param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  char *_Str1;
  char cVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  char *_Str2;
  undefined1 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong _MaxCount;
  ulonglong uVar13;
  ulonglong uVar14;
  
  uVar13 = 0;
  lVar5 = FUN_1e5dcfeec00(param_3);
  FUN_1e5dcffdc70(param_6,0);
  if (param_2 == 0) {
    return 1;
  }
  lVar11 = lVar5 * 0x20 + param_2;
  lVar5 = FUN_1e5dcc50d80(lVar11);
  if (lVar5 == 0) {
    return 1;
  }
  FUN_1e5dcfef8e0(param_2);
  cVar2 = FUN_1e5dd013730(param_3);
  lVar5 = FUN_1e5dcc0eab0(lVar11);
  uVar14 = uVar13;
  if (lVar5 != 0) {
    do {
      lVar11 = FUN_1e5dcc0eaa0(lVar5);
      if ((*(char *)(lVar11 + 0x75) != '\0') && (param_5 == '\0')) goto LAB_1e5dcfee04e;
      lVar7 = *(longlong *)(lVar11 + 0x60);
      if (lVar7 != 0) {
        if ((*(char *)(lVar11 + 0x74) != '\0') && (cVar2 == '\0')) {
          lVar10 = -1;
          do {
            lVar10 = lVar10 + 1;
          } while (*(char *)(lVar7 + lVar10) != '\0');
          cVar3 = FUN_1e5dcfeeb80(lVar7,lVar10,param_3);
          if (cVar3 != '\0') goto LAB_1e5dcfedee8;
        }
        if (((*(char *)(lVar11 + 0x74) != '\0') && (cVar2 == '\0')) ||
           (iVar4 = FUN_1e5dcfe83b0(param_3,*(undefined8 *)(lVar11 + 0x60)), iVar4 == 0))
        goto LAB_1e5dcfee04e;
      }
LAB_1e5dcfedee8:
      _Str1 = *(char **)(lVar11 + 0x58);
      if (_Str1 == (char *)0x0) {
LAB_1e5dcfedfcc:
        FUN_1e5dcffdb20(param_6,lVar11,lVar11 + 0x20);
        uVar14 = uVar14 + 1;
        if (0x95 < uVar14) {
          FUN_1e5dcfe9190(param_1,"Included max number of cookies (%zu) in request!",uVar14);
          goto LAB_1e5dcfee003;
        }
      }
      else {
        _MaxCount = 0xffffffffffffffff;
        do {
          _MaxCount = _MaxCount + 1;
        } while (_Str1[_MaxCount] != '\0');
        if (_MaxCount == 1) goto LAB_1e5dcfedfcc;
        _Str2 = (char *)(*(code *)PTR_FUN_1e5dd2f6db0)(param_4);
        if (_Str2 != (char *)0x0) {
          puVar6 = (undefined1 *)FUN_1e5dd0bdd7c(_Str2,0x3f);
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0;
          }
          lVar7 = -1;
          do {
            lVar7 = lVar7 + 1;
          } while (_Str2[lVar7] != '\0');
          if ((lVar7 == 0) || (*_Str2 != '/')) {
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(_Str2);
            _Str2 = (char *)FUN_1e5dcfe9670(&DAT_1e5dd267d64,1);
            if (_Str2 == (char *)0x0) goto LAB_1e5dcfee04e;
          }
          uVar12 = 0xffffffffffffffff;
          do {
            uVar12 = uVar12 + 1;
          } while (_Str2[uVar12] != '\0');
          if (((_MaxCount <= uVar12) && (iVar4 = strncmp(_Str1,_Str2,_MaxCount), iVar4 == 0)) &&
             ((_MaxCount == uVar12 || (_Str2[_MaxCount] == '/')))) {
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(_Str2);
            goto LAB_1e5dcfedfcc;
          }
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(_Str2);
        }
      }
LAB_1e5dcfee04e:
      lVar5 = FUN_1e5dcc50d80(lVar5);
    } while (lVar5 != 0);
    if (uVar14 != 0) {
LAB_1e5dcfee003:
      puVar8 = (undefined8 *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(uVar14 * 8);
      if (puVar8 == (undefined8 *)0x0) {
        FUN_1e5dcffdba0(param_6,0);
        return 2;
      }
      lVar5 = FUN_1e5dcc0eab0(param_6);
      puVar1 = puVar8;
      for (; lVar5 != 0; lVar5 = FUN_1e5dcc50d80(lVar5)) {
        uVar9 = FUN_1e5dcc0eaa0(lVar5);
        *puVar1 = uVar9;
        puVar1 = puVar1 + 1;
      }
      FUN_1e5dd0cfb00(puVar8,uVar14,8,&LAB_1e5dcfeea70);
      FUN_1e5dcffdba0(param_6,0);
      if (uVar14 != 0) {
        do {
          FUN_1e5dcffdb20(param_6,puVar8[uVar13],puVar8[uVar13] + 0x20);
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar14);
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar8);
    }
  }
  return 0;
}

