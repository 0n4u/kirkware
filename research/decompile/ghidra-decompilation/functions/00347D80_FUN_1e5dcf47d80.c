/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf47d80
 * RVA: 0x347D80
 * Ghidra symbol: FUN_1e5dcf47d80
 * Signature: undefined FUN_1e5dcf47d80(void)
 */

void FUN_1e5dcf47d80(ulonglong *param_1,longlong param_2,undefined1 param_3)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (0x7f < (longlong)(param_2 - (longlong)param_1 & 0xffffffffffffffc0U)) {
    puVar8 = (ulonglong *)(param_2 + -8);
    do {
      local_58 = puVar8[-7];
      uStack_50 = puVar8[-6];
      puVar1 = puVar8 + -7;
      puVar2 = puVar8 + -3;
      local_48 = puVar8[-5];
      uStack_40 = puVar8[-4];
      puVar8[-4] = 0xf;
      *(undefined1 *)puVar1 = 0;
      puVar8[-5] = 0;
      local_38 = (undefined4)*puVar2;
      uStack_34 = *(undefined4 *)((longlong)puVar8 + -0x14);
      uStack_30 = (undefined4)puVar8[-2];
      uStack_2c = *(undefined4 *)((longlong)puVar8 + -0xc);
      local_28 = (undefined4)puVar8[-1];
      uStack_24 = *(undefined4 *)((longlong)puVar8 + -4);
      uStack_20 = (undefined4)*puVar8;
      uStack_1c = *(undefined4 *)((longlong)puVar8 + 4);
      *(undefined1 *)puVar2 = 0;
      puVar8[-1] = 0;
      *puVar8 = 0xf;
      if (puVar1 != param_1) {
        if (0xf < puVar8[-4]) {
          uVar4 = *puVar1;
          uVar7 = uVar4;
          if ((0xfff < puVar8[-4] + 1) &&
             (uVar7 = *(ulonglong *)(uVar4 - 8), 0x1f < (uVar4 - uVar7) - 8)) goto LAB_1e5dcf47f5d;
          thunk_FUN_1e5dcd2e250(uVar7);
        }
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
      puVar3 = param_1 + 4;
      if (puVar2 != puVar3) {
        if (0xf < *puVar8) {
          uVar4 = *puVar2;
          uVar7 = uVar4;
          if ((0xfff < *puVar8 + 1) &&
             (uVar7 = *(ulonglong *)(uVar4 - 8), 0x1f < (uVar4 - uVar7) - 8)) {
LAB_1e5dcf47f5d:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(uVar7);
        }
        puVar8[-1] = 0;
        *puVar8 = 0xf;
        *(undefined1 *)puVar2 = 0;
        uVar5 = *(undefined4 *)((longlong)param_1 + 0x24);
        uVar4 = param_1[5];
        uVar6 = *(undefined4 *)((longlong)param_1 + 0x2c);
        *(int *)puVar2 = (int)*puVar3;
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
        *(undefined1 *)puVar3 = 0;
      }
      FUN_1e5dcf48460(param_1,0,(longlong)puVar1 - (longlong)param_1 >> 6,&local_58,param_3);
      FUN_1e5dccea930(&local_58);
      puVar8 = puVar8 + -8;
    } while (0x7f < (longlong)((longlong)puVar8 + (8 - (longlong)param_1) & 0xffffffffffffffc0U));
  }
  return;
}

