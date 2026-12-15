/* Ghidra decompilation of payload RVA 0x4D401C.
   Recorded boundary 186 bytes; Ghidra body 186 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004d401c(uint param_1)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  if ((-1 < (int)param_1) && (param_1 < _DAT_007e60d0)) {
    uVar2 = (ulonglong)(param_1 & 0x3f);
    if (((*(byte *)(*(longlong *)(&DAT_007e5cd0 + ((ulonglong)(longlong)(int)param_1 >> 6) * 8) +
                    0x38 + uVar2 * 0x48) & 1) != 0) &&
       (*(longlong *)
         (*(longlong *)(&DAT_007e5cd0 + ((ulonglong)(longlong)(int)param_1 >> 6) * 8) + 0x28 +
         uVar2 * 0x48) != -1)) {
      iVar1 = FUN_004e6668();
      if (iVar1 == 1) {
        if (param_1 == 0) {
          uVar4 = 0xfffffff6;
        }
        else if (param_1 == 1) {
          uVar4 = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_004d409c;
          uVar4 = 0xfffffff4;
        }
        (*_DAT_0058f470)(uVar4,0);
      }
LAB_004d409c:
      *(undefined8 *)
       (*(longlong *)(&DAT_007e5cd0 + ((ulonglong)(longlong)(int)param_1 >> 6) * 8) + 0x28 +
       uVar2 * 0x48) = 0xffffffffffffffff;
      return 0;
    }
  }
  puVar3 = (undefined4 *)FUN_004c5c70();
  *puVar3 = 9;
  puVar3 = (undefined4 *)FUN_004c5c4c();
  *puVar3 = 0;
  return 0xffffffff;
}

