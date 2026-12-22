/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea9670
 * RVA: 0x2A9670
 * Ghidra symbol: FUN_1e5dcea9670
 * Signature: undefined FUN_1e5dcea9670(void)
 */

void FUN_1e5dcea9670(undefined8 param_1)

{
  longlong *plVar1;
  undefined8 local_res8;
  undefined4 local_res10 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  char *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  
  uStack_50 = 0;
  local_48 = 4;
  local_40 = 0xf;
  local_58 = 0x656e6f6e;
  local_res8 = param_1;
  FUN_1e5dce93ed0("smoothing",
                  CONCAT44(DAT_1e5dd2faa50 * 240.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_58);
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = (char *)FUN_1e5dcc108e0(0x20);
  local_28 = 0x15;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"legit_smoothing_delta",0x16);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f800000);
  local_res10[0] = 0x3dcccccd;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_58,&local_38);
  FUN_1e5dce11570("delta",8,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd27010c,0x10);
  if (0xf < uStack_20) {
    if (0xfff < uStack_20 + 1) {
      if ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("How fast overall and precise you want to it move.");
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = (char *)FUN_1e5dcc108e0(0x20);
  local_28 = 0x18;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"legit_smoothing_distance",0x19);
  local_res8 = CONCAT44(local_res8._4_4_,0x42c80000);
  local_res10[0] = 0x3f800000;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_58,&local_38);
  FUN_1e5dce11570("range",8,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd27010c,0x10);
  if (0xf < uStack_20) {
    if (0xfff < uStack_20 + 1) {
      if ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "Affects \'normalization\', the higher the value, the more normalization will be used on distance."
                 );
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = (char *)FUN_1e5dcc108e0(0x20);
  local_28 = 0x18;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"legit_smoothing_multiply",0x19);
  local_res8 = CONCAT44(local_res8._4_4_,0x40a00000);
  local_res10[0] = 0x3f800000;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_58,&local_38);
  FUN_1e5dce11570("multiply",8,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd27010c,0x30);
  if (0xf < uStack_20) {
    if (0xfff < uStack_20 + 1) {
      if ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "Affects \'delta\', the higher the value, the less precise but faster it will move."
                 );
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = (char *)FUN_1e5dcc108e0(0x20);
  local_28 = 0x19;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"legit_smoothing_overshoot",0x1a);
  local_res8 = CONCAT44(local_res8._4_4_,0x40400000);
  local_res10[0] = 0x3f800000;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_58,&local_38);
  FUN_1e5dce11570("overshoot",8,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd27010c,0x10);
  if (0xf < uStack_20) {
    if (0xfff < uStack_20 + 1) {
      if ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("Prevents aimbot from overshooting, higher means less tolerance to overshooting.")
  ;
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = (char *)FUN_1e5dcc108e0(0x20);
  local_28 = 0x1d;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"legit_smoothing_normalization",0x1e);
  local_res8 = CONCAT44(local_res8._4_4_,0x42340000);
  local_res10[0] = 0x3f800000;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_58,&local_38);
  FUN_1e5dce11570("normalization",8,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd27010c,0x10);
  if (0xf < uStack_20) {
    if (0xfff < uStack_20 + 1) {
      if ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("Smooths aimbot slower based on how close your angle is to the target.");
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = (char *)FUN_1e5dcc108e0(0x20);
  local_28 = 0x1d;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"legit_smoothing_randomization",0x1e);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f800000);
  local_res10[0] = 0;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_58,&local_38);
  FUN_1e5dce11570("randomization",8,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd27010c,0x10);
  if (0xf < uStack_20) {
    if (0xfff < uStack_20 + 1) {
      if ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("Adds extra randomization to the smoothing.");
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

