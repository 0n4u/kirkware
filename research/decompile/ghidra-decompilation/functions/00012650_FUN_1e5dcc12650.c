/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc12650
 * RVA: 0x12650
 * Ghidra symbol: FUN_1e5dcc12650
 * Signature: undefined FUN_1e5dcc12650(void)
 */

void FUN_1e5dcc12650(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uVar7;
  longlong *plVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  
  uVar7 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  plVar8 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar7);
  if ((((plVar8 != (longlong *)0x0) && (lVar5 = plVar8[0x6b9], lVar5 != 0)) &&
      (lVar9 = (**(code **)(*plVar8 + 0x138))(plVar8), lVar9 != 0)) &&
     (lVar9 = *(longlong *)(lVar9 + 0x1ad8), lVar9 != 0)) {
    FUN_1e5dcc05c50(param_2);
    uVar7 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(lVar5 + 0x38) = 0;
    *(undefined4 *)(lVar5 + 0x3c) = uVar7;
    *(undefined4 *)(lVar5 + 0x40) = 0;
    uVar1 = *(undefined4 *)(lVar5 + 0x50);
    uVar2 = *(undefined4 *)(lVar5 + 0x90);
    uVar3 = *(undefined4 *)(lVar5 + 0x94);
    uVar4 = *(undefined8 *)(lVar5 + 0x58);
    *(undefined4 *)(lVar5 + 0x50) = uVar7;
    *(undefined4 *)(lVar5 + 0x90) = uVar7;
    *(undefined4 *)(lVar5 + 0x94) = uVar7;
    uVar7 = FUN_1e5dd0c2070();
    *(undefined4 *)(lVar5 + 0x88) = uVar7;
    uVar7 = FUN_1e5dd0c2070();
    lVar6 = *(longlong *)(unaff_GS_OFFSET + 0x58);
    uVar10 = (ulonglong)_tls_index;
    *(undefined4 *)(lVar5 + 0x8c) = uVar7;
    if ((*(int *)(*(longlong *)(lVar6 + uVar10 * 8) + 0x10) < DAT_1e5dd76e2ac) &&
       (FUN_1e5dd09be68(&DAT_1e5dd76e2ac), DAT_1e5dd76e2ac == -1)) {
      local_b8 = 0xb09896fa47fa9a87;
      local_a8 = 0xccf0ca24c2034f29;
      uStack_a0 = 0x760b33527e3a2ca;
      local_98 = 0xd5f80a868e010f0b;
      uStack_90 = 0x37045977cb611a34;
      local_e8 = 0x2038342038312038;
      uStack_e0 = 0x3032203836203938;
      local_88 = 0x89f41fe0b9014f1d;
      uStack_b0 = 0x1a28d4cb71cc54e0;
      local_f8 = 0x3443204238203834;
      uStack_f0 = 0x3520393820383420;
      uStack_80 = 0x6b4b37e18f1f11ae;
      local_c8 = 0x3039204345203138;
      uStack_c0 = 0;
      local_d8 = 0x3420373520363520;
      uStack_d0 = 0x2038342036352031;
      DAT_1e5dd76e2b8 = (code *)FUN_1e5dcf21e20("client.dll",&local_f8);
      _Init_thread_footer(&DAT_1e5dd76e2ac);
    }
    (*DAT_1e5dd76e2b8)(lVar5,lVar9);
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar10 * 8) + 0x10) <
         DAT_1e5dd76e2c0) && (FUN_1e5dd09be68(&DAT_1e5dd76e2c0), DAT_1e5dd76e2c0 == -1)) {
      local_b8 = 0xb09896fa47fa9a87;
      uStack_b0 = 0x1a28d4cb71cc54e0;
      local_a8 = 0xccf0ca24c2034f29;
      uStack_a0 = 0x760b33527e3a2ca;
      local_98 = 0xd5f80a868e010f0b;
      uStack_90 = 0x37045977cb611a34;
      local_f8 = 0x4335203938203834;
      uStack_f0 = 0x3420383020343220;
      local_e8 = 0x2043362039382038;
      uStack_e0 = 0x3834203031203432;
      local_88 = 0x89f41fe0b9014f1d;
      uStack_80 = 0x6b4b37e18f1f11ae;
      local_c8 = 0x4345203338203834;
      uStack_c0 = 0x343420303320;
      local_d8 = 0x3220343720393820;
      uStack_d0 = 0x2037352038312034;
      DAT_1e5dd76e2a0 = (code *)FUN_1e5dcf21e20("client.dll",&local_f8);
      _Init_thread_footer(&DAT_1e5dd76e2c0);
    }
    (*DAT_1e5dd76e2a0)(lVar5,lVar9);
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar10 * 8) + 0x10) <
         DAT_1e5dd76e2a8) && (FUN_1e5dd09be68(&DAT_1e5dd76e2a8), DAT_1e5dd76e2a8 == -1)) {
      local_b8 = 0xb09896fa47fa9a87;
      uStack_b0 = 0x1a28d4cb71cc54e0;
      local_a8 = 0xccf0ca24c2034f29;
      uStack_a0 = 0x760b33527e3a2ca;
      local_98 = 0xd5f80a868e010f0b;
      uStack_90 = 0x37045977cb611a34;
      local_f8 = 0x3443204238203834;
      uStack_f0 = 0x3520393820383420;
      local_e8 = 0x2038342030312038;
      uStack_e0 = 0x3831203836203938;
      local_88 = 0x89f41fe0b9014f1d;
      uStack_80 = 0x6b4b37e18f1f11ae;
      local_c8 = 0x4345203338203834;
      uStack_c0 = 0x303720;
      local_d8 = 0x3720393820383420;
      uStack_d0 = 0x2037352030322030;
      DAT_1e5dd76e2b0 = (code *)FUN_1e5dcf21e20("client.dll",&local_f8);
      _Init_thread_footer(&DAT_1e5dd76e2a8);
    }
    (*DAT_1e5dd76e2b0)(lVar5,lVar9);
    *(undefined4 *)(lVar5 + 0x90) = uVar2;
    *(undefined4 *)(lVar5 + 0x94) = uVar3;
    *(undefined4 *)(lVar5 + 0x50) = uVar1;
    *(undefined8 *)(lVar5 + 0x58) = uVar4;
  }
  return;
}

