/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd26770
 * RVA: 0x126770
 * Ghidra symbol: FUN_1e5dcd26770
 * Signature: undefined FUN_1e5dcd26770(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcd26b71) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd26b2f) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd26ae9) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd26afd) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd26b16) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd26b43) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd26b58) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd26b85) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd26b9a) */

void FUN_1e5dcd26770(void)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  longlong local_128 [16];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [48];
  
  if (DAT_1e5dd3ea0bc == '\0') {
    iVar6 = 0;
    do {
      local_128[1] = 0;
      local_128[2] = 0;
      local_128[3] = 0xf;
      local_128[0] = 0;
      local_128[5] = 0;
      local_128[6] = 0;
      local_128[7] = 0xf;
      local_128[4] = 0;
      local_128[9] = 0;
      local_128[10] = 0;
      local_128[0xb] = 0xf;
      local_128[8] = 0;
      local_128[0xd] = 0;
      local_128[0xe] = 0;
      local_128[0xf] = 0xf;
      local_128[0xc] = 0;
      iVar4 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa130);
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(5);
      }
      if (DAT_1e5dd2fa17c == 0x7fffffff) {
        DAT_1e5dd2fa17c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(6);
      }
      if (DAT_1e5dd769810 == 0) {
        FUN_1e5dd0a02d0(&DAT_1e5dd2fa130);
        return;
      }
      plVar1 = *(longlong **)(DAT_1e5dd7697f8 + (DAT_1e5dd769800 - 1U & DAT_1e5dd769808) * 8);
      if (local_128 != plVar1) {
        plVar5 = plVar1;
        if (0xf < (ulonglong)plVar1[3]) {
          plVar5 = (longlong *)*plVar1;
        }
        FUN_1e5dcc2a700(local_128,plVar5);
      }
      plVar5 = plVar1 + 4;
      if (local_128 + 4 != plVar5) {
        if (0xf < (ulonglong)plVar1[7]) {
          plVar5 = (longlong *)*plVar5;
        }
        FUN_1e5dcc2a700(local_128 + 4,plVar5);
      }
      plVar5 = plVar1 + 8;
      if (local_128 + 8 != plVar5) {
        if (0xf < (ulonglong)plVar1[0xb]) {
          plVar5 = (longlong *)*plVar5;
        }
        FUN_1e5dcc2a700(local_128 + 8,plVar5);
      }
      plVar5 = plVar1 + 0xc;
      if (local_128 + 0xc != plVar5) {
        if (0xf < (ulonglong)plVar1[0xf]) {
          plVar5 = (longlong *)*plVar5;
        }
        FUN_1e5dcc2a700(local_128 + 0xc,plVar5);
      }
      lVar2 = *(longlong *)(DAT_1e5dd7697f8 + (DAT_1e5dd769800 - 1U & DAT_1e5dd769808) * 8);
      FUN_1e5dcc10ce0(lVar2 + 0x60);
      FUN_1e5dcc10ce0(lVar2 + 0x40);
      FUN_1e5dcc10ce0(lVar2 + 0x20);
      FUN_1e5dcc10ce0(lVar2);
      DAT_1e5dd769810 = DAT_1e5dd769810 + -1;
      if (DAT_1e5dd769810 == 0) {
        DAT_1e5dd769808 = 0;
      }
      else {
        DAT_1e5dd769808 = DAT_1e5dd769808 + 1;
      }
      cVar3 = FUN_1e5dcd25f90(local_128);
      FUN_1e5dd0a02d0(&DAT_1e5dd2fa130);
      if ((cVar3 != '\0') && (DAT_1e5dd2f9e5c != '\0')) {
        FUN_1e5dcc0f400(local_a8,local_128);
        FUN_1e5dcc0f400(local_88,local_128 + 4);
        FUN_1e5dcc0f400(local_68,local_128 + 8);
        FUN_1e5dcc0f400(local_48,local_128 + 0xc);
        FUN_1e5dcd24100(local_a8);
      }
      if (0xf < (ulonglong)local_128[0xf]) {
        if ((0xfff < local_128[0xf] + 1U) &&
           (0x1f < (local_128[0xc] - *(longlong *)(local_128[0xc] + -8)) - 8U))
        goto LAB_1e5dcd26bc4;
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < (ulonglong)local_128[0xb]) {
        if ((0xfff < local_128[0xb] + 1U) &&
           (0x1f < (local_128[8] - *(longlong *)(local_128[8] + -8)) - 8U)) goto LAB_1e5dcd26bc4;
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < (ulonglong)local_128[7]) {
        if ((0xfff < local_128[7] + 1U) &&
           (0x1f < (local_128[4] - *(longlong *)(local_128[4] + -8)) - 8U)) goto LAB_1e5dcd26bc4;
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < (ulonglong)local_128[3]) {
        if ((0xfff < local_128[3] + 1U) &&
           (0x1f < (local_128[0] - *(longlong *)(local_128[0] + -8)) - 8U)) {
LAB_1e5dcd26bc4:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 1000);
  }
  return;
}

