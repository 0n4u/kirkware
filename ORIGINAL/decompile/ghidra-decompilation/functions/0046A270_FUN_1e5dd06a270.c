/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd06a270
 * RVA: 0x46A270
 * Ghidra symbol: FUN_1e5dd06a270
 * Signature: undefined FUN_1e5dd06a270(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd06a270(longlong param_1,uint *param_2,longlong param_3)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 auStack_1038 [32];
  ulonglong local_1018;
  ulonglong local_1010;
  ulonglong local_1008;
  ulonglong local_1000;
  ulonglong local_ff8;
  longlong local_ff0;
  longlong local_fe8 [122];
  undefined1 local_c18 [1024];
  undefined1 local_818 [1024];
  undefined8 local_418 [128];
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0x1e5dd06a286;
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1038;
  FUN_1e5dd16b110(local_c18,0,0x400);
  FUN_1e5dd16b110(local_fe8,0,0x3d0);
  if ((param_1 != 0) && (param_2 != (uint *)0x0)) {
    local_1018 = (ulonglong)*param_2;
    local_1010 = (ulonglong)param_2[1];
    local_1008 = (ulonglong)(byte)param_2[2];
    uVar2 = 0;
    local_1000 = (ulonglong)*(uint *)(param_1 + 0x18);
    local_ff8 = (ulonglong)*(uint *)(param_1 + 0x10);
    local_ff0 = (longlong)*(int *)(param_1 + 0x2c);
    lVar3 = local_fe8[0];
    if (*(int *)(param_1 + 0x1c) != 0) {
      do {
        if ((uVar2 & 0x7f) == 0) {
          lVar3 = lVar3 + 1;
          local_fe8[0] = lVar3;
          FUN_1e5dd16b110(local_818,0,0x400);
          FUN_1e5dd16b110(local_418,0,0x400);
          FUN_1e5dd069390(local_c18,&local_1018,local_818);
          FUN_1e5dd069390(local_c18,local_818,local_418);
        }
        *(undefined8 *)(param_3 + uVar2 * 8) = local_418[(uint)uVar2 & 0x7f];
        uVar1 = (uint)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x1c));
    }
  }
  return;
}

