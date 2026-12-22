/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b0c40
 * RVA: 0x4B0C40
 * Ghidra symbol: FUN_1e5dd0b0c40
 * Signature: undefined FUN_1e5dd0b0c40(void)
 */

undefined2 *
FUN_1e5dd0b0c40(longlong param_1,undefined2 *param_2,ulonglong param_3,longlong *param_4,
               char param_5,longlong param_6)

{
  longlong *plVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong local_res8;
  undefined4 local_68 [2];
  undefined4 local_60 [2];
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  if ((*(int *)(param_1 + 0x138) != 3) && (*(int *)(param_1 + 0x138) != 0)) {
LAB_1e5dd0b0f26:
    *param_2 = 0;
LAB_1e5dd0b0cc3:
    *(undefined8 *)(param_2 + 4) = 0;
    *(undefined8 *)(param_2 + 8) = 0;
    return param_2;
  }
  uVar9 = param_4[1];
  lVar7 = *param_4;
  lVar8 = lVar7 + uVar9;
  local_48 = uVar9;
  if (param_5 != '\0') {
    local_58 = uVar9;
    cVar2 = FUN_1e5dd0b2720(*(undefined8 *)(param_1 + 600),param_4,param_1 + 0x288);
    if (cVar2 == '\0') {
      *param_2 = 0x100;
      goto LAB_1e5dd0b0cc3;
    }
    uVar9 = *(ulonglong *)(param_1 + 0x298);
    lVar7 = param_1 + 0x288;
    if (0xf < *(ulonglong *)(param_1 + 0x2a0)) {
      lVar7 = *(longlong *)(param_1 + 0x288);
    }
    lVar8 = lVar7 + uVar9;
  }
  uVar10 = param_1 + 0x78;
  local_58 = uVar9;
  local_50 = uVar10;
  iVar4 = FUN_1e5dd0a02c8(uVar10);
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_1 + 0xc4);
    if (iVar4 != 0x7fffffff) {
      local_res8 = uVar9;
      if ((ulonglong)(*(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x60)) < uVar9) {
        if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc21f50();
        }
        FUN_1e5dd0ac780((longlong *)(param_1 + 0x60),&local_res8);
      }
      FUN_1e5dd0a02d0(uVar10);
      local_res8 = CONCAT71(local_res8._1_7_,1);
      if (uVar9 < 0x8000) {
        uVar3 = FUN_1e5dd0ac830(param_1,param_3 & 0xffffffff,1,lVar7,lVar8,param_5);
        plVar1 = *(longlong **)(param_6 + 0x38);
        if (plVar1 != (longlong *)0x0) {
          local_res8 = CONCAT44(local_res8._4_4_,1);
          local_68[0] = 0;
          (**(code **)(*plVar1 + 0x10))(plVar1,local_68,&local_res8);
        }
      }
      else {
        uVar9 = uVar9 >> 0xf;
        uVar10 = 0;
        if (uVar9 != 0) {
          do {
            local_50 = uVar10 + 1;
            lVar5 = lVar7 + 0x8000;
            if (local_50 == uVar9) {
              lVar5 = lVar8;
            }
            uVar6 = 0;
            if (uVar10 == 0) {
              uVar6 = param_3 & 0xffffffff;
            }
            cVar2 = FUN_1e5dd0ac830(param_1,uVar6,local_50 == uVar9,lVar7,lVar5,param_5);
            if (cVar2 == '\0') goto LAB_1e5dd0b0f26;
            plVar1 = *(longlong **)(param_6 + 0x38);
            if (plVar1 != (longlong *)0x0) {
              local_68[0] = (undefined4)uVar9;
              local_60[0] = (undefined4)uVar10;
              cVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,local_60,local_68);
              if (cVar2 == '\0') break;
            }
            lVar7 = lVar7 + 0x8000;
            uVar10 = local_50;
          } while (local_50 < uVar9);
        }
        uVar9 = local_58;
        uVar3 = (undefined1)local_res8;
      }
      iVar4 = FUN_1e5dd0a02c8(param_1 + 0x78);
      if (iVar4 != 0) goto LAB_1e5dd0b0f47;
      if (*(int *)(param_1 + 0xc4) != 0x7fffffff) {
        lVar7 = *(longlong *)(param_1 + 0x60);
        lVar8 = *(longlong *)(param_1 + 0x68);
        FUN_1e5dd0a02d0(param_1 + 0x78);
        if (((lVar7 != lVar8) && (FUN_1e5dd0b1b20(param_1,1), *(char *)(param_1 + 0x21) != '\0')) &&
           (cVar2 = FUN_1e5dd0b0550(param_1), cVar2 == '\0')) {
          uVar3 = 0;
        }
        *(undefined1 *)param_2 = uVar3;
        *(undefined1 *)((longlong)param_2 + 1) = 0;
        *(ulonglong *)(param_2 + 4) = local_48;
        *(ulonglong *)(param_2 + 8) = uVar9;
        return param_2;
      }
      iVar4 = 0x7fffffff;
    }
    *(int *)(param_1 + 0xc4) = iVar4 + -1;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
LAB_1e5dd0b0f47:
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(5);
}

