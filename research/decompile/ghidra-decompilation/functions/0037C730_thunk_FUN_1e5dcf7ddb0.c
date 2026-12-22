/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7c730
 * RVA: 0x37C730
 * Ghidra symbol: thunk_FUN_1e5dcf7ddb0
 * Signature: undefined thunk_FUN_1e5dcf7ddb0(void)
 */

int thunk_FUN_1e5dcf7ddb0(undefined8 param_1,undefined8 param_2,uint *param_3,longlong param_4)

{
  uint uVar1;
  bool bVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  uint uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  int iVar10;
  
  plVar3 = (longlong *)FUN_1e5dcf7dd30(param_1,param_3);
  if (*plVar3 != 0) {
    *(undefined8 *)(*plVar3 + 8) = param_2;
    return 0;
  }
  puVar4 = (undefined8 *)(**(code **)(param_4 + 8))(param_4,0x10);
  if (puVar4 == (undefined8 *)0x0) {
    return 0x40;
  }
  *plVar3 = (longlong)puVar4;
  *puVar4 = param_1;
  puVar4[1] = param_2;
  if (param_3[2] < *param_3) goto LAB_1e5dcf7df4c;
  uVar1 = param_3[1];
  uVar9 = (ulonglong)uVar1;
  plVar3 = *(longlong **)(param_3 + 8);
  iVar10 = 0;
  uVar7 = uVar1 * 2;
  param_3[1] = uVar7;
  *param_3 = uVar7 / 3;
  if ((int)uVar7 < 0) {
    param_3[8] = 0;
    param_3[9] = 0;
    return 6;
  }
  if (uVar7 == 0) {
    param_3[8] = 0;
    param_3[9] = 0;
LAB_1e5dcf7def8:
    plVar8 = plVar3;
    if (uVar1 != 0) {
      do {
        if ((undefined8 *)*plVar8 != (undefined8 *)0x0) {
          plVar6 = (longlong *)FUN_1e5dcf7dd30(*(undefined8 *)*plVar8,param_3);
          *plVar6 = *plVar8;
        }
        uVar9 = uVar9 - 1;
        plVar8 = plVar8 + 1;
      } while (uVar9 != 0);
    }
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(param_4 + 0x10))(param_4,plVar3);
      goto LAB_1e5dcf7df4c;
    }
  }
  else {
    if (0xfffffff < (int)uVar7) {
      param_3[8] = 0;
      param_3[9] = 0;
      return 10;
    }
    lVar5 = (**(code **)(param_4 + 8))(param_4,uVar1 << 4);
    bVar2 = true;
    iVar10 = 0x40;
    if ((lVar5 != 0) && (bVar2 = false, iVar10 = 0, 0 < (int)uVar7)) {
      FUN_1e5dd16b110(lVar5,0,(longlong)(int)(uVar1 << 4));
      *(longlong *)(param_3 + 8) = lVar5;
      goto LAB_1e5dcf7def8;
    }
    *(longlong *)(param_3 + 8) = lVar5;
    if (!bVar2) goto LAB_1e5dcf7def8;
  }
  if (iVar10 != 0) {
    return iVar10;
  }
LAB_1e5dcf7df4c:
  param_3[2] = param_3[2] + 1;
  return 0;
}

