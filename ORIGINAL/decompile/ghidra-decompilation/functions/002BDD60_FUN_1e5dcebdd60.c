/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcebdd60
 * RVA: 0x2BDD60
 * Ghidra symbol: FUN_1e5dcebdd60
 * Signature: undefined FUN_1e5dcebdd60(void)
 */

void FUN_1e5dcebdd60(void)

{
  float fVar1;
  longlong lVar2;
  longlong *plVar3;
  char *pcVar4;
  undefined1 *local_res8;
  undefined4 local_res10 [2];
  uint in_stack_ffffffffffffff78;
  undefined1 local_78 [16];
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  undefined1 local_48 [56];
  undefined8 local_10;
  
  local_res8 = local_48;
  local_10 = 0;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x10;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"backtrack_onshot",0x11);
  plVar3 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_78);
  FUN_1e5dce0a810("backtrack on-shot",*plVar3 + 0x30,0,0,local_48,0,
                  in_stack_ffffffffffffff78 & 0xffffff00);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_58 = 0xf;
  uStack_50 = 0xf;
  local_68 = (char *)0x636172746b636162;
  uStack_60 = 0x736b6369745f6b;
  plVar3 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_78);
  lVar2 = *plVar3;
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       (0x1f < ((longlong)local_68 - *(longlong *)((longlong)local_68 - 8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_58 = 0;
  uStack_50 = 0xf;
  local_68 = (char *)((ulonglong)local_68 & 0xffffffffffffff00);
  fVar1 = *(float *)(lVar2 + 0x30);
  if (fVar1 == 0.0) {
    pcVar4 = "%.1f - off";
  }
  else {
    pcVar4 = "%.1f second";
    if (fVar1 != 1.0) {
      pcVar4 = "%.1f ms";
    }
  }
  local_res8 = (undefined1 *)CONCAT44(local_res8._4_4_,0x3f800000);
  local_res10[0] = 0;
  FUN_1e5dce11570("backtrack time",8,lVar2 + 0x30,local_res10,&local_res8,pcVar4,0x10);
  return;
}

