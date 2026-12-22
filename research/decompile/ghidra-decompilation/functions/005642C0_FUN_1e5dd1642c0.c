/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1642c0
 * RVA: 0x5642C0
 * Ghidra symbol: FUN_1e5dd1642c0
 * Signature: undefined FUN_1e5dd1642c0(void)
 */

int FUN_1e5dd1642c0(longlong param_1,ulonglong param_2,undefined8 param_3,int param_4,
                   undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 local_res8;
  
  local_res8 = 0;
  iVar1 = FUN_1e5dd11f150(param_3,&local_res8);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dcc2b4f0(param_1,param_2,&DAT_1e5dd24786c,local_res8);
  }
  else {
    iVar1 = FUN_1e5dcc2b4f0(param_1,param_2,&DAT_1e5dd26f54c);
  }
  if ((iVar1 < 0) || (uVar6 = (ulonglong)iVar1, param_2 <= uVar6)) {
LAB_1e5dd164396:
    iVar1 = -0x2980;
  }
  else {
    uVar5 = param_2 - uVar6;
    if (param_4 == 6) {
      puVar2 = (undefined *)FUN_1e5dd164490(param_5);
      puVar3 = (undefined *)FUN_1e5dd164490(*param_6);
      puVar4 = &DAT_1e5dd26f54c;
      if (puVar3 != (undefined *)0x0) {
        puVar4 = puVar3;
      }
      puVar3 = &DAT_1e5dd26f54c;
      if (puVar2 != (undefined *)0x0) {
        puVar3 = puVar2;
      }
      iVar1 = FUN_1e5dcc2b4f0(uVar6 + param_1,uVar5," (%s, MGF1-%s, 0x%02X)",puVar3,puVar4,
                              param_6[1]);
      if ((iVar1 < 0) || (uVar5 <= (ulonglong)(longlong)iVar1)) goto LAB_1e5dd164396;
      uVar5 = uVar5 - (longlong)iVar1;
    }
    iVar1 = (int)param_2 - (int)uVar5;
  }
  return iVar1;
}

