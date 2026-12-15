/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd163670
 * RVA: 0x563670
 * Ghidra symbol: FUN_1e5dd163670
 * Signature: undefined FUN_1e5dd163670(void)
 */

undefined8 FUN_1e5dd163670(longlong *param_1,ulonglong *param_2,uint param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  
  uVar4 = *param_2;
  lVar5 = *param_1;
  puVar6 = &DAT_1e5dd243c45;
  if ((char)param_3 < '\0') {
    iVar1 = FUN_1e5dcc2b4f0(lVar5,uVar4,"%sDigital Signature",&DAT_1e5dd243c45);
    if ((-1 < iVar1) && (uVar2 = (ulonglong)iVar1, uVar2 < uVar4)) {
      uVar4 = uVar4 - uVar2;
      puVar6 = &DAT_1e5dd26d1d8;
      lVar5 = lVar5 + uVar2;
      goto LAB_1e5dd1636d7;
    }
LAB_1e5dd1638a3:
    uVar3 = 0xffffd680;
  }
  else {
LAB_1e5dd1636d7:
    if ((param_3 & 0x40) != 0) {
      iVar1 = FUN_1e5dcc2b4f0(lVar5,uVar4,"%sNon Repudiation",puVar6);
      if ((iVar1 < 0) || (uVar2 = (ulonglong)iVar1, uVar4 <= uVar2)) goto LAB_1e5dd1638a3;
      uVar4 = uVar4 - uVar2;
      puVar6 = &DAT_1e5dd26d1d8;
      lVar5 = lVar5 + uVar2;
    }
    if ((param_3 & 0x20) != 0) {
      iVar1 = FUN_1e5dcc2b4f0(lVar5,uVar4,"%sKey Encipherment",puVar6);
      if ((iVar1 < 0) || (uVar2 = (ulonglong)iVar1, uVar4 <= uVar2)) goto LAB_1e5dd1638a3;
      uVar4 = uVar4 - uVar2;
      puVar6 = &DAT_1e5dd26d1d8;
      lVar5 = lVar5 + uVar2;
    }
    if ((param_3 & 0x10) != 0) {
      iVar1 = FUN_1e5dcc2b4f0(lVar5,uVar4,"%sData Encipherment",puVar6);
      if ((iVar1 < 0) || (uVar2 = (ulonglong)iVar1, uVar4 <= uVar2)) goto LAB_1e5dd1638a3;
      uVar4 = uVar4 - uVar2;
      puVar6 = &DAT_1e5dd26d1d8;
      lVar5 = lVar5 + uVar2;
    }
    if ((param_3 & 8) != 0) {
      iVar1 = FUN_1e5dcc2b4f0(lVar5,uVar4,"%sKey Agreement",puVar6);
      if ((iVar1 < 0) || (uVar2 = (ulonglong)iVar1, uVar4 <= uVar2)) goto LAB_1e5dd1638a3;
      uVar4 = uVar4 - uVar2;
      puVar6 = &DAT_1e5dd26d1d8;
      lVar5 = lVar5 + uVar2;
    }
    if ((param_3 & 4) != 0) {
      iVar1 = FUN_1e5dcc2b4f0(lVar5,uVar4,"%sKey Cert Sign",puVar6);
      if ((iVar1 < 0) || (uVar2 = (ulonglong)iVar1, uVar4 <= uVar2)) goto LAB_1e5dd1638a3;
      uVar4 = uVar4 - uVar2;
      puVar6 = &DAT_1e5dd26d1d8;
      lVar5 = lVar5 + uVar2;
    }
    if ((param_3 & 2) != 0) {
      iVar1 = FUN_1e5dcc2b4f0(lVar5,uVar4,"%sCRL Sign",puVar6);
      if ((iVar1 < 0) || (uVar2 = (ulonglong)iVar1, uVar4 <= uVar2)) goto LAB_1e5dd1638a3;
      uVar4 = uVar4 - uVar2;
      puVar6 = &DAT_1e5dd26d1d8;
      lVar5 = lVar5 + uVar2;
    }
    if ((param_3 & 1) != 0) {
      iVar1 = FUN_1e5dcc2b4f0(lVar5,uVar4,"%sEncipher Only",puVar6);
      if ((iVar1 < 0) || (uVar2 = (ulonglong)iVar1, uVar4 <= uVar2)) goto LAB_1e5dd1638a3;
      uVar4 = uVar4 - uVar2;
      puVar6 = &DAT_1e5dd26d1d8;
      lVar5 = lVar5 + uVar2;
    }
    if ((param_3 >> 0xf & 1) != 0) {
      iVar1 = FUN_1e5dcc2b4f0(lVar5,uVar4,"%sDecipher Only",puVar6);
      if ((iVar1 < 0) || (uVar2 = (ulonglong)iVar1, uVar4 <= uVar2)) goto LAB_1e5dd1638a3;
      uVar4 = uVar4 - uVar2;
      lVar5 = lVar5 + uVar2;
    }
    *param_2 = uVar4;
    uVar3 = 0;
    *param_1 = lVar5;
  }
  return uVar3;
}

