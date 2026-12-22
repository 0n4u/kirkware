/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d5830
 * RVA: 0x4D5830
 * Ghidra symbol: FUN_1e5dd0d5830
 * Signature: undefined FUN_1e5dd0d5830(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1e5dd0d5830(LPCWSTR param_1)

{
  undefined4 uVar1;
  short sVar2;
  UINT UVar3;
  longlong lVar4;
  undefined4 *puVar5;
  short *psVar6;
  int *piVar7;
  short *psVar8;
  ulonglong uVar9;
  undefined1 auStack_268 [48];
  undefined1 local_238 [528];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_268;
  lVar4 = FUN_1e5dd0d6240(param_1,&DAT_1e5dd1f6190);
  psVar8 = (short *)0x0;
  if (lVar4 == 0) {
    return false;
  }
  puVar5 = (undefined4 *)FUN_1e5dd0c5c70();
  uVar1 = *puVar5;
  puVar5 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar5 = 0;
  psVar6 = (short *)FUN_1e5dd0d6c0c(local_238,param_1,0x104);
  if (psVar6 == (short *)0x0) {
    piVar7 = (int *)FUN_1e5dd0c5c70();
    if (*piVar7 != 0x22) goto LAB_1e5dd0d59a3;
    puVar5 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar5 = uVar1;
    psVar8 = (short *)FUN_1e5dd0d6c0c(0,param_1,0);
    psVar6 = psVar8;
    if (psVar8 == (short *)0x0) goto LAB_1e5dd0d59a3;
  }
  else {
    puVar5 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar5 = uVar1;
  }
  uVar9 = 0xffffffffffffffff;
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (psVar6[lVar4] != 0);
  if (lVar4 != 3) {
    do {
      uVar9 = uVar9 + 1;
    } while (psVar6[uVar9] != 0);
    if ((((4 < uVar9) && ((*psVar6 == 0x5c || (*psVar6 == 0x2f)))) &&
        ((psVar6[1] == 0x5c || (psVar6[1] == 0x2f)))) &&
       ((psVar6[2] != 0x5c && (psVar6[2] != 0x2f)))) {
      for (psVar6 = psVar6 + 3;
          ((sVar2 = *psVar6, sVar2 != 0 && (sVar2 != 0x5c)) && (sVar2 != 0x2f)); psVar6 = psVar6 + 1
          ) {
      }
      if (sVar2 != 0) {
        psVar6 = psVar6 + 1;
        sVar2 = *psVar6;
        if (sVar2 != 0) {
          do {
            if ((sVar2 == 0x5c) || (sVar2 == 0x2f)) break;
            psVar6 = psVar6 + 1;
            sVar2 = *psVar6;
          } while (sVar2 != 0);
          if ((sVar2 == 0) || (psVar6[1] == 0)) goto LAB_1e5dd0d5985;
        }
      }
    }
LAB_1e5dd0d59a3:
    thunk_FUN_1e5dd0e06e0(psVar8);
    return false;
  }
LAB_1e5dd0d5985:
  UVar3 = GetDriveTypeW(param_1);
  thunk_FUN_1e5dd0e06e0(psVar8);
  return 1 < UVar3;
}

