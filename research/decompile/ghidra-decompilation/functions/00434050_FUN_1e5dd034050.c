/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd034050
 * RVA: 0x434050
 * Ghidra symbol: FUN_1e5dd034050
 * Signature: undefined FUN_1e5dd034050(void)
 */

ulonglong FUN_1e5dd034050(longlong param_1,longlong param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  longlong lVar11;
  int *piVar12;
  char *pcVar13;
  undefined8 local_res20;
  undefined8 local_58;
  undefined8 local_38 [2];
  
  local_res20 = 0;
  local_38[0] = 0;
  lVar11 = 0x594;
  if (param_3 == '\0') {
    lVar11 = 0x590;
  }
  piVar12 = (int *)(lVar11 + param_2);
  lVar8 = 0x618;
  lVar11 = 0xd34;
  if (param_3 == '\0') {
    lVar11 = 0xd24;
    lVar8 = 0x598;
  }
  lVar8 = lVar8 + param_2;
  *(undefined1 *)(lVar11 + param_1) = 0;
  if (*piVar12 == 1) {
    if (*(char *)(lVar8 + 0x7a) != '\0') {
      *(undefined1 *)(lVar8 + 0x7b) = 1;
    }
  }
  else if ((*piVar12 == 4) && (*(char *)(lVar8 + 0x79) == '\0')) {
    *(bool *)(lVar8 + 0x78) = *(char *)(lVar8 + 0x7b) == '\0';
  }
  iVar1 = *piVar12;
  if (*(char *)(lVar8 + 0x78) == '\0') {
    if (1 < iVar1 - 3U) goto LAB_1e5dd034160;
    if ((iVar1 != 3) && (iVar1 != 4)) goto LAB_1e5dd0343a5;
  }
  else {
    if (iVar1 == 4) {
      FUN_1e5dcfe9190(param_1,
                      "Curl_output_negotiate, no persistent authentication: cleanup existing context"
                     );
      *(undefined8 *)(param_2 + 0x590) = 0;
      FUN_1e5dd040670(param_2 + 0x598);
      FUN_1e5dd040670(param_2 + 0x618);
    }
LAB_1e5dd034160:
    lVar4 = 0x598;
    pcVar13 = "";
    if (*(longlong *)(lVar8 + 0x18) == 0) {
      puVar7 = &DAT_1e5dd26c590;
      if (param_3 == '\0') {
        puVar5 = *(undefined1 **)(param_2 + 0x1e0);
        puVar6 = *(undefined1 **)(param_2 + 0x1e8);
        if (*(undefined **)(param_1 + 0x760) != (undefined *)0x0) {
          puVar7 = *(undefined **)(param_1 + 0x760);
        }
        local_58 = *(undefined8 *)(param_2 + 0x68);
        iVar1 = *(int *)(param_2 + 0x590);
      }
      else {
        local_58 = *(undefined8 *)(param_2 + 0xf0);
        puVar5 = *(undefined1 **)(param_2 + 0x108);
        puVar6 = *(undefined1 **)(param_2 + 0x110);
        if (*(undefined **)(param_1 + 0x7c8) != (undefined *)0x0) {
          puVar7 = *(undefined **)(param_1 + 0x7c8);
        }
        iVar1 = *(int *)(param_2 + 0x594);
        lVar4 = 0x618;
      }
      puVar9 = (undefined8 *)(lVar4 + param_2);
      puVar10 = &DAT_1e5dd243c45;
      if (puVar5 != (undefined1 *)0x0) {
        puVar10 = puVar5;
      }
      *(undefined1 *)((longlong)puVar9 + 0x7a) = 0;
      puVar5 = &DAT_1e5dd243c45;
      if (puVar6 != (undefined1 *)0x0) {
        puVar5 = puVar6;
      }
      if (iVar1 == 4) {
        FUN_1e5dcfe9190(param_1,"Negotiate auth restarted");
        *(undefined8 *)(param_2 + 0x590) = 0;
        FUN_1e5dd040670(param_2 + 0x598);
        FUN_1e5dd040670(param_2 + 0x618);
      }
      else if (iVar1 != 0) {
        *(undefined8 *)(param_2 + 0x590) = 0;
        FUN_1e5dd040670(param_2 + 0x598);
        FUN_1e5dd040670(param_2 + 0x618);
        return 0x43;
      }
      *puVar9 = *(undefined8 *)(param_2 + 0x490);
      uVar2 = FUN_1e5dd040750(param_1,puVar10,puVar5,puVar7,local_58,"",puVar9);
      if (uVar2 != 0) {
        *(undefined8 *)(param_2 + 0x590) = 0;
        FUN_1e5dd040670(param_2 + 0x598);
        FUN_1e5dd040670(param_2 + 0x618);
      }
      if (uVar2 == 0x5e) {
        *(undefined1 *)(lVar11 + param_1) = 1;
        return 0;
      }
      if (uVar2 != 0) {
        return (ulonglong)uVar2;
      }
    }
    uVar3 = FUN_1e5dd040700(lVar8,&local_res20,local_38);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (param_3 != '\0') {
      pcVar13 = "Proxy-";
    }
    lVar4 = FUN_1e5dcfe99d0("%sAuthorization: Negotiate %s\r\n",pcVar13,local_res20);
    if (param_3 == '\0') {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x12f0));
      *(longlong *)(param_1 + 0x12f0) = lVar4;
    }
    else {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1338));
      *(longlong *)(param_1 + 0x1338) = lVar4;
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res20);
    if (lVar4 == 0) {
      return 0x1b;
    }
    *piVar12 = 2;
    if ((*(int *)(lVar8 + 8) != 0) && (*(int *)(lVar8 + 8) != 0x90312)) goto LAB_1e5dd0343a5;
    *piVar12 = 3;
  }
  *(undefined1 *)(lVar11 + param_1) = 1;
LAB_1e5dd0343a5:
  *(undefined1 *)(lVar8 + 0x7a) = 0;
  return 0;
}

