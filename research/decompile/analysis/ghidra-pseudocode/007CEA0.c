/* Ghidra decompilation of payload RVA 0x7CEA0.
   Recorded boundary 259 bytes; Ghidra body 259 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint * FUN_0007cea0(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_28 [16];
  uint uStack_18;
  int iStack_14;
  
  uVar2 = 0;
  param_1[1] = 0xffff;
  *param_1 = 0;
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  uVar1 = FUN_004a1128(param_2,auStack_28,3,0xffffffff);
  param_1[2] = uVar1;
  if (uVar1 == 0) {
    uVar2 = 0x1ff;
    if ((uStack_18 & 1) != 0) {
      uVar2 = 0x16d;
    }
    param_1[1] = uVar2;
    if ((uStack_18 >> 10 & 1) != 0) {
      if (iStack_14 == -0x5ffffff4) {
        *param_1 = 4;
        return param_1;
      }
      if (iStack_14 == -0x5ffffffd) {
        *param_1 = 10;
        return param_1;
      }
    }
    *param_1 = (uStack_18 & 0x10 | 0x20) >> 4;
    return param_1;
  }
  param_1[1] = 0xffff;
  if (uVar1 < 0x41) {
    if ((uVar1 != 0x40) && (((uVar1 != 2 && (uVar1 != 3)) && (uVar1 != 0x35)))) {
      *param_1 = 0;
      return param_1;
    }
  }
  else if ((uVar1 != 0x7b) && (uVar1 != 0x10b)) goto LAB_0007cf93;
  uVar2 = 1;
LAB_0007cf93:
  *param_1 = uVar2;
  return param_1;
}

