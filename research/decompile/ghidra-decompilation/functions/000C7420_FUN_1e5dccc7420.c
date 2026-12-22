/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc7420
 * RVA: 0xC7420
 * Ghidra symbol: FUN_1e5dccc7420
 * Signature: undefined FUN_1e5dccc7420(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_1e5dccc7420(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  char cVar2;
  WORD wAttributes;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_res20;
  longlong local_2128;
  undefined1 local_20b8 [24];
  undefined1 local_20a0 [32];
  _CONSOLE_SCREEN_BUFFER_INFO local_2080;
  undefined1 local_2068 [32];
  undefined1 local_2048 [32];
  undefined1 local_2028 [32];
  undefined1 local_2008 [8191];
  undefined1 uStack_9;
  undefined8 uStack_8;
  
  uStack_8 = 0x1e5dccc743e;
  local_res20 = param_4;
  (*DAT_1e5dd3ea628)(param_1,param_2,param_3);
  if ((DAT_1e5dd3ea600 != (HANDLE)0x0) && (DAT_1e5dd3ea0ba != '\0')) {
    wAttributes = FUN_1e5dccc64d0(param_2);
    GetConsoleScreenBufferInfo(DAT_1e5dd3ea600,&local_2080);
    SetConsoleTextAttribute(DAT_1e5dd3ea600,wAttributes);
    FUN_1e5dcc2b480(local_2008,0x1fff,param_3,&local_res20);
    uStack_9 = 0;
    FUN_1e5dcc0ca20(local_20a0,local_2008);
    FUN_1e5dccc6b50(local_20a0);
    thunk_FUN_1e5dcc10ce0(local_20a0);
    SetConsoleTextAttribute(DAT_1e5dd3ea600,local_2080.wAttributes);
    if (DAT_1e5dd3ea0b9 == '\0') {
      DAT_1e5dd3ea0b9 = 1;
      FUN_1e5dcc57020(local_20b8);
      local_2128 = FUN_1e5dcc0eab0(local_20b8);
      lVar3 = FUN_1e5dcc0eaa0(local_20b8);
      for (; local_2128 != lVar3; local_2128 = local_2128 + 0x28) {
        uVar1 = *(undefined8 *)(local_2128 + 0x20);
        uVar4 = FUN_1e5dcc0ca20(local_2068,&DAT_1e5dd266748);
        cVar2 = FUN_1e5dcd4cb00(DAT_1e5dd7695d8,uVar1,uVar4);
        if (cVar2 != '\0') {
          uVar4 = FUN_1e5dcc0ca20(local_2048,local_2008);
          FUN_1e5dcc55850(uVar1,uVar4);
          uVar4 = FUN_1e5dcc0ca20(local_2028,&DAT_1e5dd266748);
          FUN_1e5dcd4ce20(DAT_1e5dd7695d8,uVar1,uVar4,1);
        }
      }
      DAT_1e5dd3ea0b9 = '\0';
      FUN_1e5dcc0eac0(local_20b8);
    }
  }
  return;
}

