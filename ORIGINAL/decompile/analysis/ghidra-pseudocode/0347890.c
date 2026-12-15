/* Ghidra decompilation of payload RVA 0x347890.
   Recorded boundary 609 bytes; Ghidra body 609 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00347890(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 ***pppuVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 ***pppuVar11;
  longlong *plVar12;
  undefined8 **ppuStack_78;
  longlong lStack_70;
  ulonglong uStack_68;
  ulonglong uStack_60;
  longlong lStack_58;
  longlong lStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_1 == param_2) {
    return param_2;
  }
  plVar12 = param_1 + 8;
  if (plVar12 != param_2) {
    plVar3 = param_1 + 0xe;
    do {
      pppuVar11 = (undefined8 ***)*plVar12;
      lStack_70 = plVar12[1];
      plVar6 = plVar3 + -2;
      uVar8 = plVar12[2];
      uVar10 = plVar12[3];
      plVar3[-3] = 0xf;
      *(undefined1 *)plVar12 = 0;
      plVar3[-4] = 0;
      lStack_58 = *plVar6;
      lStack_50 = plVar3[-1];
      uStack_48 = (undefined4)*plVar3;
      uStack_44 = *(undefined4 *)((longlong)plVar3 + 4);
      uStack_40 = (undefined4)plVar3[1];
      uStack_3c = *(undefined4 *)((longlong)plVar3 + 0xc);
      *(undefined1 *)plVar6 = 0;
      *plVar3 = 0;
      plVar3[1] = 0xf;
      uVar1 = param_1[2];
      plVar5 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        plVar5 = (longlong *)*param_1;
      }
      pppuVar4 = &ppuStack_78;
      if (0xf < uVar10) {
        pppuVar4 = pppuVar11;
      }
      uVar9 = uVar8;
      if (uVar1 < uVar8) {
        uVar9 = uVar1;
      }
      ppuStack_78 = pppuVar11;
      uStack_68 = uVar8;
      uStack_60 = uVar10;
      iVar2 = FUN_0056bbf0(pppuVar4,plVar5,uVar9);
      plVar7 = plVar12;
      plVar5 = plVar12;
      if (iVar2 == 0) {
        if (uVar1 <= uVar8) {
LAB_003479a0:
          do {
            uVar1 = plVar7[-6];
            plVar5 = plVar7 + -8;
            plVar6 = plVar5;
            if (0xf < (ulonglong)plVar7[-5]) {
              plVar6 = (longlong *)*plVar5;
            }
            pppuVar4 = &ppuStack_78;
            if (0xf < uVar10) {
              pppuVar4 = pppuVar11;
            }
            uVar10 = uVar8;
            if (uVar1 < uVar8) {
              uVar10 = uVar1;
            }
            iVar2 = FUN_0056bbf0(pppuVar4,plVar6,uVar10);
            if (iVar2 == 0) {
              if (uVar1 <= uVar8) goto LAB_003479e2;
            }
            else if (-1 < iVar2) goto LAB_003479e2;
            FUN_0001eb30(plVar7,plVar5);
            FUN_0001eb30(plVar7 + 4,plVar7 + -4);
            plVar7 = plVar5;
            uVar8 = uStack_68;
            pppuVar11 = (undefined8 ***)ppuStack_78;
            uVar10 = uStack_60;
          } while( true );
        }
      }
      else if (-1 < iVar2) goto LAB_003479a0;
      while (plVar7 = param_1, plVar5 != param_1) {
        plVar5 = plVar6 + -0xc;
        FUN_0001eb30(plVar6 + -4,plVar5);
        FUN_0001eb30(plVar6,plVar6 + -8);
        plVar6 = plVar6 + -8;
      }
LAB_003479e2:
      FUN_0001eb30(plVar7,&ppuStack_78);
      FUN_0001eb30(plVar7 + 4,&lStack_58);
      FUN_000ea930(&ppuStack_78);
      plVar12 = plVar12 + 8;
      plVar3 = plVar3 + 8;
    } while (plVar12 != param_2);
  }
  return param_2;
}

