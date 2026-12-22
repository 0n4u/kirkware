/* Ghidra decompilation of payload RVA 0x4C5B30.
   Recorded boundary 207 bytes; Ghidra body 207 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint FUN_004c5b30(uint param_1)

{
  longlong lVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  if (param_1 != 0) {
    if (param_1 < 0xe) {
      return *(uint *)((ulonglong)(param_1 - 1) * 8 + 0x5f5334);
    }
    if (param_1 < 0x719) {
      uVar4 = 0x2d;
      uVar6 = 0;
      uVar7 = 0x2c;
      do {
        uVar8 = uVar4 >> 1;
        if (uVar8 == 0) {
          if (uVar4 != 0) {
            puVar3 = (uint *)(uVar6 * 8 + 0x5f5330);
            if (param_1 != *puVar3) {
              puVar3 = (uint *)0x0;
            }
LAB_004c5bd1:
            if (puVar3 != (uint *)0x0) {
              return puVar3[1];
            }
          }
          break;
        }
        uVar5 = uVar8 - 1;
        if ((uVar4 & 1) != 0) {
          uVar5 = uVar8;
        }
        lVar1 = uVar5 + uVar6;
        puVar3 = (uint *)(lVar1 * 8 + 0x5f5330);
        uVar2 = *puVar3;
        if (param_1 == uVar2) goto LAB_004c5bd1;
        uVar4 = uVar5;
        if (uVar2 <= param_1) {
          uVar6 = lVar1 + 1;
          uVar4 = uVar8;
        }
        uVar8 = lVar1 - 1;
        if (uVar2 <= param_1) {
          uVar8 = uVar7;
        }
        uVar7 = uVar8;
      } while (uVar6 <= uVar8);
    }
  }
  if (param_1 - 0x13 < 0x12) {
    uVar2 = 0xd;
  }
  else {
    uVar2 = 0x16;
    if (param_1 - 0xbc < 0xf) {
      uVar2 = 8;
    }
  }
  return uVar2;
}

