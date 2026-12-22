/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1f8c0
 * RVA: 0x31F8C0
 * Ghidra symbol: FUN_1e5dcf1f8c0
 * Signature: undefined FUN_1e5dcf1f8c0(void)
 */

void FUN_1e5dcf1f8c0(undefined8 param_1,int param_2)

{
  code *pcVar1;
  longlong *plVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 in_stack_ffffffffffffff48;
  undefined4 uVar9;
  longlong local_88;
  longlong local_80;
  ulonglong local_70 [4];
  undefined1 local_50 [32];
  undefined8 local_30;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  if (param_2 == 5) {
    cVar3 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
    if (cVar3 != '\0') {
      FUN_1e5dcc144f0();
    }
    FUN_1e5dcc57020(&local_88);
    for (; plVar8 = DAT_1e5dd3d5fa8, plVar7 = DAT_1e5dd3d5fa0, local_88 != local_80;
        local_88 = local_88 + 0x28) {
      FUN_1e5dcc0f400(local_50,local_88);
      local_30 = *(undefined8 *)(local_88 + 0x20);
      local_70[1] = 0;
      local_70[2] = 5;
      local_70[3] = 0xf;
      local_70[0] = 0x6b6e696874;
      FUN_1e5dcd4ce20(DAT_1e5dd76b160,local_30,local_70,0);
      FUN_1e5dcc10ce0(local_50);
    }
    for (; plVar2 = DAT_1e5dd3d5fa8, plVar7 != plVar8; plVar7 = plVar7 + 8) {
      if ((longlong *)plVar7[7] == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d5fc();
      }
      (**(code **)(*(longlong *)plVar7[7] + 0x10))();
    }
    plVar7 = DAT_1e5dd76b7c8;
    plVar6 = DAT_1e5dd3d5fa0;
    plVar8 = DAT_1e5dd76b7d0;
    if (DAT_1e5dd3d5fa0 != DAT_1e5dd3d5fa8) {
      do {
        plVar8 = (longlong *)plVar6[7];
        if (plVar8 != (longlong *)0x0) {
          (**(code **)(*plVar8 + 0x20))(plVar8,plVar8 != plVar6);
          plVar6[7] = 0;
        }
        plVar6 = plVar6 + 8;
      } while (plVar6 != plVar2);
      DAT_1e5dd3d5fa8 = DAT_1e5dd3d5fa0;
      plVar7 = DAT_1e5dd76b7c8;
      plVar8 = DAT_1e5dd76b7d0;
    }
    for (; plVar2 = DAT_1e5dd76b7d0,
        uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20), plVar7 != plVar8;
        plVar7 = plVar7 + 8) {
      if ((longlong *)plVar7[7] == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d5fc();
      }
      (**(code **)(*(longlong *)plVar7[7] + 0x10))();
    }
    plVar8 = DAT_1e5dd76b7c8;
    if (DAT_1e5dd76b7c8 != DAT_1e5dd76b7d0) {
      do {
        plVar7 = (longlong *)plVar8[7];
        if (plVar7 != (longlong *)0x0) {
          (**(code **)(*plVar7 + 0x20))(plVar7,plVar7 != plVar8);
          plVar8[7] = 0;
        }
        uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
        plVar8 = plVar8 + 8;
      } while (plVar8 != plVar2);
      DAT_1e5dd76b7d0 = DAT_1e5dd76b7c8;
    }
    FUN_1e5dcc0eac0(&local_88);
  }
  FUN_1e5dccfac00();
  FUN_1e5dcc67850();
  FUN_1e5dcd26770();
  FUN_1e5dccc6cf0();
  FUN_1e5dcda71f0();
  if (param_2 == 6) {
    FUN_1e5dcd3f9b0(DAT_1e5dd3d4a5c,DAT_1e5dd3d4a60);
    FUN_1e5dccb3d30(DAT_1e5dd3d4a5c,DAT_1e5dd3d4a60);
  }
  (*DAT_1e5dd40aa70)(param_1,param_2);
  if (((param_2 == 5) && (cVar3 = FUN_1e5dcc1d4b0(), cVar3 != '\0')) && (DAT_1e5dd76bc78 == 0)) {
    (**(code **)(*DAT_1e5dd3ea818 + 0x2b0))();
    pcVar1 = *(code **)(*DAT_1e5dd3ea818 + 0x2c8);
    uVar4 = (**(code **)(*DAT_1e5dd3ea818 + 0x120))();
    puVar5 = (undefined8 *)FUN_1e5dcea5660(local_70);
    if (0xf < (ulonglong)puVar5[3]) {
      puVar5 = (undefined8 *)*puVar5;
    }
    DAT_1e5dd76bc78 = (*pcVar1)(DAT_1e5dd3ea818,puVar5,1,1,CONCAT44(uVar9,4),uVar4,0,0xc,0);
    if (0xf < local_70[3]) {
      if ((0xfff < local_70[3] + 1) && (0x1f < (local_70[0] - *(longlong *)(local_70[0] - 8)) - 8))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_70[2] = 0;
    local_70[3] = 0xf;
    local_70[0] = local_70[0] & 0xffffffffffffff00;
    (**(code **)(*DAT_1e5dd3ea818 + 0x2b8))();
  }
  return;
}

