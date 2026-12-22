/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf00d80
 * RVA: 0x300D80
 * Ghidra symbol: FUN_1e5dcf00d80
 * Signature: undefined FUN_1e5dcf00d80(void)
 */

void FUN_1e5dcf00d80(undefined8 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined8 uVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong *plVar6;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar7;
  undefined4 local_98 [2];
  char *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 *local_60;
  undefined **ppuStack_58;
  undefined1 local_50 [16];
  char *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_80 = 0xc;
  uStack_78 = 0xf;
  local_90 = (char *)0x6572665f6373696d;
  uStack_88 = 0x6d616365;
  local_98[0] = 1;
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_50);
  if (*(char *)(*plVar6 + 0x30) == '\0') {
LAB_1e5dcf00e87:
    bVar1 = false;
  }
  else {
    local_40 = (char *)0x0;
    uStack_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_40 = (char *)FUN_1e5dcc108e0(0x20);
    local_30 = 0x10;
    local_28 = 0x1f;
    builtin_strncpy(local_40,"misc_freecam_key",0x11);
    cVar3 = FUN_1e5dcc065e0(&local_40,0);
    if (cVar3 == '\0') goto LAB_1e5dcf00e87;
    cVar3 = FUN_1e5dcc1d4b0();
    if ((cVar3 != '\0') && (DAT_1e5dd76bc70 == '\0')) goto LAB_1e5dcf00e87;
    bVar1 = true;
  }
  if (0xf < uStack_78) {
    if (0xfff < uStack_78 + 1) {
      if ((char *)0x1f < local_90 + (-8 - *(longlong *)(local_90 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar7 = DAT_1e5dd3d4a88;
  if (bVar1) {
    *(undefined8 *)(param_2 + 0x4c) = DAT_1e5dd3d4a88;
    uVar4 = DAT_1e5dd3d4a90;
  }
  else {
    local_90 = (char *)0x0;
    uStack_88 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_90 = (char *)FUN_1e5dcc108e0(0x20);
    local_80 = 0x1a;
    uStack_78 = 0x1f;
    builtin_strncpy(local_90,"exploits_cusercmd_override",0x1b);
    plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_50);
    cVar3 = *(char *)(*plVar6 + 0x30);
    uVar7 = extraout_XMM0_Qa;
    if (0xf < uStack_78) {
      if (0xfff < uStack_78 + 1) {
        if ((char *)0x1f < local_90 + (-8 - *(longlong *)(local_90 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      uVar7 = thunk_FUN_1e5dcd2e250();
    }
    uVar2 = DAT_1e5dd3d4a74;
    if (cVar3 == '\0') goto LAB_1e5dcf00fb0;
    *(undefined8 *)(param_2 + 0x4c) = DAT_1e5dd3d4a74;
    uVar4 = DAT_1e5dd3d4a7c;
    uVar7 = uVar2;
  }
  *(undefined4 *)(param_2 + 0x54) = uVar4;
LAB_1e5dcf00fb0:
  local_98[0] = 6;
  plVar6 = (longlong *)FUN_1e5dcdc1a00(uVar7,local_50,local_98);
  uVar7 = FUN_1e5dcc525a0(*plVar6 + 0x18);
  plVar6 = (longlong *)FUN_1e5dcdc1a00(uVar7,local_50,local_98);
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = (undefined8 *)0x0;
  ppuStack_58 = &PTR_PTR_1e5dd3d7d10;
  local_90 = param_2;
  uVar7 = FUN_1e5dcef3560(*plVar6 + 0x18,&local_90);
  uVar5 = (uint)ppuStack_58 & 3;
  if (uVar5 == 1) {
    uVar7 = (*(code *)*local_60)(uStack_68);
  }
  else if (uVar5 == 2) {
    uVar7 = (*(code *)*local_60)(&local_90);
  }
  FUN_1e5dcc510a0(uVar7,6);
  (*DAT_1e5dd3ea938)(param_1,param_2,param_3,param_4);
  return;
}

