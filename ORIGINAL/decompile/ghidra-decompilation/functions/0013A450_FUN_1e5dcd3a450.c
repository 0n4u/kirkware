/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3a450
 * RVA: 0x13A450
 * Ghidra symbol: FUN_1e5dcd3a450
 * Signature: undefined FUN_1e5dcd3a450(void)
 */

longlong FUN_1e5dcd3a450(longlong param_1,uint param_2,longlong param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  longlong lVar5;
  
  uVar4 = 0x80;
  lVar5 = 0;
  do {
    if ((param_2 & uVar4) != 0) {
      if (*(longlong *)(param_1 + 0x10) == 0) {
LAB_1e5dcd3a498:
        if (*(ulonglong *)(param_1 + 200) <= *(ulonglong *)(param_1 + 0xc0)) {
          return 0;
        }
        puVar2 = *(undefined1 **)(param_1 + 0xc0);
LAB_1e5dcd3a4b6:
        uVar3 = *puVar2;
        *(undefined1 **)(param_1 + 0xc0) = puVar2 + 1;
      }
      else {
        iVar1 = (**(code **)(param_1 + 0x20))();
        if (iVar1 != 0) {
          if (*(int *)(param_1 + 0x30) == 0) {
            return 0;
          }
          goto LAB_1e5dcd3a498;
        }
        puVar2 = *(undefined1 **)(param_1 + 0xc0);
        if (puVar2 < *(undefined1 **)(param_1 + 200)) goto LAB_1e5dcd3a4b6;
        if (*(int *)(param_1 + 0x30) != 0) {
          FUN_1e5dcd2ef60(param_1);
          puVar2 = *(undefined1 **)(param_1 + 0xc0);
          goto LAB_1e5dcd3a4b6;
        }
        uVar3 = 0;
      }
      *(undefined1 *)(lVar5 + param_3) = uVar3;
    }
    lVar5 = lVar5 + 1;
    uVar4 = (int)uVar4 >> 1;
    if (3 < lVar5) {
      return param_3;
    }
  } while( true );
}

