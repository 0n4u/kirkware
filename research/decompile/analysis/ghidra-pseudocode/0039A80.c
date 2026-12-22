/* Ghidra decompilation of payload RVA 0x39A80.
   Recorded boundary 167 bytes; Ghidra body 167 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_00039a80(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  if ((((byte)*(uint *)(param_1 + 0x70) & 0x22) == 2) ||
     (uVar3 = **(ulonglong **)(param_1 + 0x40), uVar3 == 0)) {
    if (((*(uint *)(param_1 + 0x70) & 4) == 0) &&
       (param_4 = **(longlong **)(param_1 + 0x38), param_4 != 0)) {
      lVar1 = **(longlong **)(param_1 + 0x18);
      lVar2 = (**(int **)(param_1 + 0x50) - lVar1) + param_4;
    }
    else {
      lVar2 = 0;
      lVar1 = 0;
    }
  }
  else {
    lVar1 = **(longlong **)(param_1 + 0x20);
    if (uVar3 < *(ulonglong *)(param_1 + 0x68)) {
      uVar3 = *(ulonglong *)(param_1 + 0x68);
    }
    lVar2 = uVar3 - lVar1;
  }
  if (lVar1 != 0) {
    FUN_0002a700(param_2,lVar1,lVar2,param_4,1);
  }
  return param_2;
}

