/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce561f0
 * RVA: 0x2561F0
 * Ghidra symbol: FUN_1e5dce561f0
 * Signature: undefined FUN_1e5dce561f0(void)
 */

void FUN_1e5dce561f0(undefined8 *param_1,ulonglong param_2,longlong *param_3)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulonglong uStack_28;
  
  lVar2 = param_3[1];
  lVar7 = *param_3;
  if (lVar7 != lVar2) {
    do {
      FUN_1e5dcc10ce0(lVar7);
      lVar7 = lVar7 + 0x20;
    } while (lVar7 != lVar2);
    param_3[1] = *param_3;
  }
  if ((param_2 != 0) && (param_2 <= (ulonglong)param_1[2])) {
    local_58 = 0;
    lStack_50 = 0;
    local_48 = 0;
    while( true ) {
      do {
        puVar5 = param_1;
        if (0xf < (ulonglong)param_1[3]) {
          puVar5 = (undefined8 *)*param_1;
        }
        iVar3 = isspace((uint)*(byte *)((longlong)puVar5 + (param_2 - 1)));
      } while ((iVar3 != 0) && (param_2 = param_2 - 1, param_2 != 0));
      if (param_2 == 0) break;
      puVar5 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar5 = (undefined8 *)*param_1;
      }
      bVar1 = *(byte *)((longlong)puVar5 + (param_2 - 1));
      iVar3 = isalnum((uint)bVar1);
      uVar8 = param_2;
      if ((iVar3 == 0) && (bVar1 != 0x5f)) break;
      do {
        puVar5 = param_1;
        if (0xf < (ulonglong)param_1[3]) {
          puVar5 = (undefined8 *)*param_1;
        }
        bVar1 = *(byte *)((longlong)puVar5 + (uVar8 - 1));
        iVar3 = isalnum((uint)bVar1);
      } while (((iVar3 != 0) || (bVar1 == 0x5f)) && (uVar8 = uVar8 - 1, uVar8 != 0));
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = 0;
      if ((ulonglong)param_1[2] < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc20e30();
      }
      uVar4 = param_1[2] - uVar8;
      uVar6 = param_2 - uVar8;
      if (uVar4 < param_2 - uVar8) {
        uVar6 = uVar4;
      }
      puVar5 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar5 = (undefined8 *)*param_1;
      }
      FUN_1e5dcc0ca90(&local_40,(longlong)puVar5 + uVar8,uVar6);
      FUN_1e5dcc384d0(&local_58,&local_40);
      if (0xf < uStack_28) {
        FUN_1e5dcc11830(&local_40,local_40);
      }
      while( true ) {
        if (uVar8 == 0) goto LAB_1e5dce56373;
        puVar5 = param_1;
        if (0xf < (ulonglong)param_1[3]) {
          puVar5 = (undefined8 *)*param_1;
        }
        iVar3 = isspace((uint)*(byte *)((longlong)puVar5 + (uVar8 - 1)));
        if (iVar3 == 0) break;
        uVar8 = uVar8 - 1;
      }
      puVar5 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar5 = (undefined8 *)*param_1;
      }
      if ((*(char *)((longlong)puVar5 + (uVar8 - 1)) != '.') || (param_2 = uVar8 - 1, param_2 == 0))
      break;
    }
LAB_1e5dce56373:
    FUN_1e5dce661e0(param_3,lStack_50,lStack_50 - local_58 >> 5);
    lVar7 = lStack_50;
    lVar2 = local_58;
    if (local_58 != 0) {
      for (; lVar2 != lVar7; lVar2 = lVar2 + 0x20) {
        FUN_1e5dcc10ce0(lVar2);
      }
      FUN_1e5dcc2ad30(&local_58,local_58,local_48 - local_58 >> 5);
    }
  }
  return;
}

