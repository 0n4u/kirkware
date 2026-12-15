/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12fdd0
 * RVA: 0x52FDD0
 * Ghidra symbol: FUN_1e5dd12fdd0
 * Signature: undefined FUN_1e5dd12fdd0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1e5dd12fdd0(longlong param_1,uint param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  BOOL BVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  undefined1 auStack_a8 [32];
  undefined4 local_88;
  undefined4 local_80;
  char *local_78;
  undefined8 local_60;
  uint local_58;
  undefined4 local_54;
  CHAR local_50 [32];
  ulonglong local_30;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  if (param_1 == 0) {
    uVar6 = 0xffffff78;
  }
  else {
    local_60 = 0x53544900415350;
    local_78 = ".psa_its";
    local_80 = (undefined4)param_1;
    local_88 = (undefined4)((ulonglong)param_1 >> 0x20);
    uVar6 = 0xffffff6e;
    local_58 = param_2;
    local_54 = param_4;
    FUN_1e5dcc2b4f0(local_50,0x19,"%s%08x%08x%s",&DAT_1e5dd243c45);
    lVar3 = FUN_1e5dd0cfae8("tempfile.psa_its",&DAT_1e5dd26686c);
    if (lVar3 != 0) {
      FUN_1e5dd164a9c(lVar3,0);
      uVar6 = 0xffffff72;
      lVar4 = FUN_1e5dd0cc400(&local_60,1,0x10,lVar3);
      if ((lVar4 == 0x10) &&
         ((param_2 == 0 ||
          (uVar5 = FUN_1e5dd0cc400(param_3,1,(ulonglong)param_2,lVar3), uVar5 == param_2)))) {
        iVar1 = FUN_1e5dd0cbca8(lVar3);
        if (iVar1 == 0) {
          uVar6 = 0;
          BVar2 = MoveFileExA("tempfile.psa_its",local_50,1);
          if (BVar2 == 0) {
            uVar6 = 0xffffff6e;
          }
        }
      }
      else {
        FUN_1e5dd0cbca8(lVar3);
      }
    }
    FUN_1e5dd0d84b0("tempfile.psa_its");
  }
  return uVar6;
}

