/* Ghidra decompilation of payload RVA 0x57E30.
   Recorded boundary 252 bytes; Ghidra body 252 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00057e30(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined1 auStack_60 [32];
  undefined1 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [40];
  
  uVar1 = FUN_0000f400(auStack_38,param_3);
  FUN_000577b0(auStack_60,param_1,uVar1);
  puVar2 = (undefined1 *)(*_DAT_007ea408)(param_1,0x10);
  uStack_70 = param_2;
  uStack_68 = uStack_40;
  puVar4 = &uStack_70;
  for (lVar3 = 0x10; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar2 = *(undefined1 *)puVar4;
    puVar4 = (undefined8 *)((longlong)puVar4 + 1);
    puVar2 = puVar2 + 1;
  }
  if (iStack_3c != 0) {
    FUN_00055970(param_1,iStack_3c);
    (*_DAT_007ea530)(param_1,0xfffffffe);
  }
  thunk_FUN_00010ce0(auStack_60);
  thunk_FUN_00010ce0(param_3);
  return;
}

