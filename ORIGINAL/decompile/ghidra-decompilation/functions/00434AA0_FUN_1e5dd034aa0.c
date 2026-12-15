/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd034aa0
 * RVA: 0x434AA0
 * Ghidra symbol: FUN_1e5dd034aa0
 * Signature: undefined FUN_1e5dd034aa0(void)
 */

ulonglong FUN_1e5dd034aa0(longlong param_1,char param_2)

{
  longlong *plVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  undefined *puVar13;
  longlong lVar14;
  longlong lVar15;
  char *pcVar16;
  undefined8 local_res8;
  longlong local_res20;
  undefined8 local_78;
  undefined8 local_60;
  undefined1 local_58 [32];
  
  lVar10 = *(longlong *)(param_1 + 0x18);
  uVar12 = 0;
  local_res8 = 0;
  local_60 = 0;
  puVar13 = &DAT_1e5dd26c590;
  if (param_2 == '\0') {
    puVar6 = *(undefined1 **)(param_1 + 0x1328);
    puVar11 = *(undefined1 **)(param_1 + 0x1330);
    lVar14 = 0x12f0;
    if (*(undefined **)(param_1 + 0x760) != (undefined *)0x0) {
      puVar13 = *(undefined **)(param_1 + 0x760);
    }
    local_res20 = 0x498;
    local_78 = *(undefined8 *)(lVar10 + 0x68);
    lVar15 = 0xd24;
    lVar4 = 0x4a0;
  }
  else {
    lVar14 = 0x1338;
    local_78 = *(undefined8 *)(lVar10 + 0xf0);
    puVar6 = *(undefined1 **)(param_1 + 0x1340);
    lVar15 = 0xd34;
    puVar11 = *(undefined1 **)(param_1 + 0x1348);
    if (*(undefined **)(param_1 + 0x7c8) != (undefined *)0x0) {
      puVar13 = *(undefined **)(param_1 + 0x7c8);
    }
    lVar4 = 0x518;
    local_res20 = 0x49c;
  }
  pcVar16 = "";
  *(undefined1 *)(lVar15 + param_1) = 0;
  puVar5 = &DAT_1e5dd243c45;
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = puVar6;
  }
  plVar1 = (longlong *)(lVar14 + param_1);
  puVar6 = &DAT_1e5dd243c45;
  if (puVar11 != (undefined1 *)0x0) {
    puVar6 = puVar11;
  }
  if ((DAT_1e5dd3e4120 == 0) && (uVar7 = FUN_1e5dd0380d0(), DAT_1e5dd3e4120 == 0)) {
    return uVar7;
  }
  *(undefined8 *)(lVar4 + lVar10) = *(undefined8 *)(lVar10 + 0x490);
  FUN_1e5dd03eae0(local_58);
  iVar2 = *(int *)(local_res20 + lVar10);
  if (iVar2 == 3) {
    *(undefined4 *)(local_res20 + lVar10) = 4;
LAB_1e5dd034c08:
    if (param_2 == '\0') {
      *(undefined4 *)(param_1 + 0x13a4) = 8;
    }
    else {
      *(undefined4 *)(param_1 + 0x13a0) = 8;
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar1);
    *plVar1 = 0;
    *(undefined1 *)(lVar15 + param_1) = 1;
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        uVar3 = FUN_1e5dd0403e0(param_1,puVar5,puVar6,lVar4 + lVar10,local_58);
        uVar12 = (ulonglong)uVar3;
        if ((uVar3 == 0) && (lVar14 = FUN_1e5dcc0f3b0(local_58), lVar14 != 0)) {
          uVar8 = FUN_1e5dcc0f3b0(local_58);
          uVar9 = FUN_1e5dcc0eaa0(local_58);
          uVar3 = FUN_1e5dd011d90(uVar9,uVar8,&local_res8,&local_60);
          uVar12 = (ulonglong)uVar3;
          if (uVar3 == 0) {
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar1);
            if (param_2 != '\0') {
              pcVar16 = "Proxy-";
            }
            lVar14 = FUN_1e5dcfe99d0("%sAuthorization: NTLM %s\r\n",pcVar16,local_res8);
            *plVar1 = lVar14;
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
            if (*plVar1 == 0) {
              uVar12 = 0x1b;
            }
            else {
              *(undefined4 *)(local_res20 + lVar10) = 3;
              *(undefined1 *)(lVar15 + param_1) = 1;
            }
          }
        }
        goto LAB_1e5dd034de2;
      }
      if (iVar2 == 4) goto LAB_1e5dd034c08;
    }
    uVar3 = FUN_1e5dd040160(param_1,puVar5,puVar6,puVar13,local_78,lVar4 + lVar10,local_58);
    uVar12 = (ulonglong)uVar3;
    if (uVar3 == 0) {
      uVar8 = FUN_1e5dcc0f3b0(local_58);
      uVar9 = FUN_1e5dcc0eaa0(local_58);
      uVar3 = FUN_1e5dd011d90(uVar9,uVar8,&local_res8,&local_60);
      uVar12 = (ulonglong)uVar3;
      if (uVar3 == 0) {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar1);
        if (param_2 != '\0') {
          pcVar16 = "Proxy-";
        }
        lVar10 = FUN_1e5dcfe99d0("%sAuthorization: NTLM %s\r\n",pcVar16,local_res8);
        *plVar1 = lVar10;
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
        if (*plVar1 == 0) {
          uVar12 = 0x1b;
        }
      }
    }
  }
LAB_1e5dd034de2:
  FUN_1e5dd03eab0(local_58);
  return uVar12;
}

