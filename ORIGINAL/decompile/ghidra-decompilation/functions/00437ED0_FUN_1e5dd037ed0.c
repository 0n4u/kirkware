/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd037ed0
 * RVA: 0x437ED0
 * Ghidra symbol: FUN_1e5dd037ed0
 * Signature: undefined FUN_1e5dd037ed0(void)
 */

undefined8 FUN_1e5dd037ed0(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  longlong lVar3;
  undefined *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined *puVar7;
  longlong lVar8;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  puVar2 = (undefined *)FUN_1e5dcfe7d20();
  if (puVar2 != (undefined *)0x0) {
    lVar3 = FUN_1e5dd0be248(puVar2,0x5c);
    if ((lVar3 == 0) && (lVar3 = FUN_1e5dd0be248(puVar2,0x2f), lVar3 == 0)) {
      lVar8 = 0;
      puVar4 = puVar2;
      puVar7 = &DAT_1e5dd1bc958;
    }
    else {
      lVar8 = lVar3 - (longlong)puVar2 >> 1;
      puVar4 = (undefined *)(lVar3 + 2);
      puVar7 = puVar2;
    }
    lVar3 = (*(code *)PTR_FUN_1e5dd2f6dc0)(puVar4);
    if (lVar3 != 0) {
      lVar6 = -1;
      *param_3 = lVar3;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(lVar3 + lVar5 * 2) != 0);
      uVar1 = FUN_1e5dcfe84e0();
      *(undefined4 *)(param_3 + 1) = uVar1;
      lVar3 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(lVar8 * 2 + 2);
      if (lVar3 != 0) {
        FUN_1e5dd0d4420(lVar3,puVar7,lVar8);
        *(undefined2 *)(lVar3 + lVar8 * 2) = 0;
        param_3[2] = lVar3;
        uVar1 = FUN_1e5dcfe84e0(lVar8);
        *(undefined4 *)(param_3 + 3) = uVar1;
        thunk_FUN_1e5dd0e06e0(puVar2);
        puVar2 = (undefined *)FUN_1e5dcfe7d20(param_2);
        if (puVar2 == (undefined *)0x0) {
          return 0x1b;
        }
        lVar3 = (*(code *)PTR_FUN_1e5dd2f6dc0)(puVar2);
        if (lVar3 != 0) {
          param_3[4] = lVar3;
          do {
            lVar6 = lVar6 + 1;
          } while (*(short *)(lVar3 + lVar6 * 2) != 0);
          uVar1 = FUN_1e5dcfe84e0(lVar6);
          *(undefined4 *)(param_3 + 5) = uVar1;
          thunk_FUN_1e5dd0e06e0(puVar2);
          *(undefined4 *)((longlong)param_3 + 0x2c) = 2;
          return 0;
        }
      }
    }
    thunk_FUN_1e5dd0e06e0(puVar2);
  }
  return 0x1b;
}

