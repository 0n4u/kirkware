/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc35480
 * RVA: 0x35480
 * Ghidra symbol: FUN_1e5dcc35480
 * Signature: undefined FUN_1e5dcc35480(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcc358e7) */

undefined8 * FUN_1e5dcc35480(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  double dVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 local_res20;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_60 [56];
  
  cVar3 = FUN_1e5dcc35190();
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
    *(undefined4 *)param_2 = 0x6e6b6e75;
    *(undefined2 *)((longlong)param_2 + 4) = 0x776f;
    *(undefined1 *)((longlong)param_2 + 6) = 0x6e;
    *(undefined1 *)((longlong)param_2 + 7) = 0;
    *(undefined4 *)(param_2 + 4) = 0xffffffff;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 7;
    param_2[8] = 0xf;
    *(undefined4 *)(param_2 + 5) = 0x6e6b6e75;
    *(undefined2 *)((longlong)param_2 + 0x2c) = 0x776f;
    *(undefined1 *)((longlong)param_2 + 0x2e) = 0x6e;
    *(undefined1 *)((longlong)param_2 + 0x2f) = 0;
    *(undefined1 *)(param_2 + 9) = 0;
  }
  else {
    uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8);
    FUN_1e5dcc55970(uVar1,DAT_1e5dd3ea100);
    (*DAT_1e5dd3ea590)(uVar1);
    (*DAT_1e5dd3ea110)(uVar1,0xfffffffe);
    (*DAT_1e5dd3ea138)(uVar1,0xfffffffe);
    cVar3 = FUN_1e5dcc55ca0(uVar1,0xffffffff);
    if (cVar3 == '\0') {
      FUN_1e5dcc55e80(uVar1,1);
    }
    else {
      lVar5 = FUN_1e5dcc76800(uVar1,&DAT_1e5dd76b250);
      if (lVar5 != 0) {
        uStack_b0 = 0;
        uVar10 = 7;
        uVar11 = 0xf;
        local_a8 = 7;
        uStack_a0 = 0xf;
        local_b8 = 0x6e776f6e6b6e75;
        local_98 = 0xffffffff;
        local_88 = 0;
        uStack_80 = 7;
        local_78 = 0xf;
        uStack_90 = 0x6e776f6e6b6e75;
        uStack_70 = 1;
        FUN_1e5dcc558b0(uVar1,lVar5,0);
        FUN_1e5dcc559b0(uVar1,0xffffffff,"Color");
        cVar3 = FUN_1e5dcc55ca0(uVar1,0xffffffff);
        if (cVar3 == '\0') {
          local_res20 = (undefined4)local_98;
        }
        else {
          FUN_1e5dcc559b0(uVar1,0xffffffff,&DAT_1e5dd25fb74);
          iVar4 = (*DAT_1e5dd3ea130)(uVar1,0xffffffff);
          if (iVar4 != 0) {
            dVar2 = (double)(*DAT_1e5dd3ea128)(uVar1,0xffffffff);
            uVar7 = (undefined1)(int)dVar2;
          }
          FUN_1e5dcc55e80(uVar1,1);
          FUN_1e5dcc559b0(uVar1,0xffffffff,&DAT_1e5dd25fb80);
          uVar8 = 0;
          iVar4 = (*DAT_1e5dd3ea130)(uVar1,0xffffffff);
          uVar9 = uVar8;
          if (iVar4 != 0) {
            dVar2 = (double)(*DAT_1e5dd3ea128)(uVar1,0xffffffff);
            uVar9 = (undefined1)(int)dVar2;
          }
          FUN_1e5dcc55e80(uVar1,1);
          FUN_1e5dcc559b0(uVar1,0xffffffff,&DAT_1e5dd25faec);
          iVar4 = (*DAT_1e5dd3ea130)(uVar1,0xffffffff);
          if (iVar4 != 0) {
            dVar2 = (double)(*DAT_1e5dd3ea128)(uVar1,0xffffffff);
            uVar8 = (undefined1)(int)dVar2;
          }
          FUN_1e5dcc55e80(uVar1,1);
          local_res20 = CONCAT13(0xff,CONCAT12(uVar8,CONCAT11(uVar9,uVar7)));
          local_98 = CONCAT44(local_98._4_4_,local_res20);
        }
        FUN_1e5dcc55e80(uVar1,1);
        FUN_1e5dcc559b0(uVar1,0xffffffff,&DAT_1e5dd25ff24);
        iVar4 = (*DAT_1e5dd3ea118)(uVar1,0xffffffff);
        if (iVar4 != 0) {
          puVar6 = (undefined8 *)FUN_1e5dcc557e0(local_60,uVar1,0xffffffff);
          if (&local_b8 != puVar6) {
            local_b8 = *puVar6;
            uStack_b0 = puVar6[1];
            uVar10 = puVar6[2];
            uVar11 = puVar6[3];
            puVar6[2] = 0;
            puVar6[3] = 0xf;
            *(undefined1 *)puVar6 = 0;
            local_a8 = uVar10;
            uStack_a0 = uVar11;
          }
          FUN_1e5dcc10ce0(local_60);
        }
        FUN_1e5dcc55e80(uVar1,1);
        FUN_1e5dcc55e80(uVar1,1);
        *param_2 = local_b8;
        param_2[1] = uStack_b0;
        param_2[2] = uVar10;
        param_2[3] = uVar11;
        *(undefined4 *)(param_2 + 4) = local_res20;
        param_2[5] = uStack_90;
        param_2[6] = local_88;
        param_2[7] = uStack_80;
        param_2[8] = local_78;
        *(undefined1 *)(param_2 + 9) = 1;
        return param_2;
      }
    }
    *param_2 = 0x6e776f6e6b6e75;
    param_2[1] = 0;
    param_2[2] = 7;
    param_2[3] = 0xf;
    *(undefined4 *)(param_2 + 4) = 0xffffffff;
    param_2[5] = 0x6e776f6e6b6e75;
    param_2[6] = 0;
    param_2[7] = 7;
    param_2[8] = 0xf;
    *(undefined1 *)(param_2 + 9) = 1;
  }
  return param_2;
}

