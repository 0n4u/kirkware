/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd062e20
 * RVA: 0x462E20
 * Ghidra symbol: FUN_1e5dd062e20
 * Signature: undefined FUN_1e5dd062e20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd062e20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_928 [32];
  undefined1 local_908 [160];
  undefined1 local_868 [160];
  undefined1 local_7c8 [160];
  undefined1 local_728 [160];
  undefined1 local_688 [160];
  undefined1 local_5e8 [160];
  undefined1 local_548 [160];
  undefined1 local_4a8 [160];
  undefined1 local_408 [160];
  undefined1 local_368 [160];
  undefined1 local_2c8 [160];
  char local_228 [252];
  char acStack_12c [256];
  char acStack_2c [4];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_928;
  FUN_1e5dd067a70(local_228);
  FUN_1e5dd067a70(acStack_12c + 4,param_4);
  FUN_1e5dd063f60(local_728,param_3);
  FUN_1e5dd063f30(local_908,param_3);
  FUN_1e5dd063c80(local_7c8,local_908);
  FUN_1e5dd062900(local_908,local_7c8,local_728);
  FUN_1e5dd063c80(local_868,local_908);
  FUN_1e5dd063f60(local_688,local_868);
  FUN_1e5dd062900(local_908,local_7c8,local_688);
  FUN_1e5dd063c80(local_868,local_908);
  FUN_1e5dd063f60(local_5e8,local_868);
  FUN_1e5dd062900(local_908,local_7c8,local_5e8);
  FUN_1e5dd063c80(local_868,local_908);
  FUN_1e5dd063f60(local_548,local_868);
  FUN_1e5dd062900(local_908,local_7c8,local_548);
  FUN_1e5dd063c80(local_868,local_908);
  FUN_1e5dd063f60(local_4a8,local_868);
  FUN_1e5dd062900(local_908,local_7c8,local_4a8);
  FUN_1e5dd063c80(local_868,local_908);
  FUN_1e5dd063f60(local_408,local_868);
  FUN_1e5dd062900(local_908,local_7c8,local_408);
  FUN_1e5dd063c80(local_868,local_908);
  FUN_1e5dd063f60(local_368,local_868);
  FUN_1e5dd062900(local_908,local_7c8,local_368);
  FUN_1e5dd063c80(local_868,local_908);
  FUN_1e5dd063f60(local_2c8,local_868);
  FUN_1e5dd063d00(param_1);
  iVar3 = 0xff;
  lVar4 = 0;
  do {
    if ((acStack_12c[lVar4 + 3] != '\0') || (acStack_2c[lVar4 + 3] != '\0')) break;
    if ((acStack_12c[lVar4 + 2] != '\0') || (acStack_2c[lVar4 + 2] != '\0')) {
      iVar3 = iVar3 + -1;
      break;
    }
    if ((acStack_12c[lVar4 + 1] != '\0') || (acStack_2c[lVar4 + 1] != '\0')) {
      iVar3 = iVar3 + -2;
      break;
    }
    if ((acStack_12c[lVar4] != '\0') || (acStack_2c[lVar4] != '\0')) {
      iVar3 = iVar3 + -3;
      break;
    }
    iVar3 = iVar3 + -4;
    lVar1 = lVar4 + 0xfb;
    lVar4 = lVar4 + -4;
  } while (-1 < lVar1);
  lVar4 = (longlong)iVar3;
  if (-1 < iVar3) {
    do {
      FUN_1e5dd063d40(local_908,param_1);
      cVar2 = local_228[lVar4];
      if (cVar2 < '\x01') {
        if (cVar2 < '\0') {
          FUN_1e5dd063c80(local_868,local_908);
          FUN_1e5dd064860(local_908,local_868,local_728 + (longlong)-((int)cVar2 / 2) * 0xa0);
        }
      }
      else {
        FUN_1e5dd063c80(local_868,local_908);
        FUN_1e5dd062900(local_908,local_868,local_728 + (longlong)((int)cVar2 / 2) * 0xa0);
      }
      cVar2 = acStack_12c[lVar4 + 4];
      if (cVar2 < '\x01') {
        if (cVar2 < '\0') {
          FUN_1e5dd063c80(local_868,local_908);
          FUN_1e5dd063990(local_908,local_868,&DAT_1e5dd1c9120 + (longlong)-((int)cVar2 / 2) * 0x78)
          ;
        }
      }
      else {
        FUN_1e5dd063c80(local_868,local_908);
        FUN_1e5dd0636f0(local_908,local_868,&DAT_1e5dd1c9120 + (longlong)((int)cVar2 / 2) * 0x78);
      }
      FUN_1e5dd063c20(param_1,local_908);
      lVar4 = lVar4 + -1;
    } while (-1 < lVar4);
  }
  return;
}

