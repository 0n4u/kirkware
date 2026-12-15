/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe0e40
 * RVA: 0x3E0E40
 * Ghidra symbol: FUN_1e5dcfe0e40
 * Signature: undefined FUN_1e5dcfe0e40(void)
 */

undefined4 FUN_1e5dcfe0e40(undefined8 *param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0x2b;
  }
  if ((*(int *)(param_1 + 2) == 4) && ((longlong *)param_1[7] == param_2)) {
    return 0;
  }
  FUN_1e5dcfe0790();
  if (param_2 != (longlong *)0x0) {
    if (*param_2 != 0) {
      return 0x2b;
    }
    plVar1 = (longlong *)*param_1;
    if (plVar1 != (longlong *)0x0) {
      puVar2 = (undefined8 *)*plVar1;
      while ((puVar2 != (undefined8 *)0x0 &&
             (plVar3 = (longlong *)*puVar2, plVar3 != (longlong *)0x0))) {
        plVar1 = plVar3;
        puVar2 = (undefined8 *)*plVar3;
      }
      if (param_2 == plVar1) {
        return 0x2b;
      }
    }
    iVar5 = 0;
    if ((int)param_2[9] != 0) {
      lVar6 = param_2[1];
      if (lVar6 != 0) {
        do {
          iVar4 = FUN_1e5dcfe12f0(lVar6);
          lVar6 = *(longlong *)(lVar6 + 8);
          if (iVar4 != 0) {
            iVar5 = iVar4;
          }
        } while (lVar6 != 0);
        if (iVar5 != 0) {
          return 0x41;
        }
      }
      *(undefined4 *)(param_2 + 9) = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
    }
    *param_2 = (longlong)param_1;
    param_1[5] = FUN_1e5dcfe1800;
    param_1[6] = FUN_1e5dcfe14e0;
    param_1[7] = param_2;
    param_1[0xe] = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 2) = 4;
  }
  return 0;
}

