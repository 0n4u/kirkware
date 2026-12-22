/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd92730
 * RVA: 0x192730
 * Ghidra symbol: FUN_1e5dcd92730
 * Signature: undefined FUN_1e5dcd92730(void)
 */

ulonglong FUN_1e5dcd92730(int param_1,undefined8 param_2,undefined8 *param_3,int param_4,
                         char param_5)

{
  undefined4 uVar1;
  longlong *in_RAX;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_1e5dd3ea8a0 != (longlong *)0x0) {
    if (param_1 < 0) {
      in_RAX = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x30))();
      iVar5 = 0;
      iVar6 = (int)in_RAX + 1;
      if (-1 < iVar6) {
        do {
          if ((iVar5 != param_4) &&
             (plVar2 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,iVar5),
             in_RAX = plVar2, plVar2 != (longlong *)0x0)) {
            plVar3 = (longlong *)(**(code **)(*plVar2 + 0x20))(plVar2);
            in_RAX = (longlong *)(**(code **)(*plVar3 + 0x40))(plVar3);
            if ((((char)in_RAX == '\0') || (param_5 != '\0')) &&
               (in_RAX = (longlong *)FUN_1e5dcd925b0(plVar2,param_2), (char)in_RAX != '\0')) {
              puVar4 = (undefined8 *)(**(code **)(*plVar2 + 0x48))(plVar2);
              *param_3 = *puVar4;
              uVar1 = *(undefined4 *)(puVar4 + 1);
              *(undefined4 *)(param_3 + 1) = uVar1;
              return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= iVar6);
      }
      goto LAB_1e5dcd9285c;
    }
    plVar2 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))();
    in_RAX = (longlong *)0x0;
    if (plVar2 != (longlong *)0x0) {
      plVar3 = (longlong *)(**(code **)(*plVar2 + 0x20))(plVar2);
      in_RAX = (longlong *)(**(code **)(*plVar3 + 0x40))(plVar3);
      if ((char)in_RAX == '\0') goto LAB_1e5dcd927cf;
    }
    if ((param_5 != '\0') && (plVar2 != (longlong *)0x0)) {
      plVar3 = (longlong *)(**(code **)(*plVar2 + 0x20))(plVar2);
      in_RAX = (longlong *)(**(code **)(*plVar3 + 0x40))(plVar3);
      if ((char)in_RAX != '\0') {
LAB_1e5dcd927cf:
        puVar4 = (undefined8 *)(**(code **)(*plVar2 + 0x48))(plVar2);
        *param_3 = *puVar4;
        uVar1 = *(undefined4 *)(puVar4 + 1);
        *(undefined4 *)(param_3 + 1) = uVar1;
        return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
      }
    }
  }
LAB_1e5dcd9285c:
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}

