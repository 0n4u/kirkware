/* Ghidra decompilation of payload RVA 0x2FEE0.
   Recorded boundary 281 bytes; Ghidra body 281 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0002fee0(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iStack_fc;
  longlong alStack_f8 [17];
  undefined8 auStack_70 [13];
  
  FUN_00036ce0(alStack_f8);
  puVar1 = param_2 + 2;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  uVar2 = FUN_00037980(alStack_f8,param_2,*puVar1);
  uVar2 = FUN_00035af0(uVar2,0x65fcfc);
  uVar2 = FUN_00037340(uVar2,param_3);
  FUN_00035af0(uVar2,0x65fc48);
  FUN_00039a80(alStack_f8 + 1,param_1);
  *(undefined8 *)((longlong)alStack_f8 + (longlong)*(int *)(alStack_f8[0] + 4)) = 0x65f810;
  *(int *)((longlong)&iStack_fc + (longlong)*(int *)(alStack_f8[0] + 4)) =
       *(int *)(alStack_f8[0] + 4) + -0x88;
  alStack_f8[1] = 0x591298;
  FUN_00039990(alStack_f8 + 1);
  FUN_00037780(alStack_f8 + 1);
  *(undefined8 *)((longlong)alStack_f8 + (longlong)*(int *)(alStack_f8[0] + 4)) = 0x5911f8;
  *(int *)((longlong)&iStack_fc + (longlong)*(int *)(alStack_f8[0] + 4)) =
       *(int *)(alStack_f8[0] + 4) + -0x10;
  auStack_70[0] = 0x5911c8;
  FUN_004a07c4(auStack_70);
  return param_1;
}

