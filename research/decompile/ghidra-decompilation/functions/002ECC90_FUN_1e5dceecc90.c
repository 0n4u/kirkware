/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceecc90
 * RVA: 0x2ECC90
 * Ghidra symbol: FUN_1e5dceecc90
 * Signature: undefined FUN_1e5dceecc90(void)
 */

void FUN_1e5dceecc90(void)

{
  longlong *plVar1;
  undefined1 local_78 [16];
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  undefined1 local_48 [56];
  undefined8 local_10;
  
  local_10 = 0;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x14;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"misc_engine_pred_fix",0x15);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_78);
  FUN_1e5dce0a810("fix low fps",*plVar1 + 0x30,0,0,local_48,0,0);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "fixes some issues caused by low fps, but may cause issues on certain servers, such as problems with jumping or movement."
                 );
  return;
}

