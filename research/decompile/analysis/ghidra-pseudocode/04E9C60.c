/* Ghidra decompilation of payload RVA 0x4E9C60.
   Recorded boundary 149 bytes; Ghidra body 149 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_004e9c60(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  uVar3 = param_2;
  if ((param_2 == 0) ||
     (uVar3 = 0xffffffffffffffe0 % param_2, param_3 <= 0xffffffffffffffe0 / param_2)) {
    if (param_1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_004e5080(param_1,uVar3);
    }
    param_2 = param_2 * param_3;
    lVar2 = FUN_004e44e0(param_1,param_2);
    if ((lVar2 != 0) && (uVar3 < param_2)) {
      FUN_0056b110(lVar2 + uVar3,0,param_2 - uVar3);
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 0xc;
    lVar2 = 0;
  }
  return lVar2;
}

