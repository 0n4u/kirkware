/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd016da0
 * RVA: 0x416DA0
 * Ghidra symbol: FUN_1e5dd016da0
 * Signature: undefined FUN_1e5dd016da0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd016da0(longlong param_1)

{
  char *pcVar1;
  longlong lVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  longlong *plVar10;
  undefined1 auStack_168 [32];
  undefined1 *local_148 [2];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_168;
  lVar2 = *(longlong *)(param_1 + 0x1c8);
  iVar9 = 0;
  if (*(longlong *)(param_1 + 0x1328) != 0) {
    pcVar3 = *(char **)(*(longlong *)(param_1 + 0x18) + 0x1e0);
    cVar4 = *pcVar3;
    while (cVar4 != '\0') {
      pcVar3 = pcVar3 + 1;
      if (cVar4 < '\0') {
        return 0x2b;
      }
      cVar4 = *pcVar3;
    }
    FUN_1e5dcfe9aa0(local_138,0x100,"USER,%s");
    lVar7 = FUN_1e5dcfe1f60(*(undefined8 *)(lVar2 + 0x1c20),local_138);
    if (lVar7 == 0) {
      FUN_1e5dcfe2000(*(undefined8 *)(lVar2 + 0x1c20));
      *(undefined8 *)(lVar2 + 0x1c20) = 0;
      return 0x1b;
    }
    *(longlong *)(lVar2 + 0x1c20) = lVar7;
    *(undefined4 *)(lVar2 + 0x8a4) = 1;
  }
  plVar10 = *(longlong **)(param_1 + 0x500);
  if (plVar10 != (longlong *)0x0) {
    do {
      if (iVar9 != 0) goto LAB_1e5dd0170bc;
      lVar7 = *plVar10;
      lVar8 = FUN_1e5dd0bdd7c(lVar7,0x3d);
      if (lVar8 == 0) {
LAB_1e5dd017094:
        FUN_1e5dcfe90a0(param_1,"Syntax error in telnet option: %s",*plVar10);
        iVar9 = 0x31;
      }
      else {
        pcVar3 = (char *)(lVar8 + 1);
        lVar8 = lVar8 - lVar7;
        cVar4 = *pcVar3;
        pcVar1 = pcVar3;
        while (cVar4 != '\0') {
          pcVar1 = pcVar1 + 1;
          if (cVar4 < '\0') goto LAB_1e5dd0170ab;
          cVar4 = *pcVar1;
        }
        if (lVar8 == 2) {
          iVar5 = FUN_1e5dcfe8420(lVar7,&DAT_1e5dd1b7ad0,2);
          if (iVar5 != 0) {
            iVar5 = FUN_1e5dd0c6c00(pcVar3,local_148,10);
            if ((iVar5 - 1U < 0xffff) && (cVar4 = FUN_1e5dcfe8270(*local_148[0]), cVar4 == 'x')) {
              local_148[0] = local_148[0] + 1;
              uVar6 = FUN_1e5dd0c6c00(local_148[0],0,10);
              if (uVar6 != 0) {
                if (uVar6 < 0x10000) {
                  *(short *)(lVar2 + 0x1c18) = (short)iVar5;
                  *(short *)(lVar2 + 0x1c1a) = (short)uVar6;
                  *(undefined4 *)(lVar2 + 0x884) = 1;
                }
                goto LAB_1e5dd0170ab;
              }
            }
            goto LAB_1e5dd017094;
          }
        }
        else if (lVar8 == 5) {
          iVar5 = FUN_1e5dcfe8420(lVar7,"TTYPE",5);
          if (iVar5 != 0) {
            *(char **)(lVar2 + 0x1c08) = pcVar3;
            *(undefined4 *)(lVar2 + 0x868) = 1;
            goto LAB_1e5dd0170ab;
          }
        }
        else if (lVar8 == 6) {
          iVar5 = FUN_1e5dcfe8420(lVar7,"BINARY",6);
          if (iVar5 != 0) {
            iVar5 = FUN_1e5dd0d3494(pcVar3);
            if (iVar5 != 1) {
              *(undefined4 *)(lVar2 + 0x808) = 0;
              *(undefined4 *)(lVar2 + 0x1408) = 0;
            }
            goto LAB_1e5dd0170ab;
          }
        }
        else if (lVar8 == 7) {
          iVar5 = FUN_1e5dcfe8420(lVar7,"NEW_ENV",7);
          if (iVar5 != 0) {
            lVar7 = FUN_1e5dcfe1f60(*(undefined8 *)(lVar2 + 0x1c20),pcVar3);
            if (lVar7 == 0) {
              iVar9 = 0x1b;
            }
            else {
              *(longlong *)(lVar2 + 0x1c20) = lVar7;
              *(undefined4 *)(lVar2 + 0x8a4) = 1;
            }
            goto LAB_1e5dd0170ab;
          }
        }
        else if (lVar8 == 8) {
          iVar5 = FUN_1e5dcfe8420(lVar7,"XDISPLOC",8);
          if (iVar5 != 0) {
            *(char **)(lVar2 + 0x1c10) = pcVar3;
            *(undefined4 *)(lVar2 + 0x894) = 1;
            goto LAB_1e5dd0170ab;
          }
        }
        else {
          FUN_1e5dcfe90a0(param_1,"Unknown telnet option %s",*plVar10);
        }
        iVar9 = 0x30;
      }
LAB_1e5dd0170ab:
      plVar10 = (longlong *)plVar10[1];
    } while (plVar10 != (longlong *)0x0);
    if (iVar9 != 0) {
LAB_1e5dd0170bc:
      FUN_1e5dcfe2000(*(undefined8 *)(lVar2 + 0x1c20));
      *(undefined8 *)(lVar2 + 0x1c20) = 0;
    }
  }
  return iVar9;
}

