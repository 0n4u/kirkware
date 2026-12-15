/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd06ba00
 * RVA: 0x46BA00
 * Ghidra symbol: FUN_1e5dd06ba00
 * Signature: undefined FUN_1e5dd06ba00(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd06ba00(longlong param_1,uint *param_2,longlong param_3)

{
  uint uVar1;
  ulonglong uVar2;
  undefined1 auStack_1478 [56];
  ulonglong local_1440;
  ulonglong local_1438;
  ulonglong local_1430;
  ulonglong local_1428;
  ulonglong local_1420;
  longlong local_1418;
  longlong local_1410 [122];
  undefined8 local_1040 [128];
  undefined1 local_c40 [1024];
  undefined1 local_840 [1024];
  undefined1 local_440 [1024];
  ulonglong local_40;
  undefined8 local_10;
  
  local_10 = 0x1e5dd06ba1a;
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1478;
  FUN_1e5dd16b110(local_1040,0,0x400);
  FUN_1e5dd16b110(local_1410,0,0x3d0);
  if ((param_1 != 0) && (param_2 != (uint *)0x0)) {
    local_1440 = (ulonglong)*param_2;
    local_1438 = (ulonglong)param_2[1];
    local_1430 = (ulonglong)(byte)param_2[2];
    uVar2 = 0;
    local_1428 = (ulonglong)*(uint *)(param_1 + 0x18);
    local_1420 = (ulonglong)*(uint *)(param_1 + 0x10);
    local_1418 = (longlong)*(int *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x1c) != 0) {
      do {
        if ((uVar2 & 0x7f) == 0) {
          FUN_1e5dd16b110(local_840,0,0x400);
          FUN_1e5dd16b110(local_440,0,0x400);
          FUN_1e5dd16b110(local_1040,0,0x400);
          FUN_1e5dd16b110(local_c40,0,0x400);
          local_1410[0] = local_1410[0] + 1;
          FUN_1e5dd06b090(local_840,&local_1440,local_c40);
          FUN_1e5dd06b090(local_440,local_c40,local_1040);
        }
        *(undefined8 *)(param_3 + uVar2 * 8) = local_1040[(uint)uVar2 & 0x7f];
        uVar1 = (uint)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x1c));
    }
  }
  return;
}

