/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce99e80
 * RVA: 0x299E80
 * Ghidra symbol: FUN_1e5dce99e80
 * Signature: undefined FUN_1e5dce99e80(void)
 */

void FUN_1e5dce99e80(void *param_1,longlong param_2,char param_3,undefined1 param_4,
                    undefined8 param_5)

{
  size_t sVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  char cVar4;
  int iVar5;
  size_t sVar6;
  ulonglong *puVar7;
  ulonglong *_Buf1;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong local_80;
  ulonglong uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  ulonglong uStack_20;
  
  puVar3 = DAT_1e5dd3d5f38;
  lVar12 = -1;
  if (param_3 == '\0') {
    puVar10 = DAT_1e5dd3d5f30;
    if (DAT_1e5dd3d5f30 != DAT_1e5dd3d5f38) {
      do {
        sVar6 = 0xffffffffffffffff;
        do {
          sVar6 = sVar6 + 1;
        } while (*(char *)((longlong)param_1 + sVar6) != '\0');
        sVar1 = puVar10[2];
        puVar7 = puVar10;
        if (0xf < puVar10[3]) {
          puVar7 = (ulonglong *)*puVar10;
        }
      } while (((sVar1 != sVar6) ||
               ((sVar1 != 0 && (iVar5 = memcmp(puVar7,param_1,sVar1), iVar5 != 0)))) &&
              (puVar10 = puVar10 + 0xd, puVar10 != puVar3));
      puVar7 = puVar10;
      if (puVar10 != puVar3) {
        while (puVar2 = puVar7, puVar7 = puVar2 + 0xd, puVar7 != puVar3) {
          sVar6 = 0xffffffffffffffff;
          do {
            sVar6 = sVar6 + 1;
          } while (*(char *)((longlong)param_1 + sVar6) != '\0');
          sVar1 = puVar2[0xf];
          _Buf1 = puVar7;
          if (0xf < puVar2[0x10]) {
            _Buf1 = (ulonglong *)*puVar7;
          }
          if ((sVar1 != sVar6) ||
             ((sVar1 != 0 && (iVar5 = memcmp(_Buf1,param_1,sVar1), iVar5 != 0)))) {
            FUN_1e5dcc1eb30(puVar10,puVar7);
            FUN_1e5dcc1eb30(puVar10 + 4,puVar2 + 0x11);
            *(int *)(puVar10 + 8) = (int)puVar2[0x15];
            *(undefined1 *)((longlong)puVar10 + 0x44) = *(undefined1 *)((longlong)puVar2 + 0xac);
            *(undefined1 *)((longlong)puVar10 + 0x45) = *(undefined1 *)((longlong)puVar2 + 0xad);
            FUN_1e5dcc1eb30(puVar10 + 9,puVar2 + 0x16);
            puVar10 = puVar10 + 0xd;
          }
        }
      }
    }
    FUN_1e5dcd90530();
  }
  else {
    puVar10 = DAT_1e5dd3d5f30;
    if (DAT_1e5dd3d5f30 != DAT_1e5dd3d5f38) {
      do {
        sVar6 = 0xffffffffffffffff;
        do {
          sVar6 = sVar6 + 1;
        } while (*(char *)((longlong)param_1 + sVar6) != '\0');
        sVar1 = puVar10[2];
        puVar7 = puVar10;
        if (0xf < puVar10[3]) {
          puVar7 = (ulonglong *)*puVar10;
        }
      } while (((sVar1 != sVar6) ||
               ((sVar1 != 0 && (iVar5 = memcmp(puVar7,param_1,sVar1), iVar5 != 0)))) &&
              (puVar10 = puVar10 + 0xd, puVar10 != puVar3));
      if (puVar10 != puVar3) {
        cVar4 = FUN_1e5dcc29960(puVar10 + 4,param_2);
        if (cVar4 == '\0') {
          do {
            lVar12 = lVar12 + 1;
          } while (*(char *)(param_2 + lVar12) != '\0');
          FUN_1e5dcc2a700(puVar10 + 4,param_2,lVar12);
        }
        goto LAB_1e5dce9a1e9;
      }
    }
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (*(char *)((longlong)param_1 + lVar11) != '\0');
    FUN_1e5dcc0ca90(&local_80,param_1);
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    do {
      lVar12 = lVar12 + 1;
    } while (*(char *)(param_2 + lVar12) != '\0');
    FUN_1e5dcc0ca90(&local_60,param_2);
    local_40 = 0;
    local_3c = 0;
    local_3b = param_4;
    FUN_1e5dcc0f400(&local_38,param_5);
    puVar3 = DAT_1e5dd3d5f38;
    if (DAT_1e5dd3d5f38 == DAT_1e5dd3d5f40) {
      FUN_1e5dceeb6e0();
      uVar8 = uStack_68;
      uVar9 = uStack_48;
    }
    else {
      *DAT_1e5dd3d5f38 = local_80;
      puVar3[1] = uStack_78;
      puVar3[2] = local_70;
      puVar3[3] = uStack_68;
      local_80 = local_80 & 0xffffffffffffff00;
      puVar3[4] = local_60;
      puVar3[5] = uStack_58;
      puVar3[6] = local_50;
      puVar3[7] = uStack_48;
      local_60 = local_60 & 0xffffffffffffff00;
      *(undefined4 *)(puVar3 + 8) = local_40;
      *(undefined1 *)((longlong)puVar3 + 0x44) = local_3c;
      *(undefined1 *)((longlong)puVar3 + 0x45) = local_3b;
      *(uint *)(puVar3 + 9) = local_38;
      *(undefined4 *)((longlong)puVar3 + 0x4c) = uStack_34;
      *(undefined4 *)(puVar3 + 10) = uStack_30;
      *(undefined4 *)((longlong)puVar3 + 0x54) = uStack_2c;
      puVar3[0xb] = local_28;
      puVar3[0xc] = uStack_20;
      uStack_20 = 0xf;
      local_38 = local_38 & 0xffffff00;
      DAT_1e5dd3d5f38 = DAT_1e5dd3d5f38 + 0xd;
      uVar8 = 0xf;
      uVar9 = 0xf;
    }
    if (0xf < uStack_20) {
      if ((0xfff < uStack_20 + 1) &&
         (0x1f < (CONCAT44(uStack_34,local_38) - *(longlong *)(CONCAT44(uStack_34,local_38) + -8)) -
                 8U)) goto LAB_1e5dce9a213;
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uVar9) {
      if ((0xfff < uVar9 + 1) && (0x1f < (local_60 - *(longlong *)(local_60 - 8)) - 8))
      goto LAB_1e5dce9a213;
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uVar8) {
      if ((0xfff < uVar8 + 1) && (0x1f < (local_80 - *(longlong *)(local_80 - 8)) - 8)) {
LAB_1e5dce9a213:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
LAB_1e5dce9a1e9:
  FUN_1e5dcc10ce0(param_5);
  return;
}

