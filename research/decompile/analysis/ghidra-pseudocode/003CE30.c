/* Ghidra decompilation of payload RVA 0x3CE30.
   Recorded boundary 800 bytes; Ghidra body 800 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0003ce30(undefined8 param_1,longlong param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_38 [32];
  
  fStack_48 = (float)*(int *)(param_2 + 0x98);
  fStack_44 = (float)*(int *)(param_2 + 0x9c);
  fStack_40 = (float)*(int *)(param_2 + 0xa0);
  fStack_3c = (float)*(int *)(param_2 + 0xa4);
  FUN_00055e50();
  uVar1 = (*_DAT_007ea140)(param_1);
  (*_DAT_007ea590)(param_1,(double)*(int *)(param_2 + 0xa8));
  (*_DAT_007ea158)(param_1,uVar1,0x65fd04);
  uVar2 = FUN_0000f400(auStack_38,param_2);
  FUN_00055850(param_1,uVar2);
  (*_DAT_007ea158)(param_1,uVar1,0x65fd30);
  uVar2 = FUN_0000f400(auStack_38,param_2 + 0x20);
  FUN_00055850(param_1,uVar2);
  (*_DAT_007ea158)(param_1,uVar1,0x65fb00);
  uVar2 = FUN_0000f400(auStack_38,param_2 + 0x40);
  FUN_00055850(param_1,uVar2);
  (*_DAT_007ea158)(param_1,uVar1,0x65ff40);
  uVar2 = FUN_0000f400(auStack_38,param_2 + 0x60);
  FUN_00055850(param_1,uVar2);
  (*_DAT_007ea158)(param_1,uVar1,0x65ff7c);
  (*_DAT_007ea590)(param_1,(double)*(float *)(param_2 + 0xbc));
  (*_DAT_007ea158)(param_1,uVar1,0x65ff9c);
  (*_DAT_007ea590)(param_1,(double)*(float *)(param_2 + 0xb8));
  (*_DAT_007ea158)(param_1,uVar1,0x65ff94);
  (*_DAT_007ea590)(param_1,(double)*(float *)(param_2 + 0xc4));
  (*_DAT_007ea158)(param_1,uVar1,0x65ffac);
  (*_DAT_007ea590)(param_1,(double)*(float *)(param_2 + 0xc0));
  (*_DAT_007ea158)(param_1,uVar1,0x65ffa0);
  (*_DAT_007ea590)(param_1,(double)*(float *)(param_2 + 200));
  (*_DAT_007ea158)(param_1,uVar1,0x65ffc8);
  (*_DAT_007ea590)(param_1,*(undefined8 *)(param_2 + 0xd0));
  (*_DAT_007ea158)(param_1,uVar1,0x65ffb8);
  (*_DAT_007ea598)(param_1,*(undefined1 *)(param_2 + 0x92));
  (*_DAT_007ea158)(param_1,uVar1,0x65ffe0);
  (*_DAT_007ea598)(param_1,*(undefined1 *)(param_2 + 0x93));
  (*_DAT_007ea158)(param_1,uVar1,0x65ffd8);
  (*_DAT_007ea598)(param_1,*(undefined1 *)(param_2 + 0x96));
  (*_DAT_007ea158)(param_1,uVar1,0x65fb68);
  (*_DAT_007ea598)(param_1,param_3);
  (*_DAT_007ea158)(param_1,uVar1,0x65fff4);
  (*_DAT_007ea598)(param_1,param_4);
  (*_DAT_007ea158)(param_1,uVar1,0x65ffe8);
  FUN_0003cc80(param_1,param_2 + 0x80);
  (*_DAT_007ea158)(param_1,uVar1,0x660008);
  FUN_0003cd60(param_1,&fStack_48);
                    /* WARNING: Could not recover jumptable at 0x0003d149. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_007ea158)(param_1,uVar1,0x65fffc);
  return;
}

