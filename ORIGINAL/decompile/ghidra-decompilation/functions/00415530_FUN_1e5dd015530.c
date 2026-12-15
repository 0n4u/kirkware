/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd015530
 * RVA: 0x415530
 * Ghidra symbol: FUN_1e5dd015530
 * Signature: undefined FUN_1e5dd015530(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd015530(undefined8 param_1,longlong param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  FILE *_File;
  char *pcVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStack_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [6];
  ushort local_a2;
  undefined1 local_70 [48];
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_e8;
  lVar5 = 0;
  *param_4 = 0;
  iVar2 = 0x17;
  _File = (FILE *)FUN_1e5dcfe7e80(param_2,&DAT_1e5dd26f43c);
  *param_3 = (longlong)_File;
  if (_File == (FILE *)0x0) goto LAB_1e5dd015706;
  iVar2 = _fileno(_File);
  iVar2 = FUN_1e5dd0d59d8(iVar2,local_a8);
  if (iVar2 == -1) {
    return 0;
  }
  if ((local_a2 & 0xf000) != 0x8000) {
    return 0;
  }
  FUN_1e5dd0cbca8(*param_3);
  *param_3 = 0;
  iVar2 = FUN_1e5dcfe97b0(param_1,local_70,0x29);
  if (iVar2 != 0) goto LAB_1e5dd015706;
  FUN_1e5dcfe85a0(local_c8,8000000);
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(char *)(param_2 + lVar6) != '\0');
  for (; lVar6 != 0; lVar6 = lVar6 + -1) {
    cVar1 = *(char *)(param_2 + -1 + lVar6);
    if (cVar1 == '/') {
LAB_1e5dd01561f:
      pcVar4 = (char *)(param_2 + -1 + lVar6);
      goto LAB_1e5dd015626;
    }
    if (cVar1 == '\\') {
      if (lVar6 != 0) goto LAB_1e5dd01561f;
      break;
    }
  }
  goto LAB_1e5dd01563c;
  while( true ) {
    pcVar4 = pcVar4 + -1;
    lVar6 = lVar6 + -1;
    if (lVar6 == 0) break;
LAB_1e5dd015626:
    if ((*pcVar4 != '/') && (*pcVar4 != '\\')) break;
  }
LAB_1e5dd01563c:
  iVar2 = thunk_FUN_1e5dcfe86d0(local_c8,param_2,lVar6);
  if ((iVar2 == 0) &&
     (((lVar6 == 0 || (iVar2 = thunk_FUN_1e5dcfe86d0(local_c8,&DAT_1e5dd26bfd8,1), iVar2 == 0)) &&
      (lVar6 = FUN_1e5dcc0eab0(local_c8), lVar6 != 0)))) {
    lVar5 = FUN_1e5dcfe99d0("%s%s.tmp",lVar6,local_70);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar6);
    if (lVar5 != 0) {
      iVar2 = 0x17;
      iVar3 = FUN_1e5dcfe7f30(lVar5,0x501,local_a2 | 0x180);
      if (iVar3 != -1) {
        lVar6 = thunk_FUN_1e5dd0d9c80(iVar3,&DAT_1e5dd26f43c);
        *param_3 = lVar6;
        if (lVar6 != 0) {
          *param_4 = lVar5;
          return 0;
        }
        FUN_1e5dd0db6c0(iVar3);
        thunk_FUN_1e5dd0d84b0(lVar5);
      }
      goto LAB_1e5dd015706;
    }
  }
  iVar2 = 0x1b;
LAB_1e5dd015706:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar5);
  return iVar2;
}

