/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee9370
 * RVA: 0x2E9370
 * Ghidra symbol: FUN_1e5dcee9370
 * Signature: undefined FUN_1e5dcee9370(void)
 */

void FUN_1e5dcee9370(ulonglong *param_1,longlong param_2,undefined1 param_3)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  if (0xef < param_2 - (longlong)param_1) {
    puVar8 = (ulonglong *)(param_2 + -0x40);
    do {
      if (1 < ((0x40 - (longlong)param_1) + (longlong)puVar8 >> 3) * -0x1111111111111111) {
        local_a8 = puVar8[-7];
        uStack_a0 = puVar8[-6];
        puVar1 = puVar8 + -7;
        puVar2 = puVar8 + -3;
        puVar3 = puVar8 + 1;
        local_98 = puVar8[-5];
        uStack_90 = puVar8[-4];
        puVar8[-4] = 0xf;
        *(undefined1 *)puVar1 = 0;
        puVar8[-5] = 0;
        local_88 = *puVar2;
        uStack_80 = puVar8[-2];
        local_78 = puVar8[-1];
        uStack_70 = *puVar8;
        *puVar8 = 0xf;
        *(undefined1 *)puVar2 = 0;
        puVar8[-1] = 0;
        local_68 = (undefined4)*puVar3;
        uStack_64 = *(undefined4 *)((longlong)puVar8 + 0xc);
        uStack_60 = (undefined4)puVar8[2];
        uStack_5c = *(undefined4 *)((longlong)puVar8 + 0x14);
        local_58 = (undefined4)puVar8[3];
        uStack_54 = *(undefined4 *)((longlong)puVar8 + 0x1c);
        uStack_50 = (undefined4)puVar8[4];
        uStack_4c = *(undefined4 *)((longlong)puVar8 + 0x24);
        *(undefined1 *)puVar3 = 0;
        puVar8[3] = 0;
        puVar8[4] = 0xf;
        local_48 = (undefined4)puVar8[5];
        local_40 = puVar8[6];
        local_38 = puVar8[7];
        if (puVar1 != param_1) {
          puVar8[-5] = 0;
          puVar8[-4] = 0xf;
          *(undefined1 *)puVar1 = 0;
          uVar5 = *(undefined4 *)((longlong)param_1 + 4);
          uVar4 = param_1[1];
          uVar6 = *(undefined4 *)((longlong)param_1 + 0xc);
          *(int *)puVar1 = (int)*param_1;
          *(undefined4 *)((longlong)puVar8 + -0x34) = uVar5;
          *(int *)(puVar8 + -6) = (int)uVar4;
          *(undefined4 *)((longlong)puVar8 + -0x2c) = uVar6;
          uVar5 = *(undefined4 *)((longlong)param_1 + 0x14);
          uVar4 = param_1[3];
          uVar6 = *(undefined4 *)((longlong)param_1 + 0x1c);
          *(int *)(puVar8 + -5) = (int)param_1[2];
          *(undefined4 *)((longlong)puVar8 + -0x24) = uVar5;
          *(int *)(puVar8 + -4) = (int)uVar4;
          *(undefined4 *)((longlong)puVar8 + -0x1c) = uVar6;
          param_1[2] = 0;
          param_1[3] = 0xf;
          *(undefined1 *)param_1 = 0;
        }
        puVar1 = param_1 + 4;
        if (puVar2 != puVar1) {
          if (0xf < *puVar8) {
            uVar4 = *puVar2;
            uVar7 = uVar4;
            if ((0xfff < *puVar8 + 1) &&
               (uVar7 = *(ulonglong *)(uVar4 - 8), 0x1f < (uVar4 - uVar7) - 8))
            goto LAB_1e5dcee96fe;
            thunk_FUN_1e5dcd2e250(uVar7);
          }
          puVar8[-1] = 0;
          *puVar8 = 0xf;
          *(undefined1 *)puVar2 = 0;
          uVar5 = *(undefined4 *)((longlong)param_1 + 0x24);
          uVar4 = param_1[5];
          uVar6 = *(undefined4 *)((longlong)param_1 + 0x2c);
          *(int *)puVar2 = (int)*puVar1;
          *(undefined4 *)((longlong)puVar8 + -0x14) = uVar5;
          *(int *)(puVar8 + -2) = (int)uVar4;
          *(undefined4 *)((longlong)puVar8 + -0xc) = uVar6;
          uVar5 = *(undefined4 *)((longlong)param_1 + 0x34);
          uVar4 = param_1[7];
          uVar6 = *(undefined4 *)((longlong)param_1 + 0x3c);
          *(int *)(puVar8 + -1) = (int)param_1[6];
          *(undefined4 *)((longlong)puVar8 + -4) = uVar5;
          *(int *)puVar8 = (int)uVar4;
          *(undefined4 *)((longlong)puVar8 + 4) = uVar6;
          param_1[6] = 0;
          param_1[7] = 0xf;
          *(undefined1 *)puVar1 = 0;
        }
        puVar1 = param_1 + 8;
        if (puVar3 != puVar1) {
          if (0xf < puVar8[4]) {
            uVar4 = *puVar3;
            uVar7 = uVar4;
            if ((0xfff < puVar8[4] + 1) &&
               (uVar7 = *(ulonglong *)(uVar4 - 8), 0x1f < (uVar4 - uVar7) - 8))
            goto LAB_1e5dcee96fe;
            thunk_FUN_1e5dcd2e250(uVar7);
          }
          puVar8[3] = 0;
          puVar8[4] = 0xf;
          *(undefined1 *)puVar3 = 0;
          uVar5 = *(undefined4 *)((longlong)param_1 + 0x44);
          uVar4 = param_1[9];
          uVar6 = *(undefined4 *)((longlong)param_1 + 0x4c);
          *(int *)puVar3 = (int)*puVar1;
          *(undefined4 *)((longlong)puVar8 + 0xc) = uVar5;
          *(int *)(puVar8 + 2) = (int)uVar4;
          *(undefined4 *)((longlong)puVar8 + 0x14) = uVar6;
          uVar5 = *(undefined4 *)((longlong)param_1 + 0x54);
          uVar4 = param_1[0xb];
          uVar6 = *(undefined4 *)((longlong)param_1 + 0x5c);
          *(int *)(puVar8 + 3) = (int)param_1[10];
          *(undefined4 *)((longlong)puVar8 + 0x1c) = uVar5;
          *(int *)(puVar8 + 4) = (int)uVar4;
          *(undefined4 *)((longlong)puVar8 + 0x24) = uVar6;
          param_1[10] = 0;
          param_1[0xb] = 0xf;
          *(undefined1 *)puVar1 = 0;
        }
        *(int *)(puVar8 + 5) = (int)param_1[0xc];
        puVar8[6] = param_1[0xd];
        puVar8[7] = param_1[0xe];
        FUN_1e5dceefd50(param_1,0,
                        ((longlong)puVar8 + (-0x38 - (longlong)param_1) >> 3) * -0x1111111111111111,
                        &local_a8,param_3);
        if (0xf < CONCAT44(uStack_4c,uStack_50)) {
          if ((0xfff < CONCAT44(uStack_4c,uStack_50) + 1) &&
             (0x1f < (CONCAT44(uStack_64,local_68) -
                     *(longlong *)(CONCAT44(uStack_64,local_68) + -8)) - 8U)) goto LAB_1e5dcee96fe;
          thunk_FUN_1e5dcd2e250();
        }
        if (0xf < uStack_70) {
          if ((0xfff < uStack_70 + 1) && (0x1f < (local_88 - *(longlong *)(local_88 - 8)) - 8))
          goto LAB_1e5dcee96fe;
          thunk_FUN_1e5dcd2e250();
        }
        if (0xf < uStack_90) {
          if ((0xfff < uStack_90 + 1) && (0x1f < (local_a8 - *(longlong *)(local_a8 - 8)) - 8)) {
LAB_1e5dcee96fe:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
      puVar8 = puVar8 + -0xf;
    } while (0xef < (0x40 - (longlong)param_1) + (longlong)puVar8);
  }
  return;
}

