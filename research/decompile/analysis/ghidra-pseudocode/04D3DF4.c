/* Ghidra decompilation of payload RVA 0x4D3DF4.
   Recorded boundary 191 bytes; Ghidra body 191 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004d3df4(uint param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  if ((-1 < (int)param_1) && (param_1 < _DAT_007e60d0)) {
    if (*(longlong *)
         (*(longlong *)(&DAT_007e5cd0 + ((ulonglong)(longlong)(int)param_1 >> 6) * 8) + 0x28 +
         (ulonglong)(param_1 & 0x3f) * 0x48) == -1) {
      iVar1 = FUN_004e6668();
      if (iVar1 == 1) {
        if (param_1 == 0) {
          uVar3 = 0xfffffff6;
        }
        else if (param_1 == 1) {
          uVar3 = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_004d3e75;
          uVar3 = 0xfffffff4;
        }
        (*_DAT_0058f470)(uVar3,param_2);
      }
LAB_004d3e75:
      *(undefined8 *)
       (*(longlong *)(&DAT_007e5cd0 + ((ulonglong)(longlong)(int)param_1 >> 6) * 8) + 0x28 +
       (ulonglong)(param_1 & 0x3f) * 0x48) = param_2;
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_004c5c70();
  *puVar2 = 9;
  puVar2 = (undefined4 *)FUN_004c5c4c();
  *puVar2 = 0;
  return 0xffffffff;
}

