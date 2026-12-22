/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce73f70
 * RVA: 0x273F70
 * Ghidra symbol: FUN_1e5dce73f70
 * Signature: undefined FUN_1e5dce73f70(void)
 */

void FUN_1e5dce73f70(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  puVar3 = (undefined8 *)*param_1;
  uVar6 = (param_1[2] - (longlong)puVar3 >> 3) * -0x5555555555555555;
  if (param_3 <= uVar6) {
    puVar4 = (undefined8 *)param_1[1];
    lVar7 = (longlong)puVar4 - (longlong)puVar3 >> 3;
    if ((ulonglong)(lVar7 * -0x5555555555555555) < param_3) {
      if (puVar3 != puVar4) {
        do {
          *puVar3 = *param_2;
          puVar3[1] = param_2[1];
          puVar4 = param_2 + 2;
          param_2 = param_2 + 3;
          *(undefined1 *)(puVar3 + 2) = *(undefined1 *)puVar4;
          puVar3 = puVar3 + 3;
          puVar4 = (undefined8 *)param_1[1];
        } while (puVar3 != puVar4);
      }
      lVar7 = param_3 + lVar7 * 0x5555555555555555;
      puVar5 = puVar4;
      if (lVar7 != 0) {
        puVar3 = param_2;
        do {
          uVar1 = puVar3[1];
          *puVar5 = *puVar3;
          puVar5[1] = uVar1;
          puVar5 = puVar5 + 3;
          *(undefined1 *)((longlong)puVar3 + (longlong)puVar4 + (0x10 - (longlong)param_2)) =
               *(undefined1 *)(puVar3 + 2);
          lVar7 = lVar7 + -1;
          puVar3 = puVar3 + 3;
        } while (lVar7 != 0);
      }
    }
    else {
      puVar5 = puVar3 + param_3 * 3;
      if (param_3 != 0) {
        puVar4 = param_2 + 2;
        do {
          *puVar3 = puVar4[-2];
          puVar3[1] = puVar4[-1];
          *(undefined1 *)(puVar3 + 2) = *(undefined1 *)puVar4;
          param_3 = param_3 - 1;
          puVar3 = puVar3 + 3;
          puVar4 = puVar4 + 3;
        } while (param_3 != 0);
        param_1[1] = (longlong)puVar5;
        return;
      }
    }
    param_1[1] = (longlong)puVar5;
    return;
  }
  if (param_3 < 0xaaaaaaaaaaaaaab) {
    uVar2 = 0xaaaaaaaaaaaaaaa - (uVar6 >> 1);
    if (uVar6 < uVar2 || uVar6 - uVar2 == 0) {
      uVar6 = uVar6 + (uVar6 >> 1);
      if (uVar6 < param_3) {
        uVar6 = param_3;
      }
    }
    else {
      uVar6 = 0xaaaaaaaaaaaaaaa;
    }
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1e5dce69de0();
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (uVar6 < 0xaaaaaaaaaaaaaab) {
      puVar3 = (undefined8 *)FUN_1e5dcc108e0(uVar6 * 0x18);
      *param_1 = (longlong)puVar3;
      param_1[1] = (longlong)puVar3;
      param_1[2] = (longlong)(puVar3 + uVar6 * 3);
      for (; param_3 != 0; param_3 = param_3 - 1) {
        uVar1 = param_2[1];
        *puVar3 = *param_2;
        puVar3[1] = uVar1;
        *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_2 + 2);
        puVar3 = puVar3 + 3;
        param_2 = param_2 + 3;
      }
      param_1[1] = (longlong)puVar3;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05b10();
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc21f50();
}

