/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd2e40
 * RVA: 0xD2E40
 * Ghidra symbol: FUN_1e5dccd2e40
 * Signature: undefined FUN_1e5dccd2e40(void)
 */

void FUN_1e5dccd2e40(undefined4 *param_1,undefined4 *param_2,longlong param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar5 = (longlong)param_2 - (longlong)param_1;
  while( true ) {
    if ((longlong)(uVar5 & 0xffffffffffffffe0) < 0x401) {
      FUN_1e5dccd46b0(param_1,param_2);
      return;
    }
    if (param_3 < 1) break;
    FUN_1e5dccd4a50(&local_38,param_1,param_2,param_4);
    puVar6 = (undefined4 *)CONCAT44(uStack_34,local_38);
    puVar4 = (undefined4 *)CONCAT44(uStack_2c,uStack_30);
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((longlong)((longlong)puVar6 - (longlong)param_1 & 0xffffffffffffffe0U) <
        (longlong)((longlong)param_2 - (longlong)puVar4 & 0xffffffffffffffe0U)) {
      FUN_1e5dccd2e40(param_1,puVar6,param_3,param_4);
      puVar6 = param_2;
      param_1 = puVar4;
    }
    else {
      FUN_1e5dccd2e40(puVar4,param_2,param_3,param_4);
    }
    uVar5 = (longlong)puVar6 - (longlong)param_1;
    param_2 = puVar6;
  }
  lVar8 = (longlong)param_2 - (longlong)param_1 >> 5;
  lVar7 = (longlong)param_2 - (longlong)param_1 >> 6;
  if (0 < lVar7) {
    puVar6 = param_1 + lVar7 * 8;
    do {
      local_38 = puVar6[-8];
      uStack_34 = puVar6[-7];
      uStack_30 = puVar6[-6];
      uStack_2c = puVar6[-5];
      lVar7 = lVar7 + -1;
      local_28 = puVar6[-4];
      uStack_24 = puVar6[-3];
      uStack_20 = puVar6[-2];
      uStack_1c = puVar6[-1];
      *(undefined1 *)(puVar6 + -8) = 0;
      *(undefined8 *)(puVar6 + -4) = 0;
      *(undefined8 *)(puVar6 + -2) = 0xf;
      FUN_1e5dccd5520(param_1,lVar7,lVar8,&local_38,param_4);
      if (0xf < CONCAT44(uStack_1c,uStack_20)) {
        if ((0xfff < CONCAT44(uStack_1c,uStack_20) + 1) &&
           (0x1f < (CONCAT44(uStack_34,local_38) - *(longlong *)(CONCAT44(uStack_34,local_38) + -8))
                   - 8U)) goto LAB_1e5dccd30bf;
        thunk_FUN_1e5dcd2e250();
      }
      puVar6 = puVar6 + -8;
    } while (0 < lVar7);
  }
  if (1 < lVar8) {
    do {
      puVar6 = param_2 + -8;
      local_38 = *puVar6;
      uStack_34 = param_2[-7];
      uStack_30 = param_2[-6];
      uStack_2c = param_2[-5];
      local_28 = param_2[-4];
      uStack_24 = param_2[-3];
      uStack_20 = param_2[-2];
      uStack_1c = param_2[-1];
      *(undefined1 *)puVar6 = 0;
      *(undefined8 *)(param_2 + -4) = 0;
      *(undefined8 *)(param_2 + -2) = 0xf;
      if (puVar6 != param_1) {
        uVar1 = param_1[1];
        uVar2 = param_1[2];
        uVar3 = param_1[3];
        *puVar6 = *param_1;
        param_2[-7] = uVar1;
        param_2[-6] = uVar2;
        param_2[-5] = uVar3;
        uVar1 = param_1[5];
        uVar2 = param_1[6];
        uVar3 = param_1[7];
        param_2[-4] = param_1[4];
        param_2[-3] = uVar1;
        param_2[-2] = uVar2;
        param_2[-1] = uVar3;
        *(undefined8 *)(param_1 + 4) = 0;
        *(undefined8 *)(param_1 + 6) = 0xf;
        *(undefined1 *)param_1 = 0;
      }
      FUN_1e5dccd5520(param_1,0,(longlong)puVar6 - (longlong)param_1 >> 5,&local_38,param_4);
      if (0xf < CONCAT44(uStack_1c,uStack_20)) {
        if ((0xfff < CONCAT44(uStack_1c,uStack_20) + 1) &&
           (0x1f < (CONCAT44(uStack_34,local_38) - *(longlong *)(CONCAT44(uStack_34,local_38) + -8))
                   - 8U)) {
LAB_1e5dccd30bf:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      param_2 = puVar6;
    } while (0x3f < (longlong)((longlong)puVar6 - (longlong)param_1 & 0xffffffffffffffe0U));
  }
  return;
}

