/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfef5d0
 * RVA: 0x3EF5D0
 * Ghidra symbol: FUN_1e5dcfef5d0
 * Signature: undefined FUN_1e5dcfef5d0(void)
 */

char * FUN_1e5dcfef5d0(longlong param_1,longlong param_2,char *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  size_t _MaxCount;
  char *pcVar3;
  longlong lVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar8;
  char *local_res18 [2];
  char *pcVar7;
  
  iVar1 = strncmp(param_3,"#HttpOnly_",10);
  if (iVar1 == 0) {
    param_3 = param_3 + 10;
    *(undefined1 *)(param_1 + 0x77) = 1;
  }
  if (*param_3 == '#') {
    return (char *)0xb;
  }
  pcVar5 = (char *)0x0;
  pcVar7 = pcVar5;
  do {
    iVar1 = (int)pcVar7;
    _MaxCount = FUN_1e5dd0c72a0(param_3,&DAT_1e5dd1af7dc);
    pcVar7 = param_3 + _MaxCount;
    pcVar8 = pcVar7 + 1;
    if (param_3[_MaxCount] != '\t') {
      pcVar8 = pcVar5;
    }
    switch(iVar1) {
    case 0:
      if (*param_3 == '.') {
        param_3 = param_3 + 1;
        _MaxCount = _MaxCount - 1;
      }
      lVar4 = FUN_1e5dcfe9670(param_3,_MaxCount);
      *(longlong *)(param_1 + 0x60) = lVar4;
      goto LAB_1e5dcfef84d;
    case 1:
      iVar2 = FUN_1e5dcfe8420(param_3,&DAT_1e5dd1af7e0,_MaxCount);
      *(bool *)(param_1 + 0x74) = iVar2 != 0;
      break;
    case 2:
      iVar2 = strncmp("TRUE",param_3,_MaxCount);
      if ((iVar2 == 0) || (iVar2 = strncmp("FALSE",param_3,_MaxCount), iVar2 == 0)) {
        lVar4 = (*(code *)PTR_FUN_1e5dd2f6db0)(&DAT_1e5dd267d64);
        *(longlong *)(param_1 + 0x50) = lVar4;
        if (lVar4 != 0) {
          lVar4 = (*(code *)PTR_FUN_1e5dd2f6db0)(&DAT_1e5dd267d64);
          *(longlong *)(param_1 + 0x58) = lVar4;
          if (lVar4 != 0) {
            iVar1 = 3;
            goto switchD_1e5dcfef67f_caseD_3;
          }
        }
      }
      else {
        lVar4 = FUN_1e5dcfe9670(param_3,_MaxCount);
        *(longlong *)(param_1 + 0x50) = lVar4;
        if (lVar4 != 0) {
          lVar4 = FUN_1e5dcfefca0(lVar4);
          *(longlong *)(param_1 + 0x58) = lVar4;
          goto LAB_1e5dcfef84d;
        }
      }
      goto LAB_1e5dcfef87b;
    case 3:
switchD_1e5dcfef67f_caseD_3:
      *(undefined1 *)(param_1 + 0x75) = 0;
      iVar2 = FUN_1e5dcfe8420(param_3,&DAT_1e5dd1af7e0,_MaxCount);
      if (iVar2 != 0) {
        if ((param_4 == '\0') && (*(char *)(param_2 + 0x7f0) == '\0')) {
          return (char *)0x8;
        }
        *(undefined1 *)(param_1 + 0x75) = 1;
      }
      break;
    case 4:
      pcVar3 = param_3;
      if (pcVar7 <= param_3) {
        return (char *)0xc;
      }
      do {
        if (9 < (byte)(*pcVar3 - 0x30U)) break;
        pcVar3 = pcVar3 + 1;
      } while (pcVar3 < pcVar7);
      if (pcVar3 == param_3) {
        return (char *)0xc;
      }
      if (pcVar3 != pcVar7) {
        return (char *)0xc;
      }
      iVar2 = FUN_1e5dd014aa0(param_3,local_res18,10,param_1 + 0x68);
      if (iVar2 != 0) {
        return (char *)0xc;
      }
      if (local_res18[0] != pcVar7) {
        return (char *)0xc;
      }
      break;
    case 5:
      lVar4 = FUN_1e5dcfe9670(param_3,_MaxCount);
      *(longlong *)(param_1 + 0x40) = lVar4;
      if (lVar4 == 0) goto LAB_1e5dcfef87b;
      iVar2 = FUN_1e5dcfe8420("__Secure-",lVar4,9);
      if (iVar2 == 0) {
        iVar2 = FUN_1e5dcfe8420("__Host-",*(undefined8 *)(param_1 + 0x40),7);
        if (iVar2 != 0) {
          *(undefined1 *)(param_1 + 0x79) = 1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x78) = 1;
      }
      break;
    case 6:
      lVar4 = FUN_1e5dcfe9670(param_3,_MaxCount);
      *(longlong *)(param_1 + 0x48) = lVar4;
LAB_1e5dcfef84d:
      if (lVar4 == 0) goto LAB_1e5dcfef87b;
    }
    uVar6 = iVar1 + 1;
    pcVar7 = (char *)(ulonglong)uVar6;
    param_3 = pcVar8;
  } while (pcVar8 != (char *)0x0);
  if (uVar6 == 6) {
    lVar4 = (*(code *)PTR_FUN_1e5dd2f6db0)(&DAT_1e5dd243c45);
    *(longlong *)(param_1 + 0x48) = lVar4;
    if (lVar4 == 0) {
LAB_1e5dcfef87b:
      pcVar5 = (char *)0x9;
    }
    else {
      pcVar5 = (char *)0x0;
    }
  }
  else if (uVar6 != 7) {
    pcVar5 = (char *)0xd;
  }
  return pcVar5;
}

