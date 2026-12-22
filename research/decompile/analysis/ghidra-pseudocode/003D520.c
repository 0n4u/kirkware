/* Ghidra decompilation of payload RVA 0x3D520.
   Recorded boundary 681 bytes; Ghidra body 681 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0003d520(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  longlong lStack_68;
  longlong lStack_60;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uVar2 = _DAT_00b6b160;
  FUN_00057020(&lStack_68);
  for (lVar7 = lStack_68; lVar7 != lStack_60; lVar7 = lVar7 + 0x28) {
    uVar1 = *(undefined8 *)(lVar7 + 0x20);
    uStack_40 = 0xf;
    uStack_38 = 0xf;
    uStack_41 = 0;
    uStack_50 = _DAT_00660038;
    uStack_48 = _DAT_00660040;
    uStack_44 = _DAT_00660044;
    uStack_42 = DAT_00660046;
    cVar3 = FUN_0014cb00(uVar2,uVar1,&uStack_50);
    if (cVar3 != '\0') {
      iVar4 = (*_DAT_007ea140)(uVar1);
      FUN_00058280(1);
      fStack_78 = (float)*(int *)(param_2 + 0x8c);
      fStack_74 = (float)*(int *)(param_2 + 0x90);
      fStack_70 = (float)*(int *)(param_2 + 0x94);
      fStack_6c = (float)*(int *)(param_2 + 0x98);
      FUN_00055e50(uVar1);
      uVar5 = (*_DAT_007ea140)(uVar1);
      (*_DAT_007ea590)(uVar1,(double)*(int *)(param_2 + 0x9c));
      (*_DAT_007ea158)(uVar1,uVar5,0x65fd04);
      uVar6 = FUN_0000f400(&uStack_50,param_2);
      FUN_00055850(uVar1,uVar6);
      (*_DAT_007ea158)(uVar1,uVar5,0x65fd30);
      (*_DAT_007ea590)(uVar1,(double)*(float *)(param_2 + 0x84));
      (*_DAT_007ea158)(uVar1,uVar5,0x65ffc8);
      (*_DAT_007ea598)(uVar1,*(undefined1 *)(param_2 + 0x8a));
      (*_DAT_007ea158)(uVar1,uVar5,0x65ffd8);
      (*_DAT_007ea598)(uVar1,*(undefined1 *)(param_2 + 0x89));
      (*_DAT_007ea158)(uVar1,uVar5,0x660028);
      (*_DAT_007ea598)(uVar1,*(undefined1 *)(param_2 + 0x88));
      (*_DAT_007ea158)(uVar1,uVar5,0x660018);
      FUN_0003cc80(uVar1,param_2 + 0x20);
      (*_DAT_007ea158)(uVar1,uVar5,0x660008);
      FUN_0003cd60(uVar1,&fStack_78);
      (*_DAT_007ea158)(uVar1,uVar5,0x65fffc);
      FUN_0003d150(uVar2,uVar1,&DAT_00660038,iVar4 + 1,param_3);
      (*_DAT_007ea148)(uVar1,iVar4);
      FUN_00058280(0);
    }
  }
  FUN_0000eac0(&lStack_68);
  return;
}

