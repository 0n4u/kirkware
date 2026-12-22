/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce66a80
 * RVA: 0x266A80
 * Ghidra symbol: FUN_1e5dce66a80
 * Signature: undefined FUN_1e5dce66a80(void)
 */

void FUN_1e5dce66a80(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  longlong *local_48;
  undefined8 local_40;
  ulonglong local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  puVar4 = (undefined8 *)param_1[1];
  uVar6 = 200;
  lVar3 = *param_1;
  uVar5 = (longlong)puVar4 - lVar3 >> 5;
  if (uVar5 < 0xc9) {
    if (uVar5 < 200) {
      uVar2 = param_1[2] - lVar3 >> 5;
      if (uVar2 < 200) {
        if (0x7ffffffffffffff - (uVar2 >> 1) < uVar2) {
          uVar6 = 0x7ffffffffffffff;
        }
        else {
          uVar2 = uVar2 + (uVar2 >> 1);
          if ((199 < uVar2) && (uVar6 = uVar2, 0x7ffffffffffffff < uVar2)) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05b10();
          }
        }
        lVar1 = FUN_1e5dcc108e0(uVar6 << 5);
        local_30 = (undefined8 *)(uVar5 * 0x20 + lVar1);
        local_28 = local_30;
        for (lVar3 = 200 - uVar5; lVar3 != 0; lVar3 = lVar3 + -1) {
          *local_28 = 0;
          local_28[1] = 0;
          local_28[2] = 0;
          local_28[3] = 0xf;
          *(undefined1 *)local_28 = 0;
          local_28 = local_28 + 4;
        }
        local_48 = param_1;
        local_38 = uVar6;
        FUN_1e5dcc2ae10(*param_1,param_1[1],lVar1,param_1);
        local_40 = 0;
        FUN_1e5dcc2afe0(param_1,lVar1,200,uVar6);
        FUN_1e5dcc2af40(&local_48);
      }
      else {
        for (lVar3 = 200 - uVar5; lVar3 != 0; lVar3 = lVar3 + -1) {
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0xf;
          *(undefined1 *)puVar4 = 0;
          puVar4 = puVar4 + 4;
        }
        param_1[1] = (longlong)puVar4;
      }
    }
  }
  else {
    for (puVar7 = (undefined8 *)(lVar3 + 0x1900); puVar7 != puVar4; puVar7 = puVar7 + 4) {
      FUN_1e5dcc10ce0(puVar7);
    }
    param_1[1] = lVar3 + 0x1900;
  }
  return;
}

