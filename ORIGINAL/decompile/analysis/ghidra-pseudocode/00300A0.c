/* Ghidra decompilation of payload RVA 0x300A0.
   Recorded boundary 580 bytes; Ghidra body 580 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_000300a0(longlong param_1,longlong param_2,int param_3,undefined8 ****param_4)

{
  undefined8 uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  ulonglong in_RAX;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar9;
  longlong lStack_88;
  longlong lStack_80;
  undefined8 ***apppuStack_70 [2];
  longlong lStack_60;
  ulonglong uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (param_1 == 0) {
    uVar5 = in_RAX & 0xffffffffffffff00;
  }
  else {
    FUN_00057020(&lStack_88);
    for (lVar7 = lStack_88; lVar7 != lStack_80; lVar7 = lVar7 + 0x28) {
      uVar1 = *(undefined8 *)(lVar7 + 0x20);
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      lVar8 = -1;
      do {
        lVar8 = lVar8 + 1;
      } while (*(char *)(param_2 + lVar8) != '\0');
      FUN_0000ca90(&uStack_50,param_2);
      cVar3 = FUN_0014cb00(param_1,uVar1,&uStack_50);
      uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
      if (cVar3 != '\0') {
        (*_DAT_007ea590)(uVar1,(double)param_3);
        uStack_50 = 0;
        uStack_48 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        lVar8 = -1;
        do {
          lVar8 = lVar8 + 1;
        } while (*(char *)(param_2 + lVar8) != '\0');
        FUN_0000ca90(&uStack_50,param_2);
        in_stack_ffffffffffffff68 = CONCAT44(uVar9,1);
        FUN_0014d410(param_1,uVar1,&uStack_50,1,in_stack_ffffffffffffff68);
        iVar4 = (*_DAT_007ea118)(uVar1,0xffffffff);
        if (iVar4 != 0) {
          FUN_00052d50(apppuStack_70,uVar1,0xffffffff);
          FUN_00055e80(uVar1,1);
          if (lStack_60 != 0) {
            if (param_4 != apppuStack_70) {
              ppppuVar6 = apppuStack_70;
              if (0xf < uStack_58) {
                ppppuVar6 = (undefined8 ****)apppuStack_70[0];
              }
              FUN_0002a700(param_4,ppppuVar6);
            }
            if (0xf < uStack_58) {
              if ((0xfff < uStack_58 + 1) &&
                 (0x1f < (ulonglong)
                         ((longlong)apppuStack_70[0] + (-8 - (longlong)apppuStack_70[0][-1]))))
              goto LAB_000302cc;
              FUN_0049c290();
            }
            uVar5 = 1;
            goto LAB_00030241;
          }
          if (0xf < uStack_58) {
            if ((0xfff < uStack_58 + 1) &&
               (0x1f < (ulonglong)
                       ((longlong)apppuStack_70[0] + (-8 - (longlong)apppuStack_70[0][-1])))) {
LAB_000302cc:
              FUN_004c2024(0,0,0,0,0);
              pcVar2 = (code *)swi(3);
              uVar5 = (*pcVar2)();
              return uVar5;
            }
            FUN_0049c290();
          }
        }
        FUN_00055e80(uVar1,1);
      }
    }
    uVar5 = 0;
LAB_00030241:
    FUN_0000eac0(&lStack_88);
  }
  return uVar5;
}

