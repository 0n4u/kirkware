/* Ghidra decompilation of payload RVA 0x192730.
   Recorded boundary 365 bytes; Ghidra body 365 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00192730(int param_1,undefined8 param_2,undefined8 *param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  longlong *in_RAX;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  
  if (_DAT_007ea8a0 != (longlong *)0x0) {
    if (param_1 < 0) {
      in_RAX = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x30))();
      iVar5 = 0;
      iVar6 = (int)in_RAX + 1;
      if (-1 < iVar6) {
        do {
          if ((iVar5 != param_4) &&
             (plVar2 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,iVar5),
             in_RAX = plVar2, plVar2 != (longlong *)0x0)) {
            plVar3 = (longlong *)(**(code **)(*plVar2 + 0x20))(plVar2);
            in_RAX = (longlong *)(**(code **)(*plVar3 + 0x40))(plVar3);
            if ((((char)in_RAX == '\0') || (param_5 != '\0')) &&
               (in_RAX = (longlong *)FUN_001925b0(plVar2,param_2), (char)in_RAX != '\0')) {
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
      goto LAB_0019285c;
    }
    plVar2 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))();
    in_RAX = plVar2;
    if (plVar2 != (longlong *)0x0) {
      plVar3 = (longlong *)(**(code **)(*plVar2 + 0x20))(plVar2);
      in_RAX = (longlong *)(**(code **)(*plVar3 + 0x40))(plVar3);
      if ((char)in_RAX == '\0') goto LAB_001927cf;
    }
    if ((param_5 != '\0') && (plVar2 != (longlong *)0x0)) {
      plVar3 = (longlong *)(**(code **)(*plVar2 + 0x20))(plVar2);
      in_RAX = (longlong *)(**(code **)(*plVar3 + 0x40))(plVar3);
      if ((char)in_RAX != '\0') {
LAB_001927cf:
        puVar4 = (undefined8 *)(**(code **)(*plVar2 + 0x48))(plVar2);
        *param_3 = *puVar4;
        uVar1 = *(undefined4 *)(puVar4 + 1);
        *(undefined4 *)(param_3 + 1) = uVar1;
        return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
      }
    }
  }
LAB_0019285c:
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}

