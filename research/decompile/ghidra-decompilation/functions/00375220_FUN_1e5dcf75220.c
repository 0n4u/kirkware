/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf75220
 * RVA: 0x375220
 * Ghidra symbol: FUN_1e5dcf75220
 * Signature: undefined FUN_1e5dcf75220(void)
 */

int FUN_1e5dcf75220(int *param_1,undefined8 param_2,longlong *param_3,undefined8 *param_4)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  if (((param_1 == (int *)0x0) || (param_3 == (longlong *)0x0)) || (lVar2 = *param_3, lVar2 == 0)) {
    return 6;
  }
  iVar1 = *param_1;
  lVar9 = *(longlong *)(lVar2 + 0x98);
  puVar11 = (undefined4 *)0x0;
  puVar10 = (undefined4 *)0x0;
  if (iVar1 < 1) {
    iVar8 = 0;
    if (iVar1 < 0) {
      iVar8 = 6;
      goto LAB_1e5dcf7539e;
    }
  }
  else {
    puVar10 = (undefined4 *)(**(code **)(lVar9 + 8))(lVar9,iVar1);
    iVar8 = 0x40;
    if (puVar10 != (undefined4 *)0x0) {
      iVar8 = 0;
    }
  }
  puVar11 = puVar10;
  if (iVar8 != 0) goto LAB_1e5dcf7539e;
  if ((puVar10 != (undefined4 *)0x0) && (0 < iVar1)) {
    FUN_1e5dd16b110(puVar10,0,(longlong)iVar1);
  }
  lVar6 = *param_3;
  uVar4 = *(undefined4 *)((longlong)param_3 + 4);
  lVar7 = param_3[1];
  uVar5 = *(undefined4 *)((longlong)param_3 + 0xc);
  *(int **)(puVar10 + 4) = param_1;
  *puVar10 = (int)lVar6;
  puVar10[1] = uVar4;
  puVar10[2] = (int)lVar7;
  puVar10[3] = uVar5;
  if ((*(code **)(param_1 + 2) == (code *)0x0) ||
     (iVar8 = (**(code **)(param_1 + 2))(puVar10,param_2), iVar8 == 0)) {
    iVar1 = *(int *)(lVar2 + 0x38);
    uVar3 = *(undefined8 *)(lVar2 + 0x40);
    if (iVar1 < 0) {
      *(undefined8 *)(lVar2 + 0x40) = uVar3;
      iVar8 = 6;
    }
    else if (iVar1 + 1 < 0x10000000) {
      if (iVar1 == 0) {
        lVar9 = (**(code **)(lVar9 + 8))(lVar9,8);
        *(longlong *)(lVar2 + 0x40) = lVar9;
        iVar8 = 0x40;
        if (lVar9 != 0) {
LAB_1e5dcf7537b:
          iVar8 = 0;
          *(undefined4 **)(lVar9 + (longlong)*(int *)(lVar2 + 0x38) * 8) = puVar10;
          *(int *)(lVar2 + 0x38) = *(int *)(lVar2 + 0x38) + 1;
          goto LAB_1e5dcf7539e;
        }
      }
      else {
        lVar9 = (**(code **)(lVar9 + 0x18))(lVar9,iVar1 * 8,(iVar1 + 1) * 8,uVar3);
        if (lVar9 != 0) {
          *(longlong *)(lVar2 + 0x40) = lVar9;
          goto LAB_1e5dcf7537b;
        }
        *(undefined8 *)(lVar2 + 0x40) = uVar3;
        iVar8 = 0x40;
      }
    }
    else {
      *(undefined8 *)(lVar2 + 0x40) = uVar3;
      iVar8 = 10;
    }
  }
  FUN_1e5dcf7bc60(puVar10);
  puVar11 = (undefined4 *)0x0;
LAB_1e5dcf7539e:
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = puVar11;
  }
  return iVar8;
}

