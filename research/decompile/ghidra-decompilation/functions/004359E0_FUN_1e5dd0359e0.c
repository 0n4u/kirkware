/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0359e0
 * RVA: 0x4359E0
 * Ghidra symbol: FUN_1e5dd0359e0
 * Signature: undefined FUN_1e5dd0359e0(void)
 */

undefined8
FUN_1e5dd0359e0(longlong param_1,longlong *param_2,longlong param_3,char *param_4,longlong param_5,
               longlong *param_6)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  *param_6 = 0;
  if ((int)param_2[1] == 8) {
LAB_1e5dd035deb:
    return 0;
  }
  if ((int)param_2[1] == 9) {
LAB_1e5dd035deb:
    return 0x38;
  }
  if ((*(char *)(param_1 + 0xa5f) != '\0') && (*(char *)((longlong)param_2 + 0x42) == '\0')) {
    if (param_3 == 0) {
      uVar4 = FUN_1e5dcfe71b0(param_1,1,param_4,param_5);
    }
    else {
      uVar4 = FUN_1e5dcfe7a40(param_1,param_3,1,param_4,param_5);
    }
    if ((int)uVar4 != 0) {
LAB_1e5dd035a71:
      *(undefined4 *)(param_2 + 1) = 9;
      *(undefined4 *)((longlong)param_2 + 0xc) = 6;
      return uVar4;
    }
  }
