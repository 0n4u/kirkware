/* Ghidra decompilation of payload RVA 0x347180.
   Recorded boundary 268 bytes; Ghidra body 268 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00347180(longlong param_1,longlong param_2,longlong param_3,undefined1 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lStack_28;
  longlong lStack_20;
  
  uVar2 = param_2 - param_1;
  while( true ) {
    if ((longlong)(uVar2 & 0xffffffffffffffc0) < 0x801) {
      FUN_00347890(param_1,param_2);
      return;
    }
    if (param_3 < 1) break;
    FUN_00347f80(&lStack_28,param_1,param_2,param_4);
    lVar1 = lStack_20;
    lVar3 = lStack_28;
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((longlong)(lStack_28 - param_1 & 0xffffffffffffffc0U) <
        (longlong)(param_2 - lStack_20 & 0xffffffffffffffc0U)) {
      FUN_00347180(param_1,lStack_28,param_3,param_4);
      lVar3 = param_2;
      param_1 = lVar1;
    }
    else {
      FUN_00347180(lStack_20,param_2,param_3,param_4);
    }
    uVar2 = lVar3 - param_1;
    param_2 = lVar3;
  }
  FUN_00347b00(param_1,param_2,param_4);
  FUN_00347d80(param_1,param_2,param_4);
  return;
}

