/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3f9b0
 * RVA: 0x13F9B0
 * Ghidra symbol: FUN_1e5dcd3f9b0
 * Signature: undefined FUN_1e5dcd3f9b0(void)
 */

void FUN_1e5dcd3f9b0(uint param_1,uint param_2)

{
  undefined8 uVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong local_c8;
  undefined1 local_60 [24];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcd465c0();
  FUN_1e5dcd3d510(DAT_1e5dd769870);
  DAT_1e5dd3ea644 = param_1;
  DAT_1e5dd3ea648 = param_2;
  FUN_1e5dcc57020(local_60);
  local_c8 = FUN_1e5dcc0eab0(local_60);
  lVar3 = FUN_1e5dcc0eaa0(local_60);
  for (; local_c8 != lVar3; local_c8 = local_c8 + 0x28) {
    uVar1 = *(undefined8 *)(local_c8 + 0x20);
    uVar4 = FUN_1e5dcc0ca20(local_48,"paint");
    cVar2 = FUN_1e5dcd4cb00(DAT_1e5dd769878,uVar1,uVar4);
    if (cVar2 != '\0') {
      (*DAT_1e5dd3ea590)(uVar1,SUB84((double)param_1,0));
      (*DAT_1e5dd3ea590)(uVar1,SUB84((double)param_2,0));
      uVar4 = FUN_1e5dcc0ca20(local_28,"paint");
      FUN_1e5dcd4ce20(DAT_1e5dd769878,uVar1,uVar4,2);
    }
  }
  FUN_1e5dcc0eac0(local_60);
  return;
}

