/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce16a0
 * RVA: 0xE16A0
 * Ghidra symbol: FUN_1e5dcce16a0
 * Signature: undefined FUN_1e5dcce16a0(void)
 */

void FUN_1e5dcce16a0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong unaff_GS_OFFSET;
  undefined8 *local_res8;
  undefined4 local_108 [2];
  undefined **local_100;
  undefined8 *local_f8;
  undefined4 *local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  longlong local_c8 [7];
  longlong *local_90;
  undefined8 local_88 [4];
  longlong local_68 [7];
  longlong *local_30;
  
  if (*(longlong *)(param_1 + 0x28) != 0) {
    uVar6 = (ulonglong)_tls_index;
    do {
      if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar6 * 8) + 0x10) <
           DAT_1e5dd76e6dc) && (FUN_1e5dd09be68(&DAT_1e5dd76e6dc), DAT_1e5dd76e6dc == -1)) {
        atexit(FUN_1e5dd18ada0);
        _Init_thread_footer(&DAT_1e5dd76e6dc);
      }
      local_108[0] = 100;
      local_100 = &PTR_PTR_1e5dd2fab00;
      lVar8 = *(longlong *)(param_1 + 8) + *(longlong *)(param_1 + 0x20) * 0x28;
      lVar7 = *(longlong *)(*(longlong *)(param_1 + 8) + 8 + *(longlong *)(param_1 + 0x20) * 0x28);
      if (lVar7 != *(longlong *)(lVar8 + 0x10)) {
        local_f8 = local_88;
        local_f0 = local_108;
        do {
          FUN_1e5dccdfb60(local_88,lVar7);
          puVar9 = *(undefined8 **)(lVar8 + 8);
          puVar1 = *(undefined8 **)(lVar8 + 0x10);
          puVar5 = puVar9;
          while (puVar5 = puVar5 + 0xc, puVar5 != puVar1) {
            FUN_1e5dccdfb60(&local_e8,puVar5);
            if (puVar9 != &local_e8) {
              uVar2 = *puVar9;
              *puVar9 = local_e8;
              uVar3 = puVar9[1];
              puVar9[1] = local_e0;
              uVar4 = puVar9[2];
              puVar9[2] = local_d8;
              local_e8 = uVar2;
              local_e0 = uVar3;
              local_d8 = uVar4;
            }
            uVar2 = puVar9[3];
            puVar9[3] = local_d0;
            local_d0 = uVar2;
            FUN_1e5dcd0de80(puVar9 + 4,local_c8);
            if (local_90 != (longlong *)0x0) {
              local_res8 = &local_e8;
              FUN_1e5dccfe410(&local_res8);
              if (local_90 != (longlong *)0x0) {
                (**(code **)(*local_90 + 0x20))(local_90,local_90 != local_c8);
                local_90 = (longlong *)0x0;
              }
            }
            FUN_1e5dcd040b0(&local_e8);
            puVar9 = puVar9 + 0xc;
          }
          FUN_1e5dccdfd10(*(longlong *)(lVar8 + 0x10) + -0x60);
          *(longlong *)(lVar8 + 0x10) = *(longlong *)(lVar8 + 0x10) + -0x60;
          FUN_1e5dccfe530(&local_f8);
          if (local_30 != (longlong *)0x0) {
            local_res8 = local_88;
            FUN_1e5dccfe410(&local_res8);
            if (local_30 != (longlong *)0x0) {
              (**(code **)(*local_30 + 0x20))(local_30,local_30 != local_68);
              local_30 = (longlong *)0x0;
            }
          }
          FUN_1e5dcd040b0(local_88);
          lVar7 = *(longlong *)(lVar8 + 8);
        } while (lVar7 != *(longlong *)(lVar8 + 0x10));
      }
      *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
      lVar8 = *(longlong *)(param_1 + 0x28) + -1;
      *(longlong *)(param_1 + 0x28) = lVar8;
      if ((*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 3) * -0x3333333333333333 -
          *(longlong *)(param_1 + 0x20) == 0) {
        *(undefined8 *)(param_1 + 0x20) = 0;
      }
    } while (lVar8 != 0);
  }
  return;
}

