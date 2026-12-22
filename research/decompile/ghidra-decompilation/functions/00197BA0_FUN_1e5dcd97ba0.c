/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd97ba0
 * RVA: 0x197BA0
 * Ghidra symbol: FUN_1e5dcd97ba0
 * Signature: undefined FUN_1e5dcd97ba0(void)
 */

undefined8 * FUN_1e5dcd97ba0(undefined8 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  
  if ((DAT_1e5dd3ea8a8 != (longlong *)0x0) && (DAT_1e5dd3ea8a0 != (longlong *)0x0)) {
    cVar1 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
      plVar3 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar2);
      if (plVar3 != (longlong *)0x0) {
        puVar4 = (undefined8 *)(**(code **)(*plVar3 + 0x48))(plVar3);
        uVar2 = *(undefined4 *)(puVar4 + 1);
        *param_1 = *puVar4;
        *(undefined4 *)(param_1 + 1) = uVar2;
        return param_1;
      }
    }
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  return param_1;
}

