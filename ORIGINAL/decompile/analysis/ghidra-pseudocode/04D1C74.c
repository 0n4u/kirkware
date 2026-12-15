/* Ghidra decompilation of payload RVA 0x4D1C74.
   Recorded boundary 182 bytes; Ghidra body 182 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004d1c74(longlong param_1,undefined4 param_2,undefined1 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  char acStackX_8 [8];
  longlong *plStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  char *pcStack_10;
  
  plVar1 = (longlong *)(param_1 + 8);
  iVar3 = FUN_004d16bc(plVar1,*(undefined8 *)(param_1 + 0x78));
  lVar2 = *(longlong *)(param_1 + 0x18);
  if ((lVar2 != *plVar1) && ((lVar2 != *(longlong *)(param_1 + 0x10) || (iVar3 != -1)))) {
    *(longlong *)(param_1 + 0x18) = lVar2 + -1;
  }
  uStack_20 = *(undefined8 *)(param_1 + 0x40);
  pcStack_10 = acStackX_8;
  uStack_18 = 0;
  acStackX_8[0] = '\x01';
  plStack_28 = plVar1;
  uVar4 = FUN_004d10ec(*(undefined8 *)(param_1 + 0x78),&plStack_28,param_2,param_3);
  if (acStackX_8[0] == '\0') {
    uVar4 = 0;
  }
  else if (*(char *)(param_1 + 0x3a) == '\0') {
    uVar4 = FUN_004d24a4(param_1,uVar4);
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

