/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee54b0
 * RVA: 0x2E54B0
 * Ghidra symbol: FUN_1e5dcee54b0
 * Signature: undefined FUN_1e5dcee54b0(void)
 */

void FUN_1e5dcee54b0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 *local_60;
  longlong local_58;
  ulonglong local_50;
  longlong local_48;
  longlong local_40;
  
  puVar8 = (undefined8 *)*param_1;
  puVar11 = (undefined8 *)param_1[1];
  if (param_4 != 0) {
    if (param_4 <= (ulonglong)((param_1[2] - (longlong)puVar11) / 0x18)) {
      if (param_4 < (ulonglong)(((longlong)puVar11 - (longlong)param_2 >> 3) * -0x5555555555555555))
      {
        uVar4 = FUN_1e5dcd8bae0(puVar11 + param_4 * -3,puVar11,puVar11,param_4,puVar8,puVar11,
                                param_1 + 1);
        param_1[1] = uVar4;
        puVar8 = puVar11 + param_4 * -3;
        while (puVar1 = puVar8, puVar7 = puVar11, puVar1 != param_2) {
          puVar8 = puVar1 + -3;
          puVar11 = puVar7 + -3;
          if (puVar11 != puVar8) {
            FUN_1e5dcc2a450(puVar11);
            *puVar11 = *puVar8;
            puVar7[-2] = puVar1[-2];
            puVar7[-1] = puVar1[-1];
            *puVar8 = 0;
            puVar1[-2] = 0;
            puVar1[-1] = 0;
          }
        }
        for (puVar8 = param_2; puVar8 != param_2 + param_4 * 3; puVar8 = puVar8 + 3) {
          FUN_1e5dcc2a450(puVar8);
        }
        FUN_1e5dceeac80(param_3,param_4,param_2,param_1);
      }
      else {
        uVar4 = FUN_1e5dcd8bae0(param_2,puVar11);
        param_1[1] = uVar4;
        for (puVar8 = param_2; puVar8 != puVar11; puVar8 = puVar8 + 3) {
          FUN_1e5dcc2a450(puVar8);
        }
        FUN_1e5dceeac80(param_3,param_4,param_2,param_1);
      }
      return;
    }
    lVar5 = (longlong)puVar11 - (longlong)puVar8 >> 3;
    if (lVar5 * 0x5555555555555555 + 0xaaaaaaaaaaaaaaaU < param_4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    uVar6 = lVar5 * -0x5555555555555555 + param_4;
    uVar9 = (param_1[2] - (longlong)puVar8 >> 3) * -0x5555555555555555;
    uVar2 = 0xaaaaaaaaaaaaaaa - (uVar9 >> 1);
    if (uVar9 < uVar2 || uVar9 - uVar2 == 0) {
      uVar9 = (uVar9 >> 1) + uVar9;
      uVar2 = uVar6;
      if (uVar6 <= uVar9) {
        uVar2 = uVar9;
      }
      if (0xaaaaaaaaaaaaaaa < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
    }
    else {
      uVar2 = 0xaaaaaaaaaaaaaaa;
    }
    puVar7 = puVar8;
    lVar3 = FUN_1e5dcc108e0(uVar2 * 0x18);
    lVar10 = (longlong)param_2 - (longlong)puVar8 >> 3;
    lVar5 = lVar3 + (lVar10 * -0x5555555555555555 + param_4) * 0x18;
    lVar10 = lVar3 + lVar10 * 8;
    lVar12 = lVar3;
    local_60 = param_1;
    local_58 = lVar3;
    local_50 = uVar2;
    local_48 = lVar5;
    local_40 = lVar5;
    FUN_1e5dceeac80(param_3,param_4,lVar10,param_1);
    local_48 = lVar10;
    if ((param_4 != 1) || (lVar10 = lVar3, param_2 != puVar11)) {
      FUN_1e5dcd8bae0(puVar7,param_2,lVar3);
      puVar7 = param_2;
      lVar10 = lVar5;
      local_48 = lVar3;
    }
    FUN_1e5dcd8bae0(puVar7,puVar11,lVar10);
    local_58 = 0;
    FUN_1e5dcd8bdf0(param_1,lVar12,uVar6,uVar2);
    FUN_1e5dcd8bd50(&local_60);
  }
  return;
}

