/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd009ea0
 * RVA: 0x409EA0
 * Ghidra symbol: FUN_1e5dd009ea0
 * Signature: undefined FUN_1e5dd009ea0(void)
 */

undefined8 FUN_1e5dd009ea0(longlong param_1,char param_2,int param_3,undefined8 param_4)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 local_48 [2];
  
  if (param_2 == '\0') {
    if ((*(char *)(*(longlong *)(param_1 + 0x18) + 0x3b8) != '\0') &&
       (*(char *)(*(longlong *)(param_1 + 0x18) + 0x3bb) == '\0')) {
      lVar10 = 1;
      local_48[0] = *(undefined8 *)(param_1 + 0x338);
      if (*(char *)(param_1 + 0xa40) != '\0') {
        lVar10 = 2;
        local_48[1] = *(undefined8 *)(param_1 + 0x6a0);
      }
      goto LAB_1e5dd009f34;
    }
LAB_1e5dd009f28:
    local_48[0] = *(undefined8 *)(param_1 + 0x338);
  }
  else {
    if (*(char *)(param_1 + 0xa40) == '\0') goto LAB_1e5dd009f28;
    local_48[0] = *(undefined8 *)(param_1 + 0x6a0);
  }
  lVar10 = 1;
LAB_1e5dd009f34:
  lVar11 = 0;
  do {
    for (plVar1 = (longlong *)local_48[lVar11]; plVar1 != (longlong *)0x0;
        plVar1 = (longlong *)plVar1[1]) {
      lVar4 = FUN_1e5dd0bdd7c(*plVar1,0x3a);
      lVar8 = *plVar1;
      if (lVar4 == 0) {
        lVar4 = FUN_1e5dd0bdd7c(lVar8,0x3b);
        if (lVar4 != 0) {
          lVar8 = *plVar1;
          pcVar6 = (char *)(lVar4 + 1);
          lVar4 = lVar4 - lVar8;
          cVar2 = *pcVar6;
          if (cVar2 != '\0') {
            do {
              if ((cVar2 != ' ') && (cVar2 != '\t')) {
                if (cVar2 < '\n') break;
                if ('\r' < cVar2) goto LAB_1e5dd00a185;
              }
              cVar2 = pcVar6[1];
              pcVar6 = pcVar6 + 1;
            } while (cVar2 != '\0');
            if (cVar2 != '\0') goto LAB_1e5dd00a185;
          }
          puVar7 = &DAT_1e5dd243c45;
          lVar9 = 0;
LAB_1e5dd00a026:
          if ((((((*(longlong *)(param_1 + 0x1308) == 0) || (lVar4 != 5)) ||
                (iVar3 = FUN_1e5dcfe8420(lVar8,"Host:",5), iVar3 == 0)) &&
               (((*(char *)(param_1 + 0x1352) != '\x02' || (lVar4 != 0xd)) ||
                (iVar3 = FUN_1e5dcfe8420(lVar8,"Content-Type:",0xd), iVar3 == 0)))) &&
              (((*(char *)(param_1 + 0x1352) != '\x03' || (lVar4 != 0xd)) ||
               (iVar3 = FUN_1e5dcfe8420(lVar8,"Content-Type:",0xd), iVar3 == 0)))) &&
             ((((*(char *)(param_1 + 0x1eb) == '\0' || (lVar4 != 0xf)) ||
               (iVar3 = FUN_1e5dcfe8420(lVar8,"Content-Length:",0xf), iVar3 == 0)) &&
              (((*(longlong *)(param_1 + 0x1320) == 0 || (lVar4 != 0xb)) ||
               (iVar3 = FUN_1e5dcfe8420(lVar8,"Connection:",0xb), iVar3 == 0)))))) {
            if ((param_3 < 0x14) || (lVar4 != 0x12)) {
              if (lVar4 == 0xe) {
                iVar3 = FUN_1e5dcfe8420(lVar8,"Authorization:",0xe);
              }
              else {
                if (lVar4 != 7) goto LAB_1e5dd00a166;
                iVar3 = FUN_1e5dcfe8420(lVar8,"Cookie:",7);
              }
              if ((iVar3 == 0) || (cVar2 = FUN_1e5dd038650(param_1), cVar2 != '\0'))
              goto LAB_1e5dd00a166;
            }
            else {
              iVar3 = FUN_1e5dcfe8420(lVar8,"Transfer-Encoding:",0x12);
              if (iVar3 == 0) {
LAB_1e5dd00a166:
                uVar5 = FUN_1e5dd038170(param_4,lVar8,lVar4,puVar7,lVar9);
                if ((int)uVar5 != 0) {
                  return uVar5;
                }
              }
            }
          }
        }
      }
      else {
        cVar2 = *(char *)(lVar4 + 1);
        puVar7 = (undefined1 *)(lVar4 + 1);
        lVar4 = lVar4 - lVar8;
        if (cVar2 != '\0') {
          do {
            if ((cVar2 != ' ') && (cVar2 != '\t')) {
              if (cVar2 < '\n') break;
              if ('\r' < cVar2) goto LAB_1e5dd009fa9;
            }
            cVar2 = puVar7[1];
            puVar7 = puVar7 + 1;
          } while (cVar2 != '\0');
          if (cVar2 != '\0') {
LAB_1e5dd009fa9:
            lVar9 = -1;
            do {
              lVar9 = lVar9 + 1;
            } while (puVar7[lVar9] != '\0');
            goto LAB_1e5dd00a026;
          }
        }
      }
LAB_1e5dd00a185:
    }
    lVar11 = lVar11 + 1;
    if (lVar10 <= lVar11) {
      return 0;
    }
  } while( true );
}

