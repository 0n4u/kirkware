/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd06dfd0
 * RVA: 0x46DFD0
 * Ghidra symbol: FUN_1e5dd06dfd0
 * Signature: undefined FUN_1e5dd06dfd0(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd06dfd0(longlong param_1,uint *param_2,longlong param_3)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 auStack_1438 [32];
  ulonglong local_1418;
  ulonglong local_1410;
  ulonglong local_1408;
  ulonglong local_1400;
  ulonglong local_13f8;
  longlong local_13f0;
  longlong local_13e8 [122];
  undefined8 local_1018 [128];
  undefined1 local_c18 [1024];
  undefined1 local_818 [1024];
  undefined1 local_418 [1024];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x1e5dd06dfe5;
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1438;
  FUN_1e5dd16b110(local_1018,0,0x400);
  FUN_1e5dd16b110(local_13e8,0,0x3d0);
  if ((param_1 != 0) && (param_2 != (uint *)0x0)) {
    local_1418 = (ulonglong)*param_2;
    local_1410 = (ulonglong)param_2[1];
    local_1408 = (ulonglong)(byte)param_2[2];
    uVar2 = 0;
    local_1400 = (ulonglong)*(uint *)(param_1 + 0x18);
    local_13f8 = (ulonglong)*(uint *)(param_1 + 0x10);
    local_13f0 = (longlong)*(int *)(param_1 + 0x2c);
    lVar3 = local_13e8[0];
    if (*(int *)(param_1 + 0x1c) != 0) {
      do {
        if ((uVar2 & 0x7f) == 0) {
          FUN_1e5dd16b110(local_818,0,0x400);
          FUN_1e5dd16b110(local_418,0,0x400);
          FUN_1e5dd16b110(local_1018,0,0x400);
          FUN_1e5dd16b110(local_c18,0,0x400);
          lVar3 = lVar3 + 1;
          local_13e8[0] = lVar3;
          FUN_1e5dd06d7e0(local_818,&local_1418,local_c18);
          FUN_1e5dd06d7e0(local_418,local_c18,local_1018);
        }
        *(undefined8 *)(param_3 + uVar2 * 8) = local_1018[(uint)uVar2 & 0x7f];
        uVar1 = (uint)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x1c));
    }
  }
  return;
}

