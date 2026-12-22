/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeee20
 * RVA: 0x3EEE20
 * Ghidra symbol: FUN_1e5dcfeee20
 * Signature: undefined FUN_1e5dcfeee20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dcfeee20(longlong param_1,longlong param_2,longlong param_3,char *param_4,char *param_5,
               longlong param_6,char param_7)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong _MaxCount;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  size_t sVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 auStack_f8 [32];
  char *local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  undefined1 local_a8 [96];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  local_b8 = param_6;
  uVar5 = 0xffffffffffffffff;
  local_d8 = param_5;
  do {
    uVar5 = uVar5 + 1;
  } while (param_4[uVar5] != '\0');
  if (5000 < uVar5) {
    return 1;
  }
  local_d0 = param_1;
  local_c0 = param_3;
  local_c8 = FUN_1e5dd0d5d34(0);
LAB_1e5dcfeeec0:
  cVar2 = *param_4;
  while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
    pcVar10 = param_4 + 1;
    param_4 = param_4 + 1;
    cVar2 = *pcVar10;
  }
  uVar5 = FUN_1e5dd0c72a0(param_4,";\t\r\n=");
  pcVar10 = param_4;
  if (uVar5 != 0) {
    bVar1 = false;
    pcVar10 = param_4 + uVar5;
    do {
      if ((param_4[uVar5 - 1] != ' ') && (param_4[uVar5 - 1] != '\t')) break;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    if (*pcVar10 == '=') {
      pcVar11 = pcVar10 + 1;
      _MaxCount = FUN_1e5dd0c72a0(pcVar11,&DAT_1e5dd1af6cc);
      pcVar12 = pcVar11 + _MaxCount;
      bVar1 = true;
      for (; _MaxCount != 0; _MaxCount = _MaxCount - 1) {
        if ((pcVar10[_MaxCount] != ' ') && (pcVar10[_MaxCount] != '\t')) {
          if (_MaxCount != 0) goto LAB_1e5dcfeef60;
          break;
        }
      }
      goto LAB_1e5dcfeef74;
    }
    pcVar11 = (char *)0x0;
    _MaxCount = 0;
    goto LAB_1e5dcfeefa8;
  }
  goto LAB_1e5dcfef463;
  while( true ) {
    pcVar11 = pcVar11 + 1;
    _MaxCount = _MaxCount - 1;
    if (_MaxCount == 0) break;
LAB_1e5dcfeef60:
    if ((*pcVar11 != ' ') && (*pcVar11 != '\t')) break;
  }
LAB_1e5dcfeef74:
  lVar6 = FUN_1e5dd16bb50(pcVar11,9,_MaxCount);
  pcVar10 = pcVar12;
  if (lVar6 != 0) {
    FUN_1e5dcfe9190(local_d0,"cookie contains TAB, dropping");
    return 2;
  }
LAB_1e5dcfeefa8:
  if (((0xffe < uVar5) || (0xffe < _MaxCount)) || (0x1000 < _MaxCount + uVar5)) {
    FUN_1e5dcfe9190(local_d0,"oversized cookie dropped, name/val %zu + %zu bytes",uVar5,_MaxCount);
    return 3;
  }
  if (((6 < uVar5) && (*param_4 == '_')) && (param_4[1] == '_')) {
    iVar4 = FUN_1e5dcfe8420("__Secure-",param_4,9);
    if (iVar4 == 0) {
      iVar4 = FUN_1e5dcfe8420("__Host-",param_4,7);
      if (iVar4 != 0) {
        *(undefined1 *)(param_2 + 0x79) = 1;
      }
    }
    else {
      *(undefined1 *)(param_2 + 0x78) = 1;
    }
  }
  if (*(longlong *)(param_2 + 0x40) == 0) {
    if (!bVar1) {
      return 5;
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
    uVar7 = FUN_1e5dcfe9670(param_4,uVar5);
    *(undefined8 *)(param_2 + 0x40) = uVar7;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x48));
    lVar6 = FUN_1e5dcfe9670(pcVar11,_MaxCount);
    *(longlong *)(param_2 + 0x48) = lVar6;
    if ((*(longlong *)(param_2 + 0x40) == 0) || (lVar6 == 0)) {
      return 6;
    }
    lVar8 = FUN_1e5dd0c72a0(lVar6,&DAT_1e5dd1af680);
    if ((*(char *)(lVar8 + lVar6) != '\0') ||
       (lVar6 = *(longlong *)(param_2 + 0x40), lVar8 = FUN_1e5dd0c72a0(lVar6,&DAT_1e5dd1af680),
       param_5 = local_d8, *(char *)(lVar8 + lVar6) != '\0')) {
      FUN_1e5dcfe9190(local_d0,"invalid octets in name/value, cookie dropped");
      return 7;
    }
    goto LAB_1e5dcfef463;
  }
  if (_MaxCount == 0) {
    if (uVar5 == 6) {
      iVar4 = FUN_1e5dcfe8420("secure",param_4,6);
      if (iVar4 != 0) {
        if ((param_7 == '\0') && (*(char *)(local_c0 + 0x7f0) != '\0')) {
          return 8;
        }
        *(undefined1 *)(param_2 + 0x75) = 1;
        param_5 = local_d8;
        goto LAB_1e5dcfef463;
      }
    }
    else if ((uVar5 == 8) && (iVar4 = FUN_1e5dcfe8420("httponly",param_4,8), iVar4 != 0)) {
      *(undefined1 *)(param_2 + 0x77) = 1;
      param_5 = local_d8;
      goto LAB_1e5dcfef463;
    }
    param_5 = local_d8;
    if (!bVar1) goto LAB_1e5dcfef463;
  }
  if (uVar5 == 4) {
    iVar4 = FUN_1e5dcfe8420(&DAT_1e5dd2694dc,param_4,4);
    param_5 = local_d8;
    if (iVar4 != 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x50));
      lVar6 = FUN_1e5dcfe9670(pcVar11,_MaxCount);
      *(longlong *)(param_2 + 0x50) = lVar6;
      if (lVar6 == 0) {
        return 9;
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x58));
      lVar6 = FUN_1e5dcfefca0(*(undefined8 *)(param_2 + 0x50));
      *(longlong *)(param_2 + 0x58) = lVar6;
      param_5 = local_d8;
      if (lVar6 == 0) {
        return 9;
      }
    }
    goto LAB_1e5dcfef463;
  }
  if (uVar5 != 6) {
    param_5 = local_d8;
    if ((uVar5 != 7) ||
       (iVar4 = FUN_1e5dcfe8420("version",param_4,7), param_5 = local_d8, iVar4 != 0))
    goto LAB_1e5dcfef463;
    iVar4 = FUN_1e5dcfe8420("max-age",param_4,7);
    if (iVar4 == 0) {
      iVar4 = FUN_1e5dcfe8420("expires",param_4,7);
      param_5 = local_d8;
      if (((iVar4 != 0) && (*(longlong *)(param_2 + 0x68) == 0)) && (_MaxCount < 0x50)) {
        FUN_1e5dd16b4d0(local_a8,pcVar11,_MaxCount);
        local_a8[_MaxCount] = 0;
        lVar6 = FUN_1e5dd014c90(local_a8);
        *(longlong *)(param_2 + 0x68) = lVar6;
        if (lVar6 == 0) {
          *(undefined8 *)(param_2 + 0x68) = 1;
        }
        else if (lVar6 < 0) {
          *(undefined8 *)(param_2 + 0x68) = 0;
        }
        FUN_1e5dcfee800(local_c8,param_2);
        param_5 = local_d8;
      }
      goto LAB_1e5dcfef463;
    }
    if (*pcVar11 == '\"') {
      pcVar11 = pcVar11 + 1;
    }
    iVar4 = FUN_1e5dd014aa0(pcVar11,0,10,param_2 + 0x68);
    if (iVar4 == 0) {
      lVar6 = *(longlong *)(param_2 + 0x68);
      if (lVar6 != 0) {
        if (0x7fffffffffffffff - local_c8 < lVar6) goto LAB_1e5dcfef381;
        lVar6 = lVar6 + local_c8;
        goto LAB_1e5dcfef391;
      }
LAB_1e5dcfef360:
      *(undefined8 *)(param_2 + 0x68) = 1;
    }
    else if (iVar4 == 1) {
LAB_1e5dcfef381:
      lVar6 = 0x7fffffffffffffff;
LAB_1e5dcfef391:
      *(longlong *)(param_2 + 0x68) = lVar6;
    }
    else if (iVar4 == 2) goto LAB_1e5dcfef360;
    param_5 = local_d8;
    if ((local_c8 < 0x7ffffffffdf0a7e1) && (local_c8 + 0x20f5800 < *(longlong *)(param_2 + 0x68))) {
      lVar6 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_c8 + 0x20f581e),8) +
              local_c8 + 0x20f581e;
      *(longlong *)(param_2 + 0x68) = ((lVar6 >> 5) - (lVar6 >> 0x3f)) * 0x3c;
    }
    goto LAB_1e5dcfef463;
  }
  iVar4 = FUN_1e5dcfe8420("domain",param_4,6);
  param_5 = local_d8;
  if ((iVar4 == 0) || (_MaxCount == 0)) goto LAB_1e5dcfef463;
  if (*pcVar11 == '.') {
    pcVar11 = pcVar11 + 1;
    _MaxCount = _MaxCount - 1;
  }
  if (((_MaxCount == 9) && (iVar4 = FUN_1e5dcfe8420(pcVar11,"localhost",9), iVar4 != 0)) ||
     ((lVar6 = FUN_1e5dd16bb50(pcVar11,0x2e,_MaxCount), lVar6 != 0 &&
      ((char *)0x1 < pcVar11 + (_MaxCount - lVar6))))) {
    param_5 = local_d8;
    pcVar12 = pcVar11;
    if (local_d8 != (char *)0x0) {
      pcVar12 = local_d8;
    }
    cVar2 = FUN_1e5dd013730(pcVar12);
    if (param_5 != (char *)0x0) goto LAB_1e5dcfef25f;
  }
  else {
    param_5 = ":";
    local_d8 = ":";
    cVar2 = FUN_1e5dd013730(&DAT_1e5dd263b60);
LAB_1e5dcfef25f:
    if (cVar2 == '\0') {
      cVar3 = FUN_1e5dcfeeb80(pcVar11,_MaxCount,param_5);
      if (cVar3 == '\0') goto LAB_1e5dcfef28e;
    }
    else {
      iVar4 = strncmp(pcVar11,param_5,_MaxCount);
      if (iVar4 != 0) {
LAB_1e5dcfef28e:
        FUN_1e5dcfe9190(local_d0,"skipped cookie with bad tailmatch domain: %s",pcVar11);
        return 10;
      }
      sVar9 = 0xffffffffffffffff;
      do {
        sVar9 = sVar9 + 1;
      } while (param_5[sVar9] != '\0');
      if (_MaxCount != sVar9) goto LAB_1e5dcfef28e;
    }
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x60));
  lVar6 = FUN_1e5dcfe9670(pcVar11,_MaxCount);
  *(longlong *)(param_2 + 0x60) = lVar6;
  if (lVar6 == 0) {
    return 9;
  }
  if (cVar2 == '\0') {
    *(undefined1 *)(param_2 + 0x74) = 1;
  }
