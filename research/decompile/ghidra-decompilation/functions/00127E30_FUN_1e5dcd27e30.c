/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd27e30
 * RVA: 0x127E30
 * Ghidra symbol: FUN_1e5dcd27e30
 * Signature: undefined FUN_1e5dcd27e30(void)
 */

bool FUN_1e5dcd27e30(undefined8 *param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 local_d8;
  undefined7 uStack_d7;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 local_a8;
  ulonglong uStack_a0;
  longlong local_98 [7];
  ulonglong local_60;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [32];
  
  uVar4 = 0;
  uVar1 = param_1[2];
  if (0x33 < uVar1) {
    do {
      puVar2 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar2 = (undefined8 *)*param_1;
      }
      FUN_1e5dcd27bd0(local_98 + 4,(longlong)puVar2 + uVar4);
      puVar2 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar2 = (undefined8 *)*param_1;
      }
      FUN_1e5dcd27bd0(&local_b8,(longlong)puVar2 + uVar4 + 0x10);
      puVar2 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar2 = (undefined8 *)*param_1;
      }
      FUN_1e5dcd27bd0(&local_d8,(longlong)puVar2 + uVar4 + 0x20);
      puVar2 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar2 = (undefined8 *)*param_1;
      }
      lVar5 = uVar4 + 0x34;
      uVar3 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((longlong)puVar2 + uVar4 + 0x30),
                                         *(undefined1 *)((longlong)puVar2 + uVar4 + 0x31)),
                                *(undefined1 *)((longlong)puVar2 + uVar4 + 0x32)),
                       *(undefined1 *)((longlong)puVar2 + uVar4 + 0x33));
      if ((uVar3 == 0) || (uVar4 = (ulonglong)uVar3 + lVar5, uVar1 < uVar4)) {
        if (0xf < uStack_c0) {
          if ((0xfff < uStack_c0 + 1) &&
             (0x1f < (CONCAT71(uStack_d7,local_d8) -
                     *(longlong *)(CONCAT71(uStack_d7,local_d8) + -8)) - 8U)) goto LAB_1e5dcd281b9;
          thunk_FUN_1e5dcd2e250();
        }
        local_c8 = 0;
        uStack_c0 = 0xf;
        local_d8 = 0;
        if (0xf < uStack_a0) {
          if ((0xfff < uStack_a0 + 1) &&
             (0x1f < (CONCAT71(uStack_b7,local_b8) -
                     *(longlong *)(CONCAT71(uStack_b7,local_b8) + -8)) - 8U)) goto LAB_1e5dcd281ce;
          thunk_FUN_1e5dcd2e250();
        }
        local_a8 = 0;
        uStack_a0 = 0xf;
        local_b8 = 0;
        if (0xf < local_60) {
          if ((0xfff < local_60 + 1) &&
             (0x1f < (local_98[4] - *(longlong *)(local_98[4] + -8)) - 8U)) goto LAB_1e5dcd2818f;
          thunk_FUN_1e5dcd2e250();
        }
        return false;
      }
      puVar2 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar2 = (undefined8 *)*param_1;
      }
      local_98[0] = 0;
      local_98[1] = 0;
      local_98[2] = 0;
      local_98[3] = 0;
      FUN_1e5dcc0ca90(local_98,(longlong)puVar2 + lVar5);
      FUN_1e5dcd2c2b0(param_2,local_58,local_98 + 4,local_98);
      FUN_1e5dcd2c2b0(param_2,local_48,&local_b8,local_98);
      FUN_1e5dcd2c2b0(param_2,local_38);
      if (0xf < (ulonglong)local_98[3]) {
        if ((0xfff < local_98[3] + 1U) &&
           (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uStack_c0) {
        if ((0xfff < uStack_c0 + 1) &&
           (0x1f < (CONCAT71(uStack_d7,local_d8) - *(longlong *)(CONCAT71(uStack_d7,local_d8) + -8))
                   - 8U)) {
LAB_1e5dcd281b9:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_c8 = 0;
      uStack_c0 = 0xf;
      local_d8 = 0;
      if (0xf < uStack_a0) {
        if ((0xfff < uStack_a0 + 1) &&
           (0x1f < (CONCAT71(uStack_b7,local_b8) - *(longlong *)(CONCAT71(uStack_b7,local_b8) + -8))
                   - 8U)) {
LAB_1e5dcd281ce:
          uStack_c0 = 0xf;
          local_c8 = 0;
          local_d8 = 0;
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_a8 = 0;
      uStack_a0 = 0xf;
      local_b8 = 0;
      if (0xf < local_60) {
        if ((0xfff < local_60 + 1) && (0x1f < (local_98[4] - *(longlong *)(local_98[4] + -8)) - 8U))
        {
LAB_1e5dcd2818f:
          uStack_a0 = 0xf;
          local_a8 = 0;
          local_b8 = 0;
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    } while (uVar4 + 0x34 <= uVar1);
  }
  return *(longlong *)(param_2 + 0x10) != 0;
}

