/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd027f40
 * RVA: 0x427F40
 * Ghidra symbol: FUN_1e5dd027f40
 * Signature: undefined FUN_1e5dd027f40(void)
 */

undefined8 FUN_1e5dd027f40(longlong param_1,char param_2,char *param_3)

{
  char *pcVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  uint *puVar6;
  longlong lVar7;
  longlong lVar8;
  bool bVar9;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  lVar8 = 0x594;
  if (param_2 == '\0') {
    lVar8 = 0x590;
  }
  lVar7 = 0xd28;
  if (param_2 == '\0') {
    lVar7 = 0xd18;
  }
  lVar7 = lVar7 + param_1;
  lVar5 = 0x1398;
  if (param_2 == '\0') {
    lVar5 = 0x139c;
  }
  puVar6 = (uint *)(lVar5 + param_1);
  cVar3 = *param_3;
joined_r0x01e5dd027fa1:
  if (cVar3 != '\0') {
LAB_1e5dd027fc0:
    iVar4 = FUN_1e5dcfe8420(param_3,"Negotiate",9);
    if (((iVar4 == 0) || (0x2c < (byte)param_3[9])) ||
       ((0x100100003e01U >> ((longlong)param_3[9] & 0x3fU) & 1) == 0)) {
      iVar4 = FUN_1e5dcfe8420(param_3,&DAT_1e5dd1ae51c,4);
      if (((iVar4 == 0) || (0x2c < (byte)param_3[4])) ||
         ((0x100100003e01U >> ((longlong)param_3[4] & 0x3fU) & 1) == 0)) {
        iVar4 = FUN_1e5dcfe8420(param_3,"Digest",6);
        if (((iVar4 == 0) || (0x2c < (byte)param_3[6])) ||
           ((0x100100003e01U >> ((longlong)param_3[6] & 0x3fU) & 1) == 0)) {
          iVar4 = FUN_1e5dcfe8420(param_3,"Basic",5);
          if (((iVar4 == 0) || (0x2c < (byte)param_3[5])) ||
             ((0x100100003e01U >> ((longlong)param_3[5] & 0x3fU) & 1) == 0)) {
            iVar4 = FUN_1e5dcfe8420(param_3,"Bearer",6);
            if (((iVar4 == 0) || (0x2c < (byte)param_3[6])) ||
               ((0x100100003e01U >> ((longlong)param_3[6] & 0x3fU) & 1) == 0)) goto LAB_1e5dd0281d5;
            *puVar6 = *puVar6 | 0x40;
            *(uint *)(lVar7 + 8) = *(uint *)(lVar7 + 8) | 0x40;
            bVar9 = *(int *)(lVar7 + 4) == 0x40;
          }
          else {
            *puVar6 = *puVar6 | 1;
            *(uint *)(lVar7 + 8) = *(uint *)(lVar7 + 8) | 1;
            bVar9 = *(int *)(lVar7 + 4) == 1;
          }
          if (bVar9) {
            *(undefined4 *)(lVar7 + 8) = 0;
LAB_1e5dd0281bf:
            FUN_1e5dcfe9190(param_1,"Authentication problem. Ignoring this.");
            goto LAB_1e5dd0281ce;
          }
        }
        else if ((*(byte *)(lVar7 + 8) & 2) == 0) {
          cVar3 = FUN_1e5dd037e80();
          if (cVar3 != '\0') {
            *puVar6 = *puVar6 | 2;
            *(uint *)(lVar7 + 8) = *(uint *)(lVar7 + 8) | 2;
            iVar4 = FUN_1e5dd005fb0(param_1,param_2,param_3);
            if (iVar4 != 0) goto LAB_1e5dd0281bf;
          }
        }
        else {
          FUN_1e5dcfe9190(param_1,"Ignoring duplicate digest auth header.");
        }
      }
      else if (((*(byte *)(lVar7 + 8) & 8) != 0) || (cVar3 = FUN_1e5dd040620(), cVar3 != '\0')) {
        *puVar6 = *puVar6 | 8;
        *(uint *)(lVar7 + 8) = *(uint *)(lVar7 + 8) | 8;
        if (*(int *)(lVar7 + 4) == 8) {
          iVar4 = FUN_1e5dd034900(param_1,param_2,param_3);
          if (iVar4 != 0) goto LAB_1e5dd0281bf;
          *(undefined1 *)(param_1 + 0x135d) = 0;
        }
      }
    }
    else if (((*(byte *)(lVar7 + 8) & 4) != 0) || (cVar3 = FUN_1e5dd040bc0(), cVar3 != '\0')) {
      *puVar6 = *puVar6 | 4;
      *(uint *)(lVar7 + 8) = *(uint *)(lVar7 + 8) | 4;
      if (*(int *)(lVar7 + 4) == 4) {
        iVar4 = FUN_1e5dd033e80(param_1,lVar2,param_2,param_3);
        if (iVar4 == 0) {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1c0));
          lVar5 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(param_1 + 0x11c0));
          *(longlong *)(param_1 + 0x1c0) = lVar5;
          if (lVar5 == 0) {
            return 0x1b;
          }
          *(undefined1 *)(param_1 + 0x135d) = 0;
          *(undefined4 *)(lVar8 + lVar2) = 1;
        }
        else {
LAB_1e5dd0281ce:
          *(undefined1 *)(param_1 + 0x135d) = 1;
        }
      }
    }
LAB_1e5dd0281d5:
    cVar3 = *param_3;
    while ((cVar3 != '\0' && (cVar3 != ','))) {
      pcVar1 = param_3 + 1;
      param_3 = param_3 + 1;
      cVar3 = *pcVar1;
    }
    if (cVar3 == ',') {
      cVar3 = param_3[1];
      param_3 = param_3 + 1;
    }
    if (cVar3 != '\0') {
      do {
        if ((cVar3 != ' ') && (cVar3 != '\t')) {
          if (cVar3 < '\n') goto joined_r0x01e5dd027fa1;
          if ('\r' < cVar3) goto LAB_1e5dd027fc0;
        }
        cVar3 = param_3[1];
        param_3 = param_3 + 1;
        if (cVar3 == '\0') goto joined_r0x01e5dd027fa1;
      } while( true );
    }
  }
  return 0;
}