LAB_1e5dcfef463:
  cVar2 = *pcVar10;
  while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
    pcVar11 = pcVar10 + 1;
    pcVar10 = pcVar10 + 1;
    cVar2 = *pcVar11;
  }
  if (cVar2 != ';') goto LAB_1e5dcfef4d7;
  param_4 = pcVar10 + 1;
  goto LAB_1e5dcfeeec0;
LAB_1e5dcfef4d7:
  if ((*(longlong *)(param_2 + 0x60) == 0) && (param_5 != (char *)0x0)) {
    lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_5);
    *(longlong *)(param_2 + 0x60) = lVar6;
    if (lVar6 == 0) {
      return 9;
    }
  }
  lVar6 = local_b8;
  if ((*(longlong *)(param_2 + 0x50) == 0) && (local_b8 != 0)) {
    lVar8 = FUN_1e5dd0bdd7c(local_b8,0x3f);
    if (lVar8 == 0) {
      lVar8 = FUN_1e5dd0be0f0();
    }
    else {
      lVar8 = FUN_1e5dd014c70(lVar6,0x2f,lVar8 - lVar6);
    }
    if (lVar8 != 0) {
      lVar6 = FUN_1e5dcfe9670(lVar6,(lVar8 - lVar6) + 1);
      *(longlong *)(param_2 + 0x50) = lVar6;
      if (lVar6 != 0) {
        lVar6 = FUN_1e5dcfefca0(lVar6);
        *(longlong *)(param_2 + 0x58) = lVar6;
        if (lVar6 != 0) goto LAB_1e5dcfef567;
      }
      return 9;
    }
  }
LAB_1e5dcfef567:
  if (*(longlong *)(param_2 + 0x40) == 0) {
    uVar7 = 4;
  }
  else {
    *(char *)(local_d0 + 0x1d8) = *(char *)(local_d0 + 0x1d8) + '\x01';
    uVar7 = 0;
  }
  return uVar7;
}

