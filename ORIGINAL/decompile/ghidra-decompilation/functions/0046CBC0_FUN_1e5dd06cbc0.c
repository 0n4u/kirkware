/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd06cbc0
 * RVA: 0x46CBC0
 * Ghidra symbol: FUN_1e5dd06cbc0
 * Signature: undefined FUN_1e5dd06cbc0(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd06cbc0(longlong param_1,uint *param_2,longlong param_3)

{
  uint uVar1;
  ulonglong uVar2;
  undefined1 auStack_1458 [56];
  ulonglong local_1420;
  ulonglong local_1418;
  ulonglong local_1410;
  ulonglong local_1408;
  ulonglong local_1400;
  longlong local_13f8;
  longlong local_13f0 [122];
  undefined8 local_1020 [128];
  undefined1 local_c20 [1024];
  undefined1 local_820 [1024];
  undefined1 local_420 [1024];
  ulonglong local_20;
  undefined8 local_10;
  
  local_10 = 0x1e5dd06cbda;
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1458;
  FUN_1e5dd16b110(local_1020,0,0x400);
  FUN_1e5dd16b110(local_13f0,0,0x3d0);
  if ((param_1 != 0) && (param_2 != (uint *)0x0)) {
    local_1420 = (ulonglong)*param_2;
    local_1418 = (ulonglong)param_2[1];
    local_1410 = (ulonglong)(byte)param_2[2];
    uVar2 = 0;
    local_1408 = (ulonglong)*(uint *)(param_1 + 0x18);
    local_1400 = (ulonglong)*(uint *)(param_1 + 0x10);
    local_13f8 = (longlong)*(int *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x1c) != 0) {
      do {
        if ((uVar2 & 0x7f) == 0) {
          FUN_1e5dd16b110(local_820,0,0x400);
          FUN_1e5dd16b110(local_420,0,0x400);
          FUN_1e5dd16b110(local_1020,0,0x400);
          FUN_1e5dd16b110(local_c20,0,0x400);
          local_13f0[0] = local_13f0[0] + 1;
          FUN_1e5dd06c4e0(local_820,&local_1420,local_c20);
          FUN_1e5dd06c4e0(local_420,local_c20,local_1020);
        }
        *(undefined8 *)(param_3 + uVar2 * 8) = local_1020[(uint)uVar2 & 0x7f];
        uVar1 = (uint)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x1c));
    }
  }
  return;
}

