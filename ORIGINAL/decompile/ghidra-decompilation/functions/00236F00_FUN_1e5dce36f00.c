/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce36f00
 * RVA: 0x236F00
 * Ghidra symbol: FUN_1e5dce36f00
 * Signature: undefined FUN_1e5dce36f00(void)
 */

bool FUN_1e5dce36f00(longlong *param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  size_t sVar11;
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if ((int)param_1[4] != 1) {
    return false;
  }
  local_48 = 8;
  local_40 = 0xf;
  local_58 = 0x6e6f697461636f6c;
  uStack_50 = 0;
  plVar8 = (longlong *)*param_1;
  plVar7 = (longlong *)plVar8[1];
  cVar3 = *(char *)((longlong)plVar7 + 0x19);
  while (cVar3 == '\0') {
    plVar6 = plVar7 + 4;
    uVar9 = plVar7[6];
    if (0xf < (ulonglong)plVar7[7]) {
      plVar6 = (longlong *)*plVar6;
    }
    uVar10 = uVar9;
    if (8 < uVar9) {
      uVar10 = 8;
    }
    iVar4 = memcmp(plVar6,&local_58,uVar10);
    if (iVar4 == 0) {
      if (uVar9 < 8) {
LAB_1e5dce36fa8:
        cVar3 = -1;
      }
      else {
        if (8 < uVar9) goto LAB_1e5dce36fac;
        cVar3 = '\0';
        plVar8 = plVar7;
      }
    }
    else {
      if (iVar4 < 0) goto LAB_1e5dce36fa8;
LAB_1e5dce36fac:
      cVar3 = '\x01';
      plVar8 = plVar7;
    }
    plVar6 = plVar7 + 2;
    if (-1 < cVar3) {
      plVar6 = plVar7;
    }
    plVar7 = (longlong *)*plVar6;
    cVar3 = *(char *)((longlong)plVar7 + 0x19);
  }
  if (*(char *)((longlong)plVar8 + 0x19) == '\0') {
    plVar7 = plVar8 + 4;
    if (0xf < (ulonglong)plVar8[7]) {
      plVar7 = (longlong *)*plVar7;
    }
    sVar11 = 8;
    if ((ulonglong)plVar8[6] < 8) {
      sVar11 = plVar8[6];
    }
    memcmp(&local_58,plVar7,sVar11);
  }
  cVar3 = FUN_1e5dce372a0();
  if (cVar3 == '\0') {
    return false;
  }
  local_48 = 10;
  local_40 = 0xf;
  local_58 = 0x69735f70756f7267;
  uStack_50 = 0x657a;
  if ((int)param_1[4] == 1) {
    plVar8 = (longlong *)*param_1;
    plVar7 = (longlong *)plVar8[1];
    cVar3 = *(char *)((longlong)plVar7 + 0x19);
    plVar6 = plVar8;
    while (cVar3 == '\0') {
      plVar5 = plVar7 + 4;
      uVar9 = plVar7[6];
      if (0xf < (ulonglong)plVar7[7]) {
        plVar5 = (longlong *)*plVar5;
      }
      uVar10 = uVar9;
      if (10 < uVar9) {
        uVar10 = 10;
      }
      iVar4 = memcmp(plVar5,&local_58,uVar10);
      if (iVar4 == 0) {
        if (uVar9 < 10) {
LAB_1e5dce370a8:
          cVar3 = -1;
        }
        else {
          if (10 < uVar9) goto LAB_1e5dce370ac;
          cVar3 = '\0';
          plVar6 = plVar7;
        }
      }
      else {
        if (iVar4 < 0) goto LAB_1e5dce370a8;
LAB_1e5dce370ac:
        cVar3 = '\x01';
        plVar6 = plVar7;
      }
      plVar5 = plVar7 + 2;
      if (-1 < cVar3) {
        plVar5 = plVar7;
      }
      plVar7 = (longlong *)*plVar5;
      cVar3 = *(char *)((longlong)plVar7 + 0x19);
    }
    if (*(char *)((longlong)plVar6 + 0x19) == '\0') {
      plVar7 = plVar6 + 4;
      uVar9 = plVar6[6];
      if (0xf < (ulonglong)plVar6[7]) {
        plVar7 = (longlong *)*plVar7;
      }
      sVar11 = 10;
      if (uVar9 < 10) {
        sVar11 = uVar9;
      }
      iVar4 = memcmp(&local_58,plVar7,sVar11);
      if (iVar4 == 0) {
        if (10 < uVar9) goto LAB_1e5dce37102;
      }
      else if (iVar4 < 0) goto LAB_1e5dce37102;
    }
    else {
LAB_1e5dce37102:
      plVar6 = plVar8;
    }
    if (plVar6 == plVar8) goto LAB_1e5dce3720f;
    local_68 = 10;
    local_60 = 0xf;
    local_78 = 0x69735f70756f7267;
    uStack_70 = 0x657a;
    bVar1 = true;
    if ((int)param_1[4] != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0c5b10();
    }
    plVar7 = (longlong *)plVar8[1];
    cVar3 = *(char *)((longlong)plVar7 + 0x19);
    while (cVar3 == '\0') {
      plVar6 = plVar7 + 4;
      uVar9 = plVar7[6];
      if (0xf < (ulonglong)plVar7[7]) {
        plVar6 = (longlong *)*plVar6;
      }
      uVar10 = uVar9;
      if (10 < uVar9) {
        uVar10 = 10;
      }
      iVar4 = memcmp(plVar6,&local_78,uVar10);
      if (iVar4 == 0) {
        if (uVar9 < 10) {
LAB_1e5dce37198:
          cVar3 = -1;
        }
        else {
          if (10 < uVar9) goto LAB_1e5dce3719c;
          cVar3 = '\0';
          plVar8 = plVar7;
        }
      }
      else {
        if (iVar4 < 0) goto LAB_1e5dce37198;
LAB_1e5dce3719c:
        cVar3 = '\x01';
        plVar8 = plVar7;
      }
      plVar6 = plVar7 + 2;
      if (-1 < cVar3) {
        plVar6 = plVar7;
      }
      plVar7 = (longlong *)*plVar6;
      cVar3 = *(char *)((longlong)plVar7 + 0x19);
    }
    uVar9 = 0xf;
    if (*(char *)((longlong)plVar8 + 0x19) == '\0') {
      plVar7 = plVar8 + 4;
      if (0xf < (ulonglong)plVar8[7]) {
        plVar7 = (longlong *)*plVar7;
      }
      sVar11 = 10;
      if ((ulonglong)plVar8[6] < 10) {
        sVar11 = plVar8[6];
      }
      memcmp(&local_78,plVar7,sVar11);
    }
    cVar3 = FUN_1e5dce372a0();
    if (cVar3 == '\0') {
      bVar2 = true;
      goto LAB_1e5dce3721b;
    }
  }
  else {
LAB_1e5dce3720f:
    bVar1 = false;
    uVar9 = local_60;
  }
  bVar2 = false;
LAB_1e5dce3721b:
  if ((bVar1) && (0xf < uVar9)) {
    if ((0xfff < uVar9 + 1) && (0x1f < (local_78 - *(longlong *)(local_78 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return !bVar2;
}

