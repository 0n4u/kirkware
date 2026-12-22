/* Ghidra decompilation of payload RVA 0x35480.
   Recorded boundary 1279 bytes; Ghidra body 1279 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong * FUN_00035480(longlong param_1,ulonglong *param_2)

{
  undefined8 uVar1;
  double dVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  ulonglong *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 uStackX_20;
  undefined8 uStack_108;
  undefined8 uStack_e0;
  undefined8 uStack_b8;
  ulonglong uStack_b0;
  ulonglong uStack_a8;
  ulonglong uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  ulonglong uStack_80;
  ulonglong uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_60 [56];
  
  cVar3 = FUN_00035190();
  uVar7 = 0;
  if (cVar3 == '\0') {
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 7;
    param_2[3] = 0xf;
    *(undefined4 *)param_2 = _DAT_00643fa0;
    *(undefined2 *)((longlong)param_2 + 4) = _DAT_00643fa4;
    *(undefined1 *)((longlong)param_2 + 6) = DAT_00643fa6;
    *(undefined1 *)((longlong)param_2 + 7) = 0;
    *(undefined4 *)(param_2 + 4) = 0xffffffff;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 7;
    param_2[8] = 0xf;
    *(undefined4 *)(param_2 + 5) = _DAT_00643fa0;
    *(undefined2 *)((longlong)param_2 + 0x2c) = _DAT_00643fa4;
    *(undefined1 *)((longlong)param_2 + 0x2e) = DAT_00643fa6;
    *(undefined1 *)((longlong)param_2 + 0x2f) = 0;
    *(undefined1 *)(param_2 + 9) = 0;
  }
  else {
    uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8);
    FUN_00055970(uVar1,_DAT_007ea100);
    (*_DAT_007ea590)(uVar1);
    (*_DAT_007ea110)(uVar1,0xfffffffe);
    (*_DAT_007ea138)(uVar1,0xfffffffe);
    cVar3 = FUN_00055ca0(uVar1,0xffffffff);
    if (cVar3 == '\0') {
      FUN_00055e80(uVar1,1);
      uStack_108._0_6_ = CONCAT24(_DAT_00643fa4,_DAT_00643fa0);
      uStack_108._0_7_ = CONCAT16(DAT_00643fa6,(undefined6)uStack_108);
      uStack_e0._0_6_ = CONCAT24(_DAT_00643fa4,_DAT_00643fa0);
      uStack_e0._0_7_ = CONCAT16(DAT_00643fa6,(undefined6)uStack_e0);
    }
    else {
      lVar5 = FUN_00076800(uVar1,&DAT_00b6b250);
      uVar11 = uRam0000000000683908;
      uVar10 = _DAT_00683900;
      if (lVar5 != 0) {
        uStack_b0 = 0;
        uStack_a8 = _DAT_00683900;
        uStack_a0 = uRam0000000000683908;
        uStack_b8 = (ulonglong)CONCAT16(DAT_00643fa6,CONCAT24(_DAT_00643fa4,_DAT_00643fa0));
        uStack_98 = 0xffffffff;
        uStack_88 = 0;
        uStack_80 = 7;
        uStack_78 = 0xf;
        uStack_90 = (ulonglong)CONCAT16(DAT_00643fa6,CONCAT24(_DAT_00643fa4,_DAT_00643fa0));
        uStack_70 = 1;
        FUN_000558b0(uVar1,lVar5,0);
        FUN_000559b0(uVar1,0xffffffff,0x65ff2c);
        cVar3 = FUN_00055ca0(uVar1,0xffffffff);
        if (cVar3 == '\0') {
          uStackX_20 = (undefined4)uStack_98;
        }
        else {
          FUN_000559b0(uVar1,0xffffffff,0x65fb74);
          iVar4 = (*_DAT_007ea130)(uVar1,0xffffffff);
          if (iVar4 != 0) {
            dVar2 = (double)(*_DAT_007ea128)(uVar1,0xffffffff);
            uVar7 = (undefined1)(int)dVar2;
          }
          FUN_00055e80(uVar1,1);
          FUN_000559b0(uVar1,0xffffffff,0x65fb80);
          uVar8 = 0;
          iVar4 = (*_DAT_007ea130)(uVar1,0xffffffff);
          uVar9 = uVar8;
          if (iVar4 != 0) {
            dVar2 = (double)(*_DAT_007ea128)(uVar1,0xffffffff);
            uVar9 = (undefined1)(int)dVar2;
          }
          FUN_00055e80(uVar1,1);
          FUN_000559b0(uVar1,0xffffffff,0x65faec);
          iVar4 = (*_DAT_007ea130)(uVar1,0xffffffff);
          if (iVar4 != 0) {
            dVar2 = (double)(*_DAT_007ea128)(uVar1,0xffffffff);
            uVar8 = (undefined1)(int)dVar2;
          }
          FUN_00055e80(uVar1,1);
          uStackX_20 = CONCAT13(0xff,CONCAT12(uVar8,CONCAT11(uVar9,uVar7)));
          uStack_98 = CONCAT44(uStack_98._4_4_,uStackX_20);
        }
        FUN_00055e80(uVar1,1);
        FUN_000559b0(uVar1,0xffffffff,0x65ff24);
        iVar4 = (*_DAT_007ea118)(uVar1,0xffffffff);
        if (iVar4 != 0) {
          puVar6 = (ulonglong *)FUN_000557e0(auStack_60,uVar1,0xffffffff);
          if (&uStack_b8 != puVar6) {
            if (0xf < uVar11) {
              FUN_00011830(&uStack_b8,uStack_b8);
            }
            uStack_b8 = *puVar6;
            uStack_b0 = puVar6[1];
            uVar10 = puVar6[2];
            uVar11 = puVar6[3];
            puVar6[2] = 0;
            puVar6[3] = 0xf;
            *(undefined1 *)puVar6 = 0;
            uStack_a8 = uVar10;
            uStack_a0 = uVar11;
          }
          FUN_00010ce0(auStack_60);
        }
        FUN_00055e80(uVar1,1);
        FUN_00055e80(uVar1,1);
        *param_2 = uStack_b8;
        param_2[1] = uStack_b0;
        param_2[2] = uVar10;
        param_2[3] = uVar11;
        *(undefined4 *)(param_2 + 4) = uStackX_20;
        param_2[5] = uStack_90;
        param_2[6] = uStack_88;
        param_2[7] = uStack_80;
        param_2[8] = uStack_78;
        *(undefined1 *)(param_2 + 9) = 1;
        return param_2;
      }
      uStack_108._0_6_ = CONCAT24(_DAT_00643fa4,_DAT_00643fa0);
      uStack_108._0_7_ = CONCAT16(DAT_00643fa6,(undefined6)uStack_108);
      uStack_e0._0_6_ = CONCAT24(_DAT_00643fa4,_DAT_00643fa0);
      uStack_e0._0_7_ = CONCAT16(DAT_00643fa6,(undefined6)uStack_e0);
    }
    uVar11 = uRam0000000000683908;
    uVar10 = _DAT_00683900;
    uStack_e0 = (ulonglong)(uint7)uStack_e0;
    uStack_108 = (ulonglong)(uint7)uStack_108;
    *param_2 = uStack_108;
    param_2[1] = 0;
    param_2[2] = uVar10;
    param_2[3] = uVar11;
    *(undefined4 *)(param_2 + 4) = 0xffffffff;
    param_2[5] = uStack_e0;
    param_2[6] = 0;
    param_2[7] = 7;
    param_2[8] = 0xf;
    *(undefined1 *)(param_2 + 9) = 1;
  }
  return param_2;
}

