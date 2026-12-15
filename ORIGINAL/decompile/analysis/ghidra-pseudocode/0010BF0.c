/* Ghidra decompilation of payload RVA 0x10BF0.
   Recorded boundary 230 bytes; Ghidra body 230 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x00010cae) */
/* WARNING: Removing unreachable block (ram,0x00010cbb) */
/* WARNING: Removing unreachable block (ram,0x00010cc0) */

undefined4 * FUN_00010bf0(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  lVar3 = FUN_0049bee4(0x38);
  *(longlong *)lVar3 = lVar3;
  *(longlong *)(lVar3 + 8) = lVar3;
  *(longlong *)(param_1 + 2) = lVar3;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 7;
  *(undefined8 *)(param_1 + 0xe) = 8;
  *param_1 = 0x3f800000;
  uVar2 = *(undefined8 *)(param_1 + 2);
  puVar4 = (undefined8 *)FUN_0049bee4(0x80);
  if (*(longlong *)(param_1 + 10) - *(longlong *)(param_1 + 6) >> 3 != 0) {
    FUN_00011350();
  }
  *(undefined8 **)(param_1 + 6) = puVar4;
  puVar1 = puVar4 + 0x10;
  *(undefined8 **)(param_1 + 8) = puVar1;
  *(undefined8 **)(param_1 + 10) = puVar1;
  for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    *puVar4 = uVar2;
  }
  return param_1;
}

