/* Ghidra decompilation of payload RVA 0x10D60.
   Recorded boundary 207 bytes; Ghidra body 207 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 *
FUN_00010d60(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            longlong param_5,undefined8 param_6,longlong param_7)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar4 = 0xf;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = param_5 + param_7;
  puVar3 = param_1;
  if (0xf < uVar1) {
    uVar2 = uVar1 | 0xf;
    uVar4 = 0x7fffffffffffffff;
    if ((uVar2 < 0x8000000000000000) && (uVar4 = uVar2, uVar2 < 0x16)) {
      uVar4 = 0x16;
    }
    puVar3 = (undefined8 *)FUN_000108e0(uVar4 + 1);
    *param_1 = puVar3;
  }
  param_1[2] = uVar1;
  param_1[3] = uVar4;
  FUN_0056b4d0(puVar3,param_4,param_5);
  FUN_0056b4d0((longlong)puVar3 + param_5,param_6,param_7);
  *(undefined1 *)((longlong)puVar3 + uVar1) = 0;
  return param_1;
}

