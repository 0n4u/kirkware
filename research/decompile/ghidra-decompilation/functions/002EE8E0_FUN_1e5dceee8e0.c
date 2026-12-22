/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceee8e0
 * RVA: 0x2EE8E0
 * Ghidra symbol: FUN_1e5dceee8e0
 * Signature: undefined FUN_1e5dceee8e0(void)
 */

void FUN_1e5dceee8e0(void)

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
  local_58 = 0x16;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"rage_quantize_movement",0x17);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_78);
  FUN_1e5dce0a810("quantize movement ##rage",*plVar1 + 0x30,0,0,local_48,
                  "quantize forward/side move to 2500/5000/7500/10000 (e.g. for anticheats that restrict movement values)."
                  ,0);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

