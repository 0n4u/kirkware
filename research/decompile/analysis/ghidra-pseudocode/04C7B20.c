/* Ghidra decompilation of payload RVA 0x4C7B20.
   Recorded boundary 158 bytes; Ghidra body 158 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c7b20(longlong param_1,undefined8 *param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_348 [32];
  undefined1 auStack_328 [784];
  ulonglong uStack_18;
  
  uStack_18 = _DAT_006f8b80 ^ (ulonglong)auStack_348;
  if ((param_3 == 0) || (param_1 == 0)) {
    puVar2 = (undefined4 *)FUN_004c5c70();
    *puVar2 = 0x16;
    FUN_004c1fd4();
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] = *param_2;
    }
  }
  else {
    uVar1 = FUN_004c7bc0(param_1,param_2,auStack_328);
    FUN_004c85ac(uVar1,auStack_328,param_3);
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] = *param_2;
    }
  }
  FUN_0049c9b0(uStack_18 ^ (ulonglong)auStack_348);
  return;
}

