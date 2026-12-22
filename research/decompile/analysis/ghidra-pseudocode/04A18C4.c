/* Ghidra decompilation of payload RVA 0x4A18C4.
   Recorded boundary 179 bytes; Ghidra body 179 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_004a18c4(undefined8 param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar5;
  
  uVar7 = 0;
  uVar4 = 0;
  uVar8 = param_2 | 1;
  if ((param_2 & 0x40) == 0) {
    uVar8 = param_2;
  }
  uVar6 = uVar8 | 2;
  if ((uVar8 & 8) == 0) {
    uVar6 = uVar8;
  }
  if (_DAT_006f8c60 != (uVar6 & 0xffffffbb)) {
    puVar2 = (uint *)&DAT_006f8c60;
    uVar5 = uVar7;
    do {
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      puVar2 = puVar2 + 1;
      if (puVar2 == (uint *)&DAT_006f8cb0) {
        return 0;
      }
    } while (*puVar2 != (uVar6 & 0xffffffbb));
  }
  uVar3 = FUN_004cfacc(param_1,*(undefined8 *)((longlong)(int)uVar4 * 8 + 0x5f2be0));
  uVar5 = uVar7;
  if (((uVar3 != 0) && (uVar5 = uVar3, (param_2 & 4) != 0)) &&
     (iVar1 = FUN_004ccf50(uVar3,0,2), iVar1 != 0)) {
    FUN_004cbca8(uVar3);
    uVar5 = uVar7;
  }
  return uVar5;
}

