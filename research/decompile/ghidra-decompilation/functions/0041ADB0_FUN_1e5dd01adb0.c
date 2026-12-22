/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01adb0
 * RVA: 0x41ADB0
 * Ghidra symbol: FUN_1e5dd01adb0
 * Signature: undefined FUN_1e5dd01adb0(void)
 */

undefined8
FUN_1e5dd01adb0(longlong param_1,longlong param_2,short *param_3,ulonglong param_4,
               undefined4 *param_5)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  short *psVar4;
  char *pcVar5;
  short *psVar6;
  short *psVar7;
  undefined8 uVar8;
  size_t _Size;
  size_t sVar9;
  
  lVar1 = *(longlong *)(param_1 + 0x1c8);
  _Size = 0xffffffffffffffff;
  do {
    sVar9 = _Size;
    _Size = sVar9 + 1;
  } while (*(char *)(param_2 + 0x794 + _Size) != '\0');
  if (((sVar9 + 2 <= param_4) &&
      (iVar3 = memcmp((void *)(param_2 + 0x794),param_3,_Size), iVar3 == 0)) &&
     (*(char *)(_Size + (longlong)param_3) == ' ')) {
    param_4 = param_4 + (-1 - _Size);
    if ((1 < param_4) && (*(short *)((longlong)param_3 + sVar9 + 2) == 0x4b4f)) {
      *param_5 = 1;
      return 1;
    }
    if (((6 < param_4) && (*(int *)((longlong)param_3 + sVar9 + 2) == 0x41455250)) &&
       ((*(short *)((longlong)param_3 + sVar9 + 6) == 0x5455 &&
        (*(char *)((longlong)param_3 + sVar9 + 8) == 'H')))) {
      *param_5 = 3;
      return 1;
    }
    *param_5 = 2;
    return 1;
  }
  if ((param_4 < 2) || (*param_3 != 0x202a)) {
    if (lVar1 == 0) {
      return 0;
    }
    if (*(longlong *)(lVar1 + 0x40) != 0) {
      return 0;
    }
    if (param_4 == 3) {
      if ((char)*param_3 == '+') goto LAB_1e5dd01b24e;
    }
    else if (param_4 < 2) {
      return 0;
    }
    if (*param_3 == 0x202b) {
LAB_1e5dd01b24e:
      if ((*(int *)(param_2 + 0x790) != 5) && (*(int *)(param_2 + 0x790) != 0xb)) {
        FUN_1e5dcfe90a0(param_1,"Unexpected continuation response");
        *param_5 = 0xffffffff;
        return 1;
      }
      *param_5 = 0x2b;
      return 1;
    }
  }
  else {
    iVar3 = *(int *)(param_2 + 0x790);
    if (iVar3 == 2) {
      psVar6 = (short *)(param_4 + (longlong)param_3);
      psVar7 = param_3 + 1;
      if ((psVar7 < psVar6) && ((byte)((char)*psVar7 - 0x30U) < 10)) {
        while( true ) {
          psVar4 = (short *)((longlong)psVar7 + 1);
          if (psVar6 <= psVar4) break;
          if (*(char *)psVar4 < '0') goto LAB_1e5dd01b1be;
          psVar7 = psVar4;
          if ('9' < *(char *)psVar4) {
            return 0;
          }
        }
        if (psVar4 == psVar6) {
          return 0;
        }
LAB_1e5dd01b1be:
        if (*(char *)psVar4 != ' ') {
          return 0;
        }
        psVar7 = psVar7 + 1;
      }
      psVar4 = psVar7 + 5;
      if (psVar6 < psVar4) {
        return 0;
      }
      uVar8 = 10;
      pcVar5 = "CAPABILITY";
    }
    else {
      if (iVar3 == 7) {
        if (*(longlong *)(lVar1 + 0x40) == 0) {
          psVar6 = (short *)((longlong)param_3 + param_4);
          psVar7 = param_3 + 1;
          if ((psVar7 < psVar6) && ((byte)((char)*psVar7 - 0x30U) < 10)) {
            while( true ) {
              psVar4 = (short *)((longlong)psVar7 + 1);
              if (psVar6 <= psVar4) break;
              if (*(char *)psVar4 < '0') goto LAB_1e5dd01afce;
              psVar7 = psVar4;
              if ('9' < *(char *)psVar4) {
                return 0;
              }
            }
            if (psVar4 == psVar6) {
              return 0;
            }
LAB_1e5dd01afce:
            if (*(char *)psVar4 != ' ') {
              return 0;
            }
            psVar7 = psVar7 + 1;
          }
          if (psVar6 < psVar7 + 2) {
            return 0;
          }
          iVar3 = FUN_1e5dcfe8420(psVar7,&DAT_1e5dd1b844c,4);
          if (iVar3 == 0) {
            return 0;
          }
          if (((char)psVar7[2] != ' ') && (psVar7 + 3 != psVar6)) {
            return 0;
          }
        }
        if ((*(longlong *)(lVar1 + 0x40) != 0) &&
           (cVar2 = FUN_1e5dd01b340(param_3,param_4), cVar2 == '\0')) {
          iVar3 = FUN_1e5dcfe83b0(*(undefined8 *)(lVar1 + 0x40),"STORE");
          if (iVar3 != 0) {
            psVar7 = (short *)(param_4 + (longlong)param_3);
            param_3 = param_3 + 1;
            if ((param_3 < psVar7) && ((byte)((char)*param_3 - 0x30U) < 10)) {
              do {
                psVar6 = (short *)((longlong)param_3 + 1);
                if (psVar7 <= psVar6) {
                  if (psVar6 != psVar7) {
LAB_1e5dd01b077:
                    if (*(char *)psVar6 == ' ') {
                      param_3 = param_3 + 1;
                      goto LAB_1e5dd01b07f;
                    }
                  }
                  break;
                }
                if (*(char *)psVar6 < '0') goto LAB_1e5dd01b077;
                param_3 = psVar6;
              } while (*(char *)psVar6 < ':');
            }
            else {
LAB_1e5dd01b07f:
              if ((((short *)((longlong)param_3 + 5U) <= psVar7) &&
                  (iVar3 = FUN_1e5dcfe8420(param_3,"FETCH",5), iVar3 != 0)) &&
                 ((*(char *)((longlong)param_3 + 5U) == ' ' ||
                  ((short *)((longlong)param_3 + 7U) == psVar7)))) goto LAB_1e5dd01b203;
            }
          }
          iVar3 = FUN_1e5dcfe83b0(*(undefined8 *)(lVar1 + 0x40),"SELECT");
          if (((((iVar3 == 0) &&
                (iVar3 = FUN_1e5dcfe83b0(*(undefined8 *)(lVar1 + 0x40),"EXAMINE"), iVar3 == 0)) &&
               (iVar3 = FUN_1e5dcfe83b0(*(undefined8 *)(lVar1 + 0x40),"SEARCH"), iVar3 == 0)) &&
              ((iVar3 = FUN_1e5dcfe83b0(*(undefined8 *)(lVar1 + 0x40),"EXPUNGE"), iVar3 == 0 &&
               (iVar3 = FUN_1e5dcfe83b0(*(undefined8 *)(lVar1 + 0x40),&DAT_1e5dd1b8470), iVar3 == 0)
               ))) && ((iVar3 = FUN_1e5dcfe83b0(*(undefined8 *)(lVar1 + 0x40),&DAT_1e5dd276810),
                       iVar3 == 0 &&
                       (iVar3 = FUN_1e5dcfe83b0(*(undefined8 *)(lVar1 + 0x40),"GETQUOTAROOT"),
                       iVar3 == 0)))) {
            iVar3 = FUN_1e5dcfe83b0(*(undefined8 *)(lVar1 + 0x40),&DAT_1e5dd1b8488);
            if (iVar3 == 0) {
              return 0;
            }
            *param_5 = 0x2a;
            return 1;
          }
        }
        goto LAB_1e5dd01b203;
      }
      if (iVar3 == 8) goto LAB_1e5dd01b203;
      if (iVar3 == 9) {
        psVar6 = (short *)(param_4 + (longlong)param_3);
        psVar7 = param_3 + 1;
        if ((psVar7 < psVar6) && ((byte)((char)*psVar7 - 0x30U) < 10)) {
          while( true ) {
            psVar4 = (short *)((longlong)psVar7 + 1);
            if (psVar6 <= psVar4) break;
            if (*(char *)psVar4 < '0') goto LAB_1e5dd01af67;
            psVar7 = psVar4;
            if ('9' < *(char *)psVar4) {
              return 0;
            }
          }
          if (psVar4 == psVar6) {
            return 0;
          }
LAB_1e5dd01af67:
          if (*(char *)psVar4 != ' ') {
            return 0;
          }
          psVar7 = psVar7 + 1;
        }
        psVar4 = (short *)((longlong)psVar7 + 5);
        if (psVar6 < psVar4) {
          return 0;
        }
        uVar8 = 5;
        pcVar5 = "FETCH";
      }
      else {
        if (iVar3 != 0xd) {
          return 0;
        }
        psVar6 = (short *)(param_4 + (longlong)param_3);
        psVar7 = param_3 + 1;
        if ((psVar7 < psVar6) && ((byte)((char)*psVar7 - 0x30U) < 10)) {
          while( true ) {
            psVar4 = (short *)((longlong)psVar7 + 1);
            if (psVar6 <= psVar4) break;
            if (*(char *)psVar4 < '0') goto LAB_1e5dd01af16;
            psVar7 = psVar4;
            if ('9' < *(char *)psVar4) {
              return 0;
            }
          }
          if (psVar4 == psVar6) {
            return 0;
          }
LAB_1e5dd01af16:
          if (*(char *)psVar4 != ' ') {
            return 0;
          }
          psVar7 = psVar7 + 1;
        }
        psVar4 = psVar7 + 3;
        if (psVar6 < psVar4) {
          return 0;
        }
        uVar8 = 6;
        pcVar5 = "SEARCH";
      }
    }
    iVar3 = FUN_1e5dcfe8420(psVar7,pcVar5,uVar8);
    if ((iVar3 != 0) &&
       (((char)*psVar4 == ' ' || (psVar4 + 1 == (short *)(param_4 + (longlong)param_3))))) {
LAB_1e5dd01b203:
      *param_5 = 0x2a;
      return 1;
    }
  }
  return 0;
}

