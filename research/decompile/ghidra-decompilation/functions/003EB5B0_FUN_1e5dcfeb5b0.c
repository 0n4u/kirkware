/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeb5b0
 * RVA: 0x3EB5B0
 * Ghidra symbol: FUN_1e5dcfeb5b0
 * Signature: undefined FUN_1e5dcfeb5b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcfeb5b0(longlong param_1,longlong param_2,char param_3,byte *param_4)

{
  byte bVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  undefined1 auStack_d8 [32];
  uint local_b8;
  undefined1 local_a8 [16];
  undefined1 local_98 [80];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  plVar2 = *(longlong **)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x24) != '\0') {
    *param_4 = 1;
    return 0;
  }
  plVar3 = *(longlong **)(param_1 + 8);
  if (plVar3 == (longlong *)0x0) {
    *param_4 = 0;
    return 2;
  }
  if (*(char *)((longlong)plVar3 + 0x24) == '\0') {
    uVar9 = (**(code **)(*plVar3 + 0x18))();
    if ((int)uVar9 != 0) {
      return uVar9;
    }
    if (*param_4 == (byte)uVar9) {
      return uVar9;
    }
  }
  uVar4 = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48);
  *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x48) = param_2;
  FUN_1e5dcfe91e0(param_2,param_1,"cf_connect()");
  *param_4 = 0;
  if (plVar2[1] == 0) {
    (**(code **)(*plVar2 + 0x30))(local_98,0x4f);
    uVar8 = FUN_1e5dcfece80(plVar2 + 1,param_1,local_98,3);
    if (uVar8 != 0) goto LAB_1e5dcfeb798;
  }
  plVar3 = *(longlong **)(param_1 + 0x10);
  bVar1 = *(byte *)(param_2 + 0x588);
  if (param_3 == '\0') {
    if (7 < bVar1) {
      FUN_1e5dcfe90a0(param_2,"Unrecognized parameter value passed via CURLOPT_SSLVERSION");
      uVar8 = 0x23;
      goto LAB_1e5dcfeb798;
    }
    if (((*(uint *)(param_2 + 0x584) & 0xfffeffff) != 0) &&
       (*(uint *)(param_2 + 0x584) >> 0x10 < (uint)bVar1)) {
      FUN_1e5dcfe90a0(param_2,"CURL_SSLVERSION_MAX incompatible with CURL_SSLVERSION");
      uVar8 = 0x23;
      goto LAB_1e5dcfeb798;
    }
    uVar8 = (**(code **)(*plVar3 + 0x60))(param_1,param_2,param_4);
  }
  else if (bVar1 < 8) {
    if (((*(uint *)(param_2 + 0x584) & 0xfffeffff) == 0) ||
       ((uint)bVar1 <= *(uint *)(param_2 + 0x584) >> 0x10)) {
      *(undefined4 *)(plVar3 + 0x17) = 2;
      uVar8 = (**(code **)(*plVar3 + 0x58))(param_1,param_2);
      *param_4 = uVar8 == 0;
    }
    else {
      FUN_1e5dcfe90a0(param_2,"CURL_SSLVERSION_MAX incompatible with CURL_SSLVERSION");
      uVar8 = 0x23;
      *param_4 = 0;
    }
  }
  else {
    FUN_1e5dcfe90a0(param_2,"Unrecognized parameter value passed via CURLOPT_SSLVERSION");
    uVar8 = 0x23;
    *param_4 = 0;
  }
  if (((uVar8 == 0) && (*param_4 != 0)) &&
     (*(undefined1 *)(param_1 + 0x24) = 1, (int)plVar2[0x17] == 3)) {
    puVar10 = (undefined4 *)FUN_1e5dd010ae0(local_a8);
    uVar5 = puVar10[1];
    uVar6 = puVar10[2];
    uVar7 = puVar10[3];
    *(undefined4 *)(plVar2 + 10) = *puVar10;
    *(undefined4 *)((longlong)plVar2 + 0x54) = uVar5;
    *(undefined4 *)(plVar2 + 0xb) = uVar6;
    *(undefined4 *)((longlong)plVar2 + 0x5c) = uVar7;
  }
LAB_1e5dcfeb798:
  local_b8 = (uint)*param_4;
  FUN_1e5dcfe91e0(param_2,param_1,"cf_connect() -> %d, done=%d",uVar8);
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48) = uVar4;
  return (ulonglong)uVar8;
}

