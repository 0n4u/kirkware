/* Ghidra decompilation of payload RVA 0x27CD90.
   Recorded boundary 484 bytes; Ghidra body 484 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0027cd90(undefined8 param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong lStackX_8;
  int iStack_12c;
  longlong alStack_128 [11];
  undefined1 auStack_d0 [48];
  undefined8 auStack_a0 [13];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  
  lVar1 = FUN_004a2818();
  lVar1 = SUB168(SEXT816(-0x29406b2a1a85bd43) * SEXT816(lVar1),8) + lVar1;
  lStackX_8 = (lVar1 >> 0x17) - (lVar1 >> 0x3f);
  puVar2 = (undefined4 *)FUN_004d2cec(&lStackX_8);
  FUN_00036ce0(alStack_128);
  puVar3 = (undefined8 *)FUN_004a0c5c(auStack_38,2);
  (*(code *)*puVar3)((longlong)alStack_128 + (longlong)*(int *)(alStack_128[0] + 4),puVar3[1]);
  auStack_d0[*(int *)(alStack_128[0] + 4)] = 0x30;
  uVar4 = FUN_00037340(alStack_128,puVar2[2]);
  plVar5 = (longlong *)FUN_00035af0(uVar4,0x663b60);
  puVar3 = (undefined8 *)FUN_004a0c5c(auStack_28,2);
  (*(code *)*puVar3)((longlong)*(int *)(*plVar5 + 4) + (longlong)plVar5,puVar3[1]);
  *(undefined1 *)((longlong)*(int *)(*plVar5 + 4) + 0x58 + (longlong)plVar5) = 0x30;
  uVar4 = FUN_00037340(plVar5,puVar2[1]);
  plVar5 = (longlong *)FUN_00035af0(uVar4,0x663b60);
  puVar3 = (undefined8 *)FUN_004a0c5c(auStack_18,2);
  (*(code *)*puVar3)((longlong)*(int *)(*plVar5 + 4) + (longlong)plVar5,puVar3[1]);
  *(undefined1 *)((longlong)*(int *)(*plVar5 + 4) + 0x58 + (longlong)plVar5) = 0x30;
  FUN_00037340(plVar5,*puVar2);
  FUN_00039a80(alStack_128 + 1,param_1);
  *(undefined8 *)((longlong)alStack_128 + (longlong)*(int *)(alStack_128[0] + 4)) = 0x65f810;
  *(int *)((longlong)&iStack_12c + (longlong)*(int *)(alStack_128[0] + 4)) =
       *(int *)(alStack_128[0] + 4) + -0x88;
  alStack_128[1] = 0x591298;
  FUN_00039990(alStack_128 + 1);
  FUN_00037780(alStack_128 + 1);
  *(undefined8 *)((longlong)alStack_128 + (longlong)*(int *)(alStack_128[0] + 4)) = 0x5911f8;
  *(int *)((longlong)&iStack_12c + (longlong)*(int *)(alStack_128[0] + 4)) =
       *(int *)(alStack_128[0] + 4) + -0x10;
  auStack_a0[0] = 0x5911c8;
  FUN_004a07c4(auStack_a0);
  return param_1;
}

