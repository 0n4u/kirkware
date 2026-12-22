/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6a5b0
 * RVA: 0x6A5B0
 * Ghidra symbol: FUN_1e5dcc6a5b0
 * Signature: undefined FUN_1e5dcc6a5b0(void)
 */

undefined8 FUN_1e5dcc6a5b0(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong *plVar9;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined8 local_40;
  
  iVar6 = FUN_1e5dd0a02c8(&DAT_1e5dd2f9e60);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2f9eac != 0x7fffffff) {
    lVar7 = _malloc_base(0x20);
    plVar1 = param_2 + 2;
    plVar9 = plVar1;
    if (0xf < (ulonglong)param_2[5]) {
      plVar9 = (longlong *)*plVar1;
    }
    cVar5 = FUN_1e5dcc67610(plVar9,*(undefined4 *)(param_2 + 4));
    if (cVar5 == '\0') {
      cVar5 = FUN_1e5dcc56eb0(*param_2);
      if (cVar5 != '\0') {
        uVar3 = *param_2;
        uVar2 = *(undefined4 *)(param_2 + 1);
        local_98 = 0;
        uStack_90 = 0;
        local_88 = 0;
        uStack_80 = 0;
        FUN_1e5dcc0ca90(&local_98,&DAT_1e5dd243c45);
        puVar4 = DAT_1e5dd76b370;
        local_78 = uVar2;
        local_70 = uVar3;
        if (DAT_1e5dd76b370 == DAT_1e5dd76b378) {
          FUN_1e5dcc6b510();
          uVar8 = uStack_80;
        }
        else {
          *DAT_1e5dd76b370 = (undefined4)local_98;
          puVar4[1] = local_98._4_4_;
          puVar4[2] = (undefined4)uStack_90;
          puVar4[3] = uStack_90._4_4_;
          *(undefined8 *)(puVar4 + 4) = local_88;
          *(ulonglong *)(puVar4 + 6) = uStack_80;
          local_98 = local_98 & 0xffffffffffffff00;
          puVar4[8] = uVar2;
          *(undefined8 *)(puVar4 + 10) = uVar3;
          DAT_1e5dd76b370 = DAT_1e5dd76b370 + 0xc;
          uVar8 = 0xf;
        }
        if (0xf < uVar8) {
          if ((0xfff < uVar8 + 1) && (0x1f < (local_98 - *(longlong *)(local_98 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
    }
    else {
      local_98 = 0;
      uStack_90 = 0;
      local_88 = 0;
      uStack_80 = 0;
      FUN_1e5dcc0ca90(&local_98,lVar7);
      local_68 = local_98;
      uStack_60 = uStack_90;
      uVar2 = (undefined4)local_88;
      local_58 = (undefined4)local_88;
      uStack_54 = local_88._4_4_;
      uStack_50 = (undefined4)uStack_80;
      uStack_4c = uStack_80._4_4_;
      local_88 = 0;
      uStack_80 = 0xf;
      local_98 = local_98 & 0xffffffffffffff00;
      local_48 = *(undefined4 *)(param_2 + 1);
      local_40 = *param_2;
      FUN_1e5dcc6ac30(uVar2,&local_68);
      if (0xf < CONCAT44(uStack_4c,uStack_50)) {
        if ((0xfff < CONCAT44(uStack_4c,uStack_50) + 1) &&
           (0x1f < (local_68 - *(longlong *)(local_68 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    if (lVar7 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
    if (param_2 != (undefined8 *)0x0) {
      FUN_1e5dcc10ce0(plVar1);
      thunk_FUN_1e5dcd2e250(param_2,0x30);
    }
    FUN_1e5dd0a02d0(&DAT_1e5dd2f9e60);
    return 0;
  }
  DAT_1e5dd2f9eac = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

