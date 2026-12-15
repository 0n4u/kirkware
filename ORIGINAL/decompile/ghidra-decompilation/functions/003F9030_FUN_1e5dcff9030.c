/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff9030
 * RVA: 0x3F9030
 * Ghidra symbol: FUN_1e5dcff9030
 * Signature: undefined FUN_1e5dcff9030(void)
 */

undefined8 FUN_1e5dcff9030(undefined8 param_1,longlong param_2,char *param_3)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 uVar11;
  longlong local_res18;
  char *local_res20;
  
  local_res18 = 0;
  bVar1 = false;
  bVar2 = false;
  uVar11 = 0;
  lVar5 = FUN_1e5dd0d5d34(0);
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(char *)(param_2 + lVar10) != '\0');
  cVar3 = FUN_1e5dd013730(param_2);
  if (cVar3 == '\0') {
    cVar3 = *param_3;
    lVar9 = 0x7fffffffffffffff;
    if (cVar3 == '\0') goto LAB_1e5dcff90b6;
LAB_1e5dcff90a3:
    do {
      if ((cVar3 == ' ') || (cVar3 == '\t')) {
        cVar3 = param_3[1];
        param_3 = param_3 + 1;
        if (cVar3 != '\0') goto LAB_1e5dcff90a3;
      }
LAB_1e5dcff90b6:
      iVar4 = FUN_1e5dcfe8420("max-age",param_3,7);
      if (iVar4 == 0) {
        iVar4 = FUN_1e5dcfe8420("includesubdomains",param_3,0x11);
        if (iVar4 != 0) {
          if (bVar2) {
            return 0x2b;
          }
          cVar3 = param_3[0x11];
          param_3 = param_3 + 0x11;
          uVar11 = 1;
          bVar2 = true;
          goto joined_r0x01e5dcff91ee;
        }
        cVar3 = *param_3;
        if (cVar3 != '\0') {
          do {
            if (cVar3 == ';') break;
            cVar3 = param_3[1];
            param_3 = param_3 + 1;
          } while (cVar3 != '\0');
          goto joined_r0x01e5dcff91ee;
        }
      }
      else {
        if (bVar1) {
          return 0x2b;
        }
        pcVar8 = param_3 + 7;
        cVar3 = param_3[7];
        while ((cVar3 != '\0' && ((cVar3 == ' ' || (cVar3 == '\t'))))) {
          pcVar7 = pcVar8 + 1;
          pcVar8 = pcVar8 + 1;
          cVar3 = *pcVar7;
        }
        pcVar8 = pcVar8 + 1;
        if (cVar3 != '=') {
          return 0x2b;
        }
        cVar3 = *pcVar8;
        while ((cVar3 != '\0' && ((cVar3 == ' ' || (cVar3 == '\t'))))) {
          pcVar7 = pcVar8 + 1;
          pcVar8 = pcVar8 + 1;
          cVar3 = *pcVar7;
        }
        pcVar7 = pcVar8 + 1;
        if (cVar3 != '\"') {
          pcVar7 = pcVar8;
        }
        iVar4 = FUN_1e5dd014aa0(pcVar7,&local_res20,10,&local_res18);
        if (iVar4 == 1) {
          local_res18 = 0x7fffffffffffffff;
        }
        else if (iVar4 != 0) {
          return 0x2b;
        }
        param_3 = local_res20;
        if (cVar3 == '\"') {
          if (*local_res20 != '\"') {
            return 0x2b;
          }
          param_3 = local_res20 + 1;
        }
        cVar3 = *param_3;
        bVar1 = true;
joined_r0x01e5dcff91ee:
        while ((cVar3 != '\0' && ((cVar3 == ' ' || (cVar3 == '\t'))))) {
          pcVar8 = param_3 + 1;
          param_3 = param_3 + 1;
          cVar3 = *pcVar8;
        }
      }
      if (cVar3 == ';') {
        cVar3 = param_3[1];
        param_3 = param_3 + 1;
      }
    } while (cVar3 != '\0');
    if (!bVar1) {
      return 0x2b;
    }
    if (local_res18 == 0) {
      lVar5 = FUN_1e5dcff8c80(param_1,param_2,lVar10,0);
      if (lVar5 != 0) {
        FUN_1e5dcffdd10(lVar5);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar5 + 0x20));
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar5);
      }
    }
    else {
      if (local_res18 <= 0x7fffffffffffffff - lVar5) {
        lVar9 = local_res18 + lVar5;
      }
      local_res18 = lVar9;
      lVar5 = FUN_1e5dcff8c80(param_1,param_2,lVar10,0);
      if (lVar5 == 0) {
        uVar6 = FUN_1e5dcff9680(param_1,param_2,lVar10,uVar11,local_res18);
        return uVar6;
      }
      *(longlong *)(lVar5 + 0x30) = local_res18;
      *(undefined1 *)(lVar5 + 0x28) = uVar11;
    }
  }
  return 0;
}

