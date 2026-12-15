/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d908c
 * RVA: 0x4D908C
 * Ghidra symbol: thunk_FUN_1e5dd0d8bbc
 * Signature: undefined thunk_FUN_1e5dd0d8bbc(void)
 */

undefined8 thunk_FUN_1e5dd0d8bbc(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  uVar3 = 0;
  if (DAT_1e5dd3e59d8 == 0) {
    __acrt_initialize_multibyte();
    lVar2 = FUN_1e5dd0e9654();
    if (lVar2 == 0) {
      FUN_1e5dd0e06e0(0);
      uVar3 = 0xffffffff;
    }
    else {
      lVar4 = FUN_1e5dd0d8ca0(lVar2);
      lVar1 = lVar4;
      if (lVar4 == 0) {
        uVar3 = 0xffffffff;
        lVar4 = DAT_1e5dd3e59d8;
        lVar1 = DAT_1e5dd3e59f0;
      }
      DAT_1e5dd3e59f0 = lVar1;
      DAT_1e5dd3e59d8 = lVar4;
      FUN_1e5dd0e06e0(0);
      FUN_1e5dd0e06e0(lVar2);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

