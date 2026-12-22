/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6d1a0
 * RVA: 0x26D1A0
 * Ghidra symbol: FUN_1e5dce6d1a0
 * Signature: undefined FUN_1e5dce6d1a0(void)
 */

uint FUN_1e5dce6d1a0(undefined8 *param_1)

{
  uint *puVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  lVar2 = param_1[0x18];
  if (param_1[0x17] != lVar2) {
    param_1[0xb] = *(undefined8 *)(lVar2 + -0x68);
    FUN_1e5dce6fed0(param_1,*(undefined4 *)(lVar2 + -0x70),*(undefined8 *)(lVar2 + -0x68),param_1[2]
                    ,lVar2 + -0x60);
    FUN_1e5dce6f8f0(param_1[2],param_1[0x18] + -0x60);
    FUN_1e5dce65d20(param_1[0x18] + -0x60);
    param_1[0x18] = param_1[0x18] + -0x70;
    return 1;
  }
  if (((*(uint *)(param_1 + 0xc) & 0x800) == 0) ||
     (plVar4 = (longlong *)FUN_1e5dce6a8f0(param_1[2],0), param_1[5] != *plVar4)) {
    puVar1 = (uint *)(param_1 + 0xc);
    if ((((*puVar1 >> 0xf & 1) == 0) || (param_1[5] == param_1[4])) &&
       (((*puVar1 >> 0xe & 1) == 0 || (param_1[5] != param_1[7])))) {
      plVar4 = (longlong *)param_1[2];
      lVar2 = param_1[5];
      *(longlong *)(*plVar4 + 0x38) = lVar2;
      *(undefined1 *)(*plVar4 + 0x40) = 1;
      *(longlong *)*plVar4 = lVar2;
      plVar3 = (longlong *)*plVar4;
      *(bool *)(plVar3 + 2) = *plVar3 != plVar3[1];
      plVar4[4] = lVar2;
      plVar4[5] = lVar2;
      *(undefined1 *)(plVar4 + 6) = 0;
      *(undefined1 *)((longlong)plVar4 + 0x4c) = 0;
      param_1[0xb] = 0;
      *(undefined1 *)((longlong)param_1 + 0x7a) = 1;
      if ((*puVar1 & 0x20000) != 0) {
        FUN_1e5dce6aaf0(*param_1,param_1[2]);
        return *puVar1 >> 10 & 0xffffff01;
      }
      return 1;
    }
  }
  return 0;
}