switchD_1e5dd035ab0_default:
  if (param_5 == 0) {
    return 0;
  }
  switch((int)param_2[1]) {
  case 0:
    cVar1 = *param_4;
    if ((((cVar1 < '0') || ('9' < cVar1)) && ((cVar1 < 'a' || ('f' < cVar1)))) &&
       ((cVar1 < 'A' || ('F' < cVar1)))) {
      if (*(byte *)(param_2 + 6) == 0) {
        FUN_1e5dcfe90a0(param_1,"chunk hex-length char not a hex digit: 0x%x",(int)cVar1);
      }
      else {
        *(undefined1 *)((ulonglong)*(byte *)(param_2 + 6) + 0x31 + (longlong)param_2) = 0;
        iVar3 = FUN_1e5dd014aa0((longlong)param_2 + 0x31,0,0x10,param_2);
        if (iVar3 == 0) {
          *(undefined4 *)(param_2 + 1) = 1;
          goto switchD_1e5dd035ab0_default;
        }
        FUN_1e5dcfe90a0(param_1,"chunk hex-length not valid: \'%s\'",(longlong)param_2 + 0x31);
      }
      *(undefined4 *)((longlong)param_2 + 0xc) = 2;
      *(undefined4 *)(param_2 + 1) = 9;
      return 0x38;
    }
    if (0xf < *(byte *)(param_2 + 6)) {
      FUN_1e5dcfe90a0(param_1,"chunk hex-length longer than %d",0x10);
      *(undefined4 *)(param_2 + 1) = 9;
      *(undefined4 *)((longlong)param_2 + 0xc) = 1;
      return 0x38;
    }
    *(char *)((ulonglong)*(byte *)(param_2 + 6) + 0x31 + (longlong)param_2) = cVar1;
    *(char *)(param_2 + 6) = (char)param_2[6] + '\x01';
    break;
  case 1:
    if (*param_4 == '\n') {
      if (*param_2 == 0) {
        *(undefined4 *)(param_2 + 1) = 5;
      }
      else {
        *(undefined4 *)(param_2 + 1) = 2;
        FUN_1e5dcfe94d0(param_1,"http_chunked, chunk start of %lld bytes");
      }
    }
    break;
  case 2:
    lVar5 = param_5;
    if (*param_2 < param_5) {
      lVar5 = FUN_1e5dcc05b00();
    }
    if ((*(char *)(param_1 + 0xa5f) == '\0') && (*(char *)((longlong)param_2 + 0x42) == '\0')) {
      if (param_3 == 0) {
        uVar4 = FUN_1e5dcfe71b0(param_1,1,param_4,lVar5);
      }
      else {
        uVar4 = FUN_1e5dcfe7a40(param_1,param_3,1,param_4,lVar5);
      }
      if ((int)uVar4 != 0) goto LAB_1e5dd035a71;
    }
    *param_6 = *param_6 + lVar5;
    *param_2 = *param_2 - lVar5;
    param_4 = param_4 + lVar5;
    param_5 = param_5 - lVar5;
    FUN_1e5dcfe94d0(param_1,"http_chunked, write %zu body bytes, %lld bytes in chunk remain",lVar5,
                    *param_2);
    if (*param_2 == 0) {
      *(undefined4 *)(param_2 + 1) = 3;
    }
    goto switchD_1e5dd035ab0_default;
  case 3:
    if (*param_4 == '\n') {
      uVar2 = *(undefined1 *)((longlong)param_2 + 0x42);
      *(undefined1 *)(param_2 + 6) = 0;
      param_2[1] = 0;
      FUN_1e5dcfe85c0(param_2 + 2);
      *(undefined1 *)((longlong)param_2 + 0x42) = uVar2;
    }
    else if (*param_4 != '\r') goto LAB_1e5dd035c1f;
    break;
  case 4:
    goto switchD_1e5dd035ab0_caseD_4;
  case 5:
    if ((*param_4 == '\r') || (*param_4 == '\n')) {
      lVar5 = FUN_1e5dcc0eab0(param_2 + 2);
      if (lVar5 == 0) {
        *(undefined4 *)(param_2 + 1) = 7;
        goto switchD_1e5dd035ab0_default;
      }
      uVar4 = thunk_FUN_1e5dcfe86d0(param_2 + 2,&DAT_1e5dd26904c,2);
      if ((int)uVar4 != 0) goto LAB_1e5dd035c5c;
      uVar4 = FUN_1e5dcc0eab0(param_2 + 2);
      uVar6 = FUN_1e5dcc0eaa0(param_2 + 2);
      if (*(char *)(param_1 + 0xa5f) == '\0') {
        if (param_3 == 0) {
          uVar4 = FUN_1e5dcfe71b0(param_1,0x44,uVar4,uVar6);
        }
        else {
          uVar4 = FUN_1e5dcfe7a40(param_1,param_3,0x44,uVar4,uVar6);
        }
        if ((int)uVar4 != 0) goto LAB_1e5dd035a71;
      }
      FUN_1e5dcfe85c0(param_2 + 2);
      *(undefined4 *)(param_2 + 1) = 6;
      if (*param_4 == '\n') goto switchD_1e5dd035ab0_default;
    }
    else {
      uVar4 = thunk_FUN_1e5dcfe86d0(param_2 + 2,param_4,1);
      if ((int)uVar4 != 0) {
LAB_1e5dd035c5c:
        *(undefined4 *)(param_2 + 1) = 9;
        *(undefined4 *)((longlong)param_2 + 0xc) = 5;
        return uVar4;
      }
    }
    break;
  case 6:
    if (*param_4 != '\n') {
LAB_1e5dd035c1f:
      *(undefined4 *)((longlong)param_2 + 0xc) = 3;
      *(undefined4 *)(param_2 + 1) = 9;
      return 0x38;
    }
    *(undefined4 *)(param_2 + 1) = 7;
    break;
  case 7:
    if (*param_4 == '\r') {
      param_4 = param_4 + 1;
      param_5 = param_5 + -1;
      *param_6 = *param_6 + 1;
    }
    else if (*param_4 != '\n') {
      *(undefined4 *)(param_2 + 1) = 5;
      goto switchD_1e5dd035ab0_default;
    }
    *(undefined4 *)(param_2 + 1) = 4;
    goto switchD_1e5dd035ab0_default;
  case 8:
    goto LAB_1e5dd035deb;
  case 9:
    goto LAB_1e5dd035deb;
  default:
    goto switchD_1e5dd035ab0_default;
  }
  param_4 = param_4 + 1;
  param_5 = param_5 + -1;
  *param_6 = *param_6 + 1;
  goto switchD_1e5dd035ab0_default;
switchD_1e5dd035ab0_caseD_4:
  if (*param_4 == '\n') {
    *param_6 = *param_6 + 1;
    *param_2 = param_5 + -1;
    *(undefined4 *)(param_2 + 1) = 8;
    FUN_1e5dcfe94d0(param_1,"http_chunk, response complete");
    return 0;
  }
  *(undefined4 *)(param_2 + 1) = 9;
  *(undefined4 *)((longlong)param_2 + 0xc) = 3;
  FUN_1e5dcfe94d0(param_1,"http_chunk error, expected 0x0a, seeing 0x%ux",(int)*param_4);
  return 0x38;
}

