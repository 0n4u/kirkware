/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6d3d0
 * RVA: 0x26D3D0
 * Ghidra symbol: FUN_1e5dce6d3d0
 * Signature: undefined FUN_1e5dce6d3d0(void)
 */

ulonglong FUN_1e5dce6d3d0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong in_RAX;
  undefined1 *puVar3;
  bool bVar4;
  
  puVar3 = *(undefined1 **)(param_1 + 0x28);
  if (puVar3 == *(undefined1 **)(param_1 + 0x20)) goto LAB_1e5dce6d439;
  in_RAX = FUN_1e5dce6c570(*(undefined8 *)(param_1 + 0x50),*puVar3,*(undefined4 *)(param_1 + 0xb0));
  if ((char)in_RAX == '\0') goto LAB_1e5dce6d439;
  if (puVar3 == *(undefined1 **)(param_1 + 0x40)) {
    uVar1 = *(uint *)(param_1 + 0x60);
    in_RAX = (ulonglong)uVar1;
    if ((uVar1 >> 8 & 1) != 0) goto LAB_1e5dce6d40d;
    bVar4 = (uVar1 & 0x10) == 0;
  }
  else {
LAB_1e5dce6d40d:
    in_RAX = FUN_1e5dce6c570(*(undefined8 *)(param_1 + 0x50),puVar3[-1],
                             *(undefined4 *)(param_1 + 0xb0));
    bVar4 = (char)in_RAX == '\0';
  }
  if (bVar4) {
    lVar2 = *(longlong *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar2 + 8);
    return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
  }
LAB_1e5dce6d439:
  return in_RAX & 0xffffffffffffff00;
}

