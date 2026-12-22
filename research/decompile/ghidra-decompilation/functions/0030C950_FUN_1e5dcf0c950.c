/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf0c950
 * RVA: 0x30C950
 * Ghidra symbol: FUN_1e5dcf0c950
 * Signature: undefined FUN_1e5dcf0c950(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

longlong FUN_1e5dcf0c950(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 local_8878;
  undefined4 local_8874;
  longlong local_8870;
  undefined8 local_8868;
  undefined8 local_8860;
  undefined8 uStack_10;
  
  uStack_10 = 0x1e5dcf0c96b;
  FUN_1e5dd16b110(&local_8878,0,0x8870);
  lVar1 = FUN_1e5dcf0c2c0(param_1,&local_8878,0,4,0);
  lVar2 = 0;
  if (lVar1 != param_1) {
    lVar2 = lVar1;
  }
  if (lVar2 == 0) {
    if (local_8870 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
  }
  else {
    *param_2 = local_8878;
    *param_3 = local_8874;
  }
  thunk_FUN_1e5dd0e06e0(local_8860);
  thunk_FUN_1e5dd0e06e0(local_8868);
  return lVar2;
}

