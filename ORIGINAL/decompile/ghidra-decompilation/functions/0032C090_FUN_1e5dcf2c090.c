/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf2c090
 * RVA: 0x32C090
 * Ghidra symbol: FUN_1e5dcf2c090
 * Signature: undefined FUN_1e5dcf2c090(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcf2c386) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c720) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c151) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c6f6) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c247) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c70b) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c260) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c4d1) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c4f0) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c500) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c508) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c50c) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c54b) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c550) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c561) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c3fe) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c476) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c47d) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c4a5) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c4b9) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c57b) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf2c588) */

ulonglong FUN_1e5dcf2c090(undefined8 param_1)

{
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  longlong *plVar7;
  ULONGLONG UVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  char *local_9a8;
  undefined1 local_958 [16];
  undefined8 local_948 [290];
  
  DAT_1e5dd3ce9bc = 1;
  pcVar6 = (char *)FUN_1e5dcc108e0(0x20);
  builtin_strncpy(pcVar6,"misc_screengrab_log",0x14);
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_948);
  cVar1 = *(char *)(*plVar7 + 0x30);
  thunk_FUN_1e5dcd2e250();
  if (cVar1 != '\0') {
    if (DAT_1e5dd76e4c0 == 2) {
      FUN_1e5dce7dd50(&DAT_1e5dd76e380,"render.Capture has been called!",1);
    }
    else if (DAT_1e5dd76e4c0 == 0) {
      FUN_1e5dce7dd50(&DAT_1e5dd76e380,"render.Capture has been called!",1);
      goto LAB_1e5dcf2c1b5;
    }
    FUN_1e5dce7e380(&DAT_1e5dd76e380,"render.Capture has been called!",1);
  }
LAB_1e5dcf2c1b5:
  pcVar6 = (char *)FUN_1e5dcc108e0(0x20);
  builtin_strncpy(pcVar6,"misc_screengrab_notify",0x17);
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_948);
  cVar1 = *(char *)(*plVar7 + 0x30);
  thunk_FUN_1e5dcd2e250();
  if (cVar1 == '\0') {
    DAT_1e5dd3ce9bc = 0;
    uVar10 = (*DAT_1e5dd40aa40)(param_1);
  }
  else {
    uVar4 = (*DAT_1e5dd40aa40)();
    uVar10 = (ulonglong)uVar4;
    DAT_1e5dd3ce9bc = 0;
    local_948[0] = 0;
    pcVar6 = (char *)FUN_1e5dcc108e0(0x20);
    builtin_strncpy(pcVar6,"misc_screengrab_preview",0x18);
    plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_958);
    if ((*(char *)(*plVar7 + 0x30) == '\0') ||
       (iVar5 = (*DAT_1e5dd3ea118)(param_1,0xffffffff), iVar5 == 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    thunk_FUN_1e5dcd2e250();
    if (bVar2) {
      (*DAT_1e5dd3ea3b0)(param_1,0xffffffff);
    }
    local_9a8 = (char *)FUN_1e5dcc108e0(0x20);
    builtin_strncpy(local_9a8,"render.Capture has been called!",0x20);
    UVar8 = GetTickCount64();
    puVar3 = DAT_1e5dd76b7e8;
    if (DAT_1e5dd76b7e8 == DAT_1e5dd76b7f0) {
      FUN_1e5dce83a30();
      uVar9 = 0x1f;
    }
    else {
      *DAT_1e5dd76b7e8 = local_9a8;
      puVar3[1] = 0;
      puVar3[2] = 0x1f;
      puVar3[3] = 0x1f;
      uVar9 = 0xf;
      local_9a8 = (char *)((ulonglong)local_9a8 & 0xffffffffffffff00);
      *(undefined4 *)(puVar3 + 4) = 1;
      puVar3[5] = UVar8 + 3000;
      puVar3[6] = 0;
      DAT_1e5dd76b7e8 = DAT_1e5dd76b7e8 + 7;
    }
    if (0xf < uVar9) {
      if ((0xfff < uVar9 + 1) && ((char *)0x1f < local_9a8 + (-8 - *(longlong *)(local_9a8 + -8))))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return uVar10;
}

