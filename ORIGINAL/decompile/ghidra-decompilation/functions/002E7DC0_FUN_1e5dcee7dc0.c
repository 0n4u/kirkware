/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee7dc0
 * RVA: 0x2E7DC0
 * Ghidra symbol: FUN_1e5dcee7dc0
 * Signature: undefined FUN_1e5dcee7dc0(void)
 */

void FUN_1e5dcee7dc0(undefined4 *param_1,longlong param_2,undefined1 param_3)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong *puVar7;
  undefined4 local_78 [2];
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 local_30;
  
  if (0x9f < param_2 - (longlong)param_1) {
    puVar7 = (ulonglong *)(param_2 + -0x30);
    do {
      if (1 < ((0x30 - (longlong)param_1) + (longlong)puVar7 >> 4) * -0x3333333333333333) {
        local_78[0] = (undefined4)puVar7[-4];
        puVar1 = puVar7 + -3;
        local_70 = *puVar1;
        uStack_68 = puVar7[-2];
        puVar2 = puVar7 + 1;
        local_60 = puVar7[-1];
        uStack_58 = *puVar7;
        puVar3 = (ulonglong *)(param_1 + 2);
        *puVar7 = 0xf;
        *(undefined1 *)puVar1 = 0;
        puVar7[-1] = 0;
        local_50 = (undefined4)*puVar2;
        uStack_4c = *(undefined4 *)((longlong)puVar7 + 0xc);
        uStack_48 = (undefined4)puVar7[2];
        uStack_44 = *(undefined4 *)((longlong)puVar7 + 0x14);
        local_40 = (undefined4)puVar7[3];
        uStack_3c = *(undefined4 *)((longlong)puVar7 + 0x1c);
        uStack_38 = (undefined4)puVar7[4];
        uStack_34 = *(undefined4 *)((longlong)puVar7 + 0x24);
        *(undefined1 *)puVar2 = 0;
        puVar7[3] = 0;
        puVar7[4] = 0xf;
        local_30 = (undefined1)puVar7[5];
        *(undefined4 *)(puVar7 + -4) = *param_1;
        if (puVar1 != puVar3) {
          if (0xf < *puVar7) {
            if ((0xfff < *puVar7 + 1) && (0x1f < (*puVar1 - *(longlong *)(*puVar1 - 8)) - 8))
            goto LAB_1e5dcee807e;
            thunk_FUN_1e5dcd2e250();
          }
          puVar7[-1] = 0;
          *puVar7 = 0xf;
          *(undefined1 *)puVar1 = 0;
          uVar4 = param_1[3];
          uVar5 = param_1[4];
          uVar6 = param_1[5];
          *(int *)puVar1 = (int)*puVar3;
          *(undefined4 *)((longlong)puVar7 + -0x14) = uVar4;
          *(undefined4 *)(puVar7 + -2) = uVar5;
          *(undefined4 *)((longlong)puVar7 + -0xc) = uVar6;
          uVar4 = param_1[7];
          uVar5 = param_1[8];
          uVar6 = param_1[9];
          *(undefined4 *)(puVar7 + -1) = param_1[6];
          *(undefined4 *)((longlong)puVar7 + -4) = uVar4;
          *(undefined4 *)puVar7 = uVar5;
          *(undefined4 *)((longlong)puVar7 + 4) = uVar6;
          *(undefined8 *)(param_1 + 6) = 0;
          *(undefined8 *)(param_1 + 8) = 0xf;
          *(undefined1 *)puVar3 = 0;
        }
        puVar1 = (ulonglong *)(param_1 + 10);
        if (puVar2 != puVar1) {
          if (0xf < puVar7[4]) {
            if ((0xfff < puVar7[4] + 1) && (0x1f < (*puVar2 - *(longlong *)(*puVar2 - 8)) - 8))
            goto LAB_1e5dcee807e;
            thunk_FUN_1e5dcd2e250();
          }
          puVar7[3] = 0;
          puVar7[4] = 0xf;
          *(undefined1 *)puVar2 = 0;
          uVar4 = param_1[0xb];
          uVar5 = param_1[0xc];
          uVar6 = param_1[0xd];
          *(int *)puVar2 = (int)*puVar1;
          *(undefined4 *)((longlong)puVar7 + 0xc) = uVar4;
          *(undefined4 *)(puVar7 + 2) = uVar5;
          *(undefined4 *)((longlong)puVar7 + 0x14) = uVar6;
          uVar4 = param_1[0xf];
          uVar5 = param_1[0x10];
          uVar6 = param_1[0x11];
          *(undefined4 *)(puVar7 + 3) = param_1[0xe];
          *(undefined4 *)((longlong)puVar7 + 0x1c) = uVar4;
          *(undefined4 *)(puVar7 + 4) = uVar5;
          *(undefined4 *)((longlong)puVar7 + 0x24) = uVar6;
          *(undefined8 *)(param_1 + 0xe) = 0;
          *(undefined8 *)(param_1 + 0x10) = 0xf;
          *(undefined1 *)puVar1 = 0;
        }
        *(undefined1 *)(puVar7 + 5) = *(undefined1 *)(param_1 + 0x12);
        FUN_1e5dceef830(param_1,0,
                        ((longlong)puVar7 + (-0x20 - (longlong)param_1) >> 4) * -0x3333333333333333,
                        local_78,param_3);
        if (0xf < CONCAT44(uStack_34,uStack_38)) {
          if ((0xfff < CONCAT44(uStack_34,uStack_38) + 1) &&
             (0x1f < (CONCAT44(uStack_4c,local_50) -
                     *(longlong *)(CONCAT44(uStack_4c,local_50) + -8)) - 8U)) goto LAB_1e5dcee807e;
          thunk_FUN_1e5dcd2e250();
        }
        if (0xf < uStack_58) {
          if ((0xfff < uStack_58 + 1) && (0x1f < (local_70 - *(longlong *)(local_70 - 8)) - 8)) {
LAB_1e5dcee807e:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
      puVar7 = puVar7 + -10;
    } while (0x9f < (0x30 - (longlong)param_1) + (longlong)puVar7);
  }
  return;
}

