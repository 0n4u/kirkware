/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd030150
 * RVA: 0x430150
 * Ghidra symbol: FUN_1e5dd030150
 * Signature: undefined FUN_1e5dd030150(void)
 */

undefined4 FUN_1e5dd030150(char *param_1,ulonglong param_2,undefined8 *param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  longlong lVar6;
  char *pcVar7;
  
  pcVar1 = param_1 + param_2;
  *param_3 = 0;
  if ((param_2 < 2) || (lVar4 = FUN_1e5dd16bb50(param_1,0x2e,param_2), lVar4 == 0)) {
    return 0;
  }
  pcVar5 = (char *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(param_2 + 1);
  if (pcVar5 == (char *)0x0) {
    return 1;
  }
  *pcVar5 = '\0';
  pcVar7 = pcVar5;
  do {
    if (*param_1 == '.') {
      iVar3 = strncmp("./",param_1,2);
      if (iVar3 == 0) {
        param_1 = param_1 + 2;
      }
      else {
        iVar3 = strncmp("../",param_1,3);
        if (iVar3 != 0) {
          if (((*param_1 == '.') &&
              ((param_1[1] == '\0' ||
               (((*param_1 == '.' && (param_1[1] == '.')) && (param_1[2] == '\0')))))) ||
             ((iVar3 = strncmp(".?",param_1,2), iVar3 == 0 ||
              (iVar3 = strncmp("..?",param_1,3), iVar3 == 0)))) {
            *pcVar5 = '\0';
            *param_3 = pcVar5;
            return 0;
          }
          goto LAB_1e5dd03039a;
        }
        param_1 = param_1 + 3;
      }
    }
    else {
      if (*param_1 == '/') {
        iVar3 = strncmp("/./",param_1,3);
        if (iVar3 == 0) {
          param_1 = param_1 + 2;
          goto LAB_1e5dd0303ba;
        }
        if ((((*param_1 == '/') && (param_1[1] == '.')) && (param_1[2] == '\0')) ||
           (iVar3 = strncmp("/.?",param_1,3), iVar3 == 0)) goto LAB_1e5dd03036d;
        iVar3 = strncmp("/../",param_1,4);
        lVar4 = 0;
        if (iVar3 != 0) {
          while (lVar6 = lVar4 + 1, (&DAT_1e5dd1bbf88)[lVar4] == param_1[lVar4]) {
            lVar4 = lVar6;
            if (lVar6 == 4) goto joined_r0x01e5dd030357;
          }
          iVar3 = strncmp("/..?",param_1,4);
          if (iVar3 != 0) goto LAB_1e5dd03039a;
          break;
        }
        param_1 = param_1 + 3;
        do {
          if (pcVar7 <= pcVar5) break;
          pcVar7 = pcVar7 + -1;
        } while (*pcVar7 != '/');
      }
      else {
LAB_1e5dd03039a:
        cVar2 = *param_1;
        do {
          param_1 = param_1 + 1;
          *pcVar7 = cVar2;
          pcVar7 = pcVar7 + 1;
          cVar2 = *param_1;
          if ((cVar2 == '\0') || (cVar2 == '/')) break;
        } while (cVar2 != '?');
      }
      *pcVar7 = '\0';
    }
LAB_1e5dd0303ba:
    if (pcVar1 <= param_1) {
      *param_3 = pcVar5;
      return 0;
    }
  } while( true );
  while (pcVar7 = pcVar7 + -1, *pcVar7 != '/') {
joined_r0x01e5dd030357:
    if (pcVar7 <= pcVar5) break;
  }
LAB_1e5dd03036d:
  pcVar7[0] = '/';
  pcVar7[1] = '\0';
  *param_3 = pcVar5;
  return 0;
}

