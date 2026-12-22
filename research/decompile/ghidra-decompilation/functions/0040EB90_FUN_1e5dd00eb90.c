/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00eb90
 * RVA: 0x40EB90
 * Ghidra symbol: FUN_1e5dd00eb90
 * Signature: undefined FUN_1e5dd00eb90(void)
 */

undefined8 FUN_1e5dd00eb90(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 local_28 [16];
  
  lVar3 = FUN_1e5dcfec4e0();
  lVar8 = 0;
  lVar7 = 0;
  puVar6 = *(undefined8 **)(lVar3 + 0x48);
  if (*(longlong *)(param_2 + 0xe8) == 0) {
    return 0;
  }
  lVar5 = *(longlong *)(param_2 + 0xe8) + 0x158;
  lVar4 = FUN_1e5dd0364a0(lVar5,"tls:schannel:cert:share",0x17);
  if (lVar4 == 0) {
    lVar4 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x48);
    if (lVar4 == 0) {
      return 0;
    }
    lVar5 = FUN_1e5dd035fa0(lVar5,"tls:schannel:cert:share",0x17,lVar4,FUN_1e5dd00f970);
    if (lVar5 == 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
      return 0;
    }
  }
  if (puVar6 == (undefined8 *)0x0) {
    if ((*(longlong *)(lVar3 + 8) != 0) && (lVar7 = (*(code *)PTR_FUN_1e5dd2f6db0)(), lVar7 == 0)) {
      return 0;
    }
  }
  else {
    FUN_1e5dd00e910(*puVar6,puVar6[1],lVar4,0x20);
    lVar7 = lVar8;
    lVar8 = puVar6[1];
  }
  if (*(HCERTSTORE *)(lVar4 + 0x30) != (HCERTSTORE)0x0) {
    CertCloseStore(*(HCERTSTORE *)(lVar4 + 0x30),0);
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar4 + 0x28));
  puVar6 = (undefined8 *)FUN_1e5dd010ae0(local_28);
  uVar1 = *puVar6;
  uVar2 = puVar6[1];
  *(undefined8 *)(lVar4 + 0x30) = param_3;
  *(longlong *)(lVar4 + 0x20) = lVar8;
  *(undefined8 *)(lVar4 + 0x38) = uVar1;
  *(undefined8 *)(lVar4 + 0x40) = uVar2;
  *(longlong *)(lVar4 + 0x28) = lVar7;
  return 1;
}

