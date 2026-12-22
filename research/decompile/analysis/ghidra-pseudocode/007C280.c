/* Ghidra decompilation of payload RVA 0x7C280.
   Recorded boundary 388 bytes; Ghidra body 388 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint * FUN_0007c280(longlong param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [16];
  uint uStack_18;
  int iStack_14;
  
  uVar3 = 0;
  param_2[1] = 0xffff;
  *param_2 = 0;
  if ((*(uint *)(param_1 + 0x1c) & (uint)param_3) == (uint)param_3) {
    param_2[2] = 0;
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar1 = 0x16d;
    if ((uVar3 & 1) == 0) {
      uVar1 = 0x1ff;
    }
    param_2[1] = uVar1;
    if ((uVar3 >> 10 & 1) != 0) {
      if (*(int *)(param_1 + 0x14) == -0x5ffffff4) {
LAB_0007c2d4:
        *param_2 = 4;
        return param_2;
      }
      if (*(int *)(param_1 + 0x14) == -0x5ffffffd) {
LAB_0007c2f0:
        *param_2 = 10;
        return param_2;
      }
    }
    if ((uVar3 & 0x10) != 0) {
      *param_2 = 3;
      return param_2;
    }
    *param_2 = 2;
    return param_2;
  }
  if ((*(uint *)(param_1 + 0x1c) & 2) == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
  }
  puVar2 = (undefined8 *)(param_1 + 0x20);
  if (7 < *(ulonglong *)(param_1 + 0x38)) {
    puVar2 = (undefined8 *)*puVar2;
  }
  uVar1 = FUN_004a1128(puVar2,auStack_28,param_3,uVar4);
  param_2[2] = uVar1;
  if (uVar1 == 0) {
    uVar3 = 0x16d;
    if ((uStack_18 & 1) == 0) {
      uVar3 = 0x1ff;
    }
    param_2[1] = uVar3;
    if ((uStack_18 >> 10 & 1) != 0) {
      if (iStack_14 == -0x5ffffff4) goto LAB_0007c2d4;
      if (iStack_14 == -0x5ffffffd) goto LAB_0007c2f0;
    }
    *param_2 = (uStack_18 & 0x10 | 0x20) >> 4;
    return param_2;
  }
  param_2[1] = 0xffff;
  if (uVar1 < 0x41) {
    if ((uVar1 != 0x40) && (((uVar1 != 2 && (uVar1 != 3)) && (uVar1 != 0x35)))) {
      *param_2 = 0;
      return param_2;
    }
  }
  else if ((uVar1 != 0x7b) && (uVar1 != 0x10b)) goto LAB_0007c3f4;
  uVar3 = 1;
LAB_0007c3f4:
  *param_2 = uVar3;
  return param_2;
}

