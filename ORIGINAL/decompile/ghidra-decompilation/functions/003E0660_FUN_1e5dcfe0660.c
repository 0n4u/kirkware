/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe0660
 * RVA: 0x3E0660
 * Ghidra symbol: FUN_1e5dcfe0660
 * Signature: undefined FUN_1e5dcfe0660(void)
 */

undefined4 FUN_1e5dcfe0660(undefined8 *param_1,longlong *param_2,int param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  longlong lVar8;
  
  if (param_1 == (undefined8 *)0x0) {
LAB_1e5dcfe0764:
    uVar5 = 0x2b;
  }
  else {
    if (((*(int *)(param_1 + 2) != 4) || ((longlong *)param_1[7] != param_2)) &&
       (FUN_1e5dcfe0790(), param_2 != (longlong *)0x0)) {
      if (*param_2 != 0) goto LAB_1e5dcfe0764;
      plVar1 = (longlong *)*param_1;
      if (plVar1 != (longlong *)0x0) {
        puVar2 = (undefined8 *)*plVar1;
        while ((puVar2 != (undefined8 *)0x0 &&
               (plVar3 = (longlong *)*puVar2, plVar3 != (longlong *)0x0))) {
          plVar1 = plVar3;
          puVar2 = (undefined8 *)*plVar3;
        }
        if (param_2 == plVar1) goto LAB_1e5dcfe0764;
      }
      iVar7 = 0;
      if ((int)param_2[9] != 0) {
        lVar8 = param_2[1];
        if (lVar8 != 0) {
          do {
            iVar4 = FUN_1e5dcfe12f0(lVar8);
            lVar8 = *(longlong *)(lVar8 + 8);
            if (iVar4 != 0) {
              iVar7 = iVar4;
            }
          } while (lVar8 != 0);
          if (iVar7 != 0) {
            return 0x41;
          }
        }
        *(undefined4 *)(param_2 + 9) = 0;
        param_2[10] = 0;
        param_2[0xb] = 0;
      }
      *param_2 = (longlong)param_1;
      param_1[5] = FUN_1e5dcfe1800;
      param_1[7] = param_2;
      pcVar6 = FUN_1e5dcfe18a0;
      param_1[0xe] = 0xffffffffffffffff;
      if (param_3 != 0) {
        pcVar6 = FUN_1e5dcfe14e0;
      }
      *(undefined4 *)(param_1 + 2) = 4;
      param_1[6] = pcVar6;
    }
    uVar5 = 0;
  }
  return uVar5;
}

