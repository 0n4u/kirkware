/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12fc30
 * RVA: 0x52FC30
 * Ghidra symbol: FUN_1e5dd12fc30
 * Signature: undefined FUN_1e5dd12fc30(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd12fc30(undefined8 param_1,undefined4 *param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  size_t sVar3;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  undefined4 local_60;
  char *local_58;
  longlong local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  *param_3 = 0;
  local_58 = ".psa_its";
  local_60 = (undefined4)param_1;
  local_68 = (undefined4)((ulonglong)param_1 >> 0x20);
  FUN_1e5dcc2b4f0(local_38,0x19,"%s%08x%08x%s",&DAT_1e5dd243c45);
  lVar1 = FUN_1e5dd0cfae8(local_38,&DAT_1e5dd266818);
  *param_3 = lVar1;
  if (lVar1 == 0) {
    uVar2 = 0xffffff74;
  }
  else {
    FUN_1e5dd164a9c(lVar1,0);
    sVar3 = fread(&local_48,1,0x10,(FILE *)*param_3);
    if ((sVar3 == 0x10) && (local_48 == 0x53544900415350)) {
      *param_2 = local_40;
      param_2[1] = local_3c;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffff68;
    }
  }
  return uVar2;
}

