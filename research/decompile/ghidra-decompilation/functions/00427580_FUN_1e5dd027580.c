/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd027580
 * RVA: 0x427580
 * Ghidra symbol: FUN_1e5dd027580
 * Signature: undefined FUN_1e5dd027580(void)
 */

int FUN_1e5dd027580(longlong param_1,char param_2,int param_3,undefined8 param_4)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 local_38 [2];
  
  if (param_2 == '\0') {
    if ((*(char *)(*(longlong *)(param_1 + 0x18) + 0x3b8) != '\0') &&
       (*(char *)(*(longlong *)(param_1 + 0x18) + 0x3bb) == '\0')) {
      lVar10 = 1;
      local_38[0] = *(undefined8 *)(param_1 + 0x338);
      if (*(char *)(param_1 + 0xa40) != '\0') {
        lVar10 = 2;
        local_38[1] = *(undefined8 *)(param_1 + 0x6a0);
      }
      goto LAB_1e5dd02761a;
    }
LAB_1e5dd02760e:
    local_38[0] = *(undefined8 *)(param_1 + 0x338);
  }
  else {
    if (*(char *)(param_1 + 0xa40) == '\0') goto LAB_1e5dd02760e;
    local_38[0] = *(undefined8 *)(param_1 + 0x6a0);
  }
  lVar10 = 1;
LAB_1e5dd02761a:
  lVar9 = 0;
  do {
    for (plVar1 = (longlong *)local_38[lVar9]; plVar1 != (longlong *)0x0;
        plVar1 = (longlong *)plVar1[1]) {
      lVar7 = 0;
      lVar6 = FUN_1e5dd0bdd7c(*plVar1,0x3a);
      if (lVar6 == 0) {
        lVar6 = FUN_1e5dd0bdd7c(*plVar1,0x3b);
        if (lVar6 != 0) {
          cVar2 = *(char *)(lVar6 + 1);
          lVar8 = lVar6 + 1;
          if (cVar2 != '\0') {
            do {
              if ((cVar2 != ' ') && (cVar2 != '\t')) {
                if (cVar2 < '\n') break;
                if ('\r' < cVar2) goto LAB_1e5dd02786a;
              }
              cVar2 = *(char *)(lVar8 + 1);
              lVar8 = lVar8 + 1;
            } while (cVar2 != '\0');
            if (cVar2 != '\0') goto LAB_1e5dd02786a;
          }
          if (*(char *)(lVar8 + -1) == ';') {
            lVar7 = (*(code *)PTR_FUN_1e5dd2f6db0)(*plVar1);
            if (lVar7 == 0) {
              FUN_1e5dcfe8570(param_4);
              return 0x1b;
            }
            *(undefined1 *)(((lVar8 + -1) - *plVar1) + lVar7) = 0x3a;
            lVar6 = ((lVar8 + -1) - *plVar1) + lVar7;
          }
          if (lVar6 != 0) goto LAB_1e5dd0276d7;
        }
      }
      else {
LAB_1e5dd0276d7:
        if (lVar6 != *plVar1) {
          cVar2 = *(char *)(lVar6 + 1);
          if (cVar2 == '\0') {
LAB_1e5dd027715:
            if (lVar7 == 0) goto LAB_1e5dd02786a;
          }
          else {
            do {
              if ((cVar2 != ' ') && (cVar2 != '\t')) {
                if (cVar2 < '\n') break;
                if ('\r' < cVar2) goto LAB_1e5dd02771e;
              }
              cVar2 = *(char *)(lVar6 + 2);
              lVar6 = lVar6 + 1;
            } while (cVar2 != '\0');
            if (cVar2 == '\0') goto LAB_1e5dd027715;
          }
LAB_1e5dd02771e:
          iVar5 = 0;
          iVar4 = 0;
          lVar6 = lVar7;
          if (lVar7 == 0) {
            lVar6 = *plVar1;
          }
          if ((((((*(longlong *)(param_1 + 0x1308) == 0) ||
                 (iVar3 = FUN_1e5dcfe8420(lVar6,"Host:",5), iVar3 == 0)) &&
                ((*(char *)(param_1 + 0x1352) != '\x02' ||
                 (iVar3 = FUN_1e5dcfe8420(lVar6,"Content-Type:",0xd), iVar3 == 0)))) &&
               ((*(char *)(param_1 + 0x1352) != '\x03' ||
                (iVar3 = FUN_1e5dcfe8420(lVar6,"Content-Type:",0xd), iVar3 == 0)))) &&
              ((iVar5 = iVar4, *(char *)(param_1 + 0x1eb) == '\0' ||
               (iVar4 = FUN_1e5dcfe8420(lVar6,"Content-Length:",0xf), iVar4 == 0)))) &&
             ((((*(longlong *)(param_1 + 0x1320) == 0 ||
                (iVar4 = FUN_1e5dcfe8420(lVar6,"Connection:",0xb), iVar4 == 0)) &&
               ((param_3 < 0x14 ||
                (iVar4 = FUN_1e5dcfe8420(lVar6,"Transfer-Encoding:",0x12), iVar4 == 0)))) &&
              (((iVar4 = FUN_1e5dcfe8420(lVar6,"Authorization:",0xe), iVar4 == 0 &&
                (iVar4 = FUN_1e5dcfe8420(lVar6,"Cookie:",7), iVar4 == 0)) ||
               (cVar2 = FUN_1e5dd038650(param_1), cVar2 != '\0')))))) {
            iVar5 = FUN_1e5dcfe8520(param_4,&DAT_1e5dd1babb8,lVar6);
          }
          if (lVar7 != 0) {
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar7);
          }
          if (iVar5 != 0) {
            return iVar5;
          }
        }
      }
LAB_1e5dd02786a:
    }
    lVar9 = lVar9 + 1;
    if (lVar10 <= lVar9) {
      return 0;
    }
  } while( true );
}

