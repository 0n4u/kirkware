/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc48470
 * RVA: 0x48470
 * Ghidra symbol: FUN_1e5dcc48470
 * Signature: undefined FUN_1e5dcc48470(void)
 */

void FUN_1e5dcc48470(longlong *param_1,ulonglong param_2)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  longlong *local_48;
  undefined8 local_40;
  ulonglong local_38;
  undefined1 *local_30;
  undefined1 *local_28;
  
  lVar6 = *param_1;
  puVar1 = (undefined1 *)param_1[1];
  uVar8 = (longlong)puVar1 - lVar6 >> 4;
  if (param_2 < uVar8) {
    puVar7 = (undefined1 *)(param_2 * 0x10 + lVar6);
    for (puVar4 = puVar7; puVar4 != puVar1; puVar4 = puVar4 + 0x10) {
      FUN_1e5dcc454c0(puVar4 + 8,*puVar4);
    }
    param_1[1] = (longlong)puVar7;
  }
  else if (uVar8 < param_2) {
    uVar2 = param_1[2] - lVar6 >> 4;
    if (uVar2 < param_2) {
      if (0xfffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      if (0xfffffffffffffff - (uVar2 >> 1) < uVar2) {
        uVar5 = 0xfffffffffffffff;
      }
      else {
        uVar2 = uVar2 + (uVar2 >> 1);
        uVar5 = param_2;
        if ((param_2 <= uVar2) && (uVar5 = uVar2, 0xfffffffffffffff < uVar2)) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05b10();
        }
      }
      puVar1 = (undefined1 *)FUN_1e5dcc108e0(uVar5 << 4);
      local_28 = puVar1 + uVar8 * 0x10;
      local_30 = local_28;
      local_38 = uVar5;
      local_48 = param_1;
      for (lVar6 = param_2 - uVar8; lVar6 != 0; lVar6 = lVar6 + -1) {
        *local_28 = 0;
        FUN_1e5dcc4a610(local_28 + 8,0);
        local_28 = local_28 + 0x10;
      }
      puVar7 = (undefined1 *)param_1[1];
      puVar4 = puVar1;
      for (puVar3 = (undefined1 *)*param_1; puVar3 != puVar7; puVar3 = puVar3 + 0x10) {
        *puVar4 = *puVar3;
        *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(puVar3 + 8);
        *puVar3 = 0;
        *(undefined8 *)(puVar3 + 8) = 0;
        puVar4 = puVar4 + 0x10;
      }
      local_40 = 0;
      FUN_1e5dcc4e5a0(param_1,puVar1,param_2,uVar5);
      FUN_1e5dcc4e4f0(&local_48);
    }
    else {
      lVar6 = FUN_1e5dcc49a50(puVar1,param_2 - uVar8);
      param_1[1] = lVar6;
    }
  }
  return;
}

