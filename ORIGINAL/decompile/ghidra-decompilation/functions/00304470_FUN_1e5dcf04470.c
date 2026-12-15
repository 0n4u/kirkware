/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf04470
 * RVA: 0x304470
 * Ghidra symbol: FUN_1e5dcf04470
 * Signature: undefined FUN_1e5dcf04470(void)
 */

undefined8 FUN_1e5dcf04470(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  longlong *plVar3;
  int iVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  plVar3 = DAT_1e5dd77f318;
  local_res10 = param_2;
  plVar6 = DAT_1e5dd77f310;
  while( true ) {
    if (plVar6 == plVar3) {
      return 0;
    }
    lVar1 = *plVar6;
    iVar4 = FUN_1e5dd0a02c8(&DAT_1e5dd3c1d00);
    if (iVar4 != 0) break;
    if (DAT_1e5dd3c1d4c == 0x7fffffff) {
      DAT_1e5dd3c1d4c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (*(char *)(lVar1 + lVar7) != '\0');
    FUN_1e5dcc0ca90(&local_48,lVar1);
    puVar2 = DAT_1e5dd76c950;
    local_28 = 0;
    if (DAT_1e5dd76c950 == DAT_1e5dd76c958) {
      FUN_1e5dcf19dd0();
      uVar5 = uStack_30;
    }
    else {
      *DAT_1e5dd76c950 = (undefined4)local_48;
      puVar2[1] = local_48._4_4_;
      puVar2[2] = (undefined4)uStack_40;
      puVar2[3] = uStack_40._4_4_;
      puVar2[4] = (undefined4)local_38;
      puVar2[5] = local_38._4_4_;
      puVar2[6] = (undefined4)uStack_30;
      puVar2[7] = uStack_30._4_4_;
      local_48 = local_48 & 0xffffffffffffff00;
      *(undefined8 *)(puVar2 + 8) = 0;
      DAT_1e5dd76c950 = DAT_1e5dd76c950 + 10;
      uVar5 = 0xf;
    }
    if (0xf < uVar5) {
      if ((0xfff < uVar5 + 1) && (0x1f < (local_48 - *(longlong *)(local_48 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    FUN_1e5dd0a02d0(&DAT_1e5dd3c1d00);
    local_res10 = 0x578;
    FUN_1e5dcd2bda0(&local_res10);
    if (DAT_1e5dd3d4a64 == '\0') {
      local_res10 = 500;
      do {
        FUN_1e5dcd2bda0(&local_res10);
      } while (DAT_1e5dd3d4a64 == '\0');
    }
    plVar6 = plVar6 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(5);
}

