/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff7220
 * RVA: 0x3F7220
 * Ghidra symbol: FUN_1e5dcff7220
 * Signature: undefined FUN_1e5dcff7220(void)
 */

int FUN_1e5dcff7220(longlong param_1,byte *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined **ppuVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined **ppuVar12;
  undefined8 local_res20;
  byte *pbVar13;
  undefined4 uVar14;
  
  uVar11 = 3;
  if (param_3 != 0) {
    uVar11 = 1;
  }
LAB_1e5dcff7270:
  while( true ) {
    bVar1 = *param_2;
    uVar5 = (ulonglong)(char)bVar1;
    if ((0x2c < bVar1) || ((0x100100000200U >> (uVar5 & 0x3f) & 1) == 0)) break;
    param_2 = param_2 + 1;
  }
  pbVar7 = (byte *)0x0;
  pbVar8 = param_2;
  if (bVar1 != 0) {
    do {
      cVar3 = (char)uVar5;
      if (cVar3 == ',') break;
      if ((cVar3 != ' ') && (4 < (byte)(cVar3 - 9U))) {
        pbVar7 = pbVar8 + (1 - (longlong)param_2);
      }
      pbVar13 = pbVar8 + 1;
      uVar5 = (ulonglong)*pbVar13;
      pbVar8 = pbVar8 + 1;
    } while (*pbVar13 != 0);
    if (pbVar7 == (byte *)0x0) goto LAB_1e5dcff74f5;
    pcVar10 = "content";
    if (param_3 != 0) {
      pcVar10 = "transfer";
    }
    pbVar13 = param_2;
    FUN_1e5dcfe94d0(param_1,"looking for %s decoder: %.*s",pcVar10,(ulonglong)pbVar7 & 0xffffffff,
                    param_2);
    if (((param_3 == 0) || (pbVar7 != (byte *)0x7)) ||
       (iVar4 = FUN_1e5dcfe8420(param_2,"chunked",7), iVar4 == 0)) {
      bVar2 = false;
      if (param_3 != 0) goto LAB_1e5dcff7311;
      if (*(char *)(param_1 + 0xa60) != '\0') goto LAB_1e5dcff7321;
    }
    else {
      bVar2 = true;
LAB_1e5dcff7311:
      if ((*(char *)(param_1 + 0xa53) == '\0') && (!bVar2)) {
LAB_1e5dcff7321:
        FUN_1e5dcfe94d0(param_1,"decoder not requested, ignored: %.*s",
                        (ulonglong)pbVar7 & 0xffffffff,param_2,pbVar13);
        return 0;
      }
    }
    lVar6 = FUN_1e5dcfe7890(param_1,uVar11);
    if (4 < lVar6 + 1U) {
      FUN_1e5dcfe90a0(param_1,"Reject response due to more than %u content encodings",5);
      return 0x3d;
    }
    if (param_3 != 0) {
      ppuVar9 = &PTR_s_chunked_1e5dd1bc3e0;
      ppuVar12 = &PTR_PTR_1e5dd1b0d20;
      do {
        iVar4 = FUN_1e5dcfe8420(param_2,*ppuVar9,pbVar7);
        uVar14 = (undefined4)((ulonglong)pbVar13 >> 0x20);
        if ((iVar4 != 0) && (pbVar7[(longlong)*ppuVar9] == 0)) goto LAB_1e5dcff7503;
        if (ppuVar9[1] != (undefined *)0x0) {
          iVar4 = FUN_1e5dcfe8420(param_2,ppuVar9[1],pbVar7);
          uVar14 = (undefined4)((ulonglong)pbVar13 >> 0x20);
          if ((iVar4 != 0) && (pbVar7[(longlong)ppuVar9[1]] == 0)) goto LAB_1e5dcff7503;
        }
        ppuVar9 = (undefined **)ppuVar12[1];
        ppuVar12 = ppuVar12 + 1;
      } while (ppuVar9 != (undefined **)0x0);
    }
    ppuVar9 = &PTR_s_identity_1e5dd1b0cd0;
    ppuVar12 = &PTR_PTR_1e5dd1b0d00;
    do {
      iVar4 = FUN_1e5dcfe8420(param_2,*ppuVar9,pbVar7);
      uVar14 = (undefined4)((ulonglong)pbVar13 >> 0x20);
      if ((iVar4 != 0) && (pbVar7[(longlong)*ppuVar9] == 0)) goto LAB_1e5dcff7503;
      if (ppuVar9[1] != (undefined *)0x0) {
        iVar4 = FUN_1e5dcfe8420(param_2,ppuVar9[1],pbVar7);
        uVar14 = (undefined4)((ulonglong)pbVar13 >> 0x20);
        if ((iVar4 != 0) && (pbVar7[(longlong)ppuVar9[1]] == 0)) goto LAB_1e5dcff7503;
      }
      uVar14 = (undefined4)((ulonglong)pbVar13 >> 0x20);
      ppuVar9 = (undefined **)ppuVar12[1];
      ppuVar12 = ppuVar12 + 1;
    } while (ppuVar9 != (undefined **)0x0);
    ppuVar9 = (undefined **)0x0;
    goto LAB_1e5dcff7454;
  }
  goto LAB_1e5dcff74f5;
LAB_1e5dcff7503:
  if ((ppuVar9 != (undefined **)0x0) &&
     ((bVar2 && (lVar6 = FUN_1e5dcfe7a00(param_1,ppuVar9), lVar6 != 0)))) {
    FUN_1e5dcfe94d0(param_1,"ignoring duplicate \'chunked\' decoder");
    return 0;
  }
LAB_1e5dcff7454:
  if (((param_3 != 0) && (!bVar2)) && (lVar6 = FUN_1e5dcfe79b0(param_1,"chunked"), lVar6 != 0)) {
    FUN_1e5dcfe90a0(param_1,
                    "Reject response due to \'chunked\' not being the last Transfer-Encoding");
    return 0x3d;
  }
  ppuVar12 = &PTR_s_ce_error_1e5dd1b0d30;
  if (ppuVar9 != (undefined **)0x0) {
    ppuVar12 = ppuVar9;
  }
  iVar4 = FUN_1e5dcfe78c0(&local_res20,param_1,ppuVar12,uVar11);
  FUN_1e5dcfe94d0(param_1,"added %s decoder %s -> %d",pcVar10,*ppuVar12,CONCAT44(uVar14,iVar4));
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = FUN_1e5dcfe7830(param_1,local_res20);
  if (iVar4 != 0) {
    FUN_1e5dcfe7980(param_1,local_res20);
    return iVar4;
  }
LAB_1e5dcff74f5:
  param_2 = pbVar8;
  if (*pbVar8 == 0) {
    return 0;
  }
  goto LAB_1e5dcff7270;
}

