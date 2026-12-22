/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf77ab0
 * RVA: 0x377AB0
 * Ghidra symbol: FUN_1e5dcf77ab0
 * Signature: undefined FUN_1e5dcf77ab0(void)
 */

longlong * FUN_1e5dcf77ab0(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  uint uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  longlong *plVar9;
  
  if (param_1 == 0) {
    return (longlong *)0x23;
  }
  if (param_2 == (undefined8 *)0x0) {
    return (longlong *)0x6;
  }
  if (*(longlong *)(param_1 + 0x90) == 0) {
    return (longlong *)0x22;
  }
  plVar8 = (longlong *)0x0;
  *param_2 = 0;
  lVar2 = *(longlong *)(param_1 + 0x98);
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x90) + 0x18);
  iVar1 = *(int *)(lVar3 + 0x3c);
  if (iVar1 < 1) {
    plVar6 = plVar8;
    if (iVar1 < 0) {
      return (longlong *)0x6;
    }
LAB_1e5dcf77b7e:
    if ((int)plVar8 != 0) {
      return plVar8;
    }
  }
  else {
    plVar6 = (longlong *)(**(code **)(lVar2 + 8))(lVar2,iVar1);
    plVar8 = (longlong *)0x40;
    if (plVar6 == (longlong *)0x0) goto LAB_1e5dcf77b7e;
    FUN_1e5dd16b110(plVar6,0,(longlong)iVar1);
  }
  plVar8 = (longlong *)(**(code **)(lVar2 + 8))(lVar2,0x18);
  if (plVar8 == (longlong *)0x0) {
    plVar9 = (longlong *)0x40;
  }
  else {
    *plVar6 = param_1;
    puVar7 = (undefined8 *)(**(code **)(lVar2 + 8))(lVar2,0x28);
    if (puVar7 == (undefined8 *)0x0) {
      plVar9 = (longlong *)0x40;
    }
    else {
      *puVar7 = 0;
      puVar7[1] = 0;
      plVar9 = (longlong *)0x0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7[4] = 0;
      plVar6[7] = (longlong)puVar7;
      pcVar4 = *(code **)(lVar3 + 0x58);
      if (pcVar4 == (code *)0x0) {
LAB_1e5dcf77c2f:
        *param_2 = plVar6;
        plVar8[2] = (longlong)plVar6;
        if ((undefined8 *)(param_1 + 0xa8) == (undefined8 *)0x0) {
          return plVar9;
        }
        lVar2 = *(longlong *)(param_1 + 0xb0);
        plVar8[1] = 0;
        *plVar8 = lVar2;
        if (lVar2 == 0) {
          *(undefined8 *)(param_1 + 0xa8) = plVar8;
        }
        else {
          *(longlong **)(lVar2 + 8) = plVar8;
        }
        *(longlong **)(param_1 + 0xb0) = plVar8;
        return plVar9;
      }
      uVar5 = (*pcVar4)(plVar6);
      plVar9 = (longlong *)(ulonglong)uVar5;
      if (uVar5 == 0) goto LAB_1e5dcf77c2f;
    }
    (**(code **)(lVar2 + 0x10))(lVar2,plVar8);
  }
  if (plVar6 != (longlong *)0x0) {
    if (plVar6[7] != 0) {
      (**(code **)(lVar2 + 0x10))(lVar2);
    }
    plVar6[7] = 0;
    (**(code **)(lVar2 + 0x10))(lVar2,plVar6);
  }
  return plVar9;
}

