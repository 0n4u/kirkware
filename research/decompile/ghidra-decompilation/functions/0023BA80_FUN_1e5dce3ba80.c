/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3ba80
 * RVA: 0x23BA80
 * Ghidra symbol: FUN_1e5dce3ba80
 * Signature: undefined FUN_1e5dce3ba80(void)
 */

void FUN_1e5dce3ba80(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  longlong lVar5;
  
  FUN_1e5dce08800(&DAT_1e5dd2700d0,&DAT_1e5dd26c6e8);
  puVar3 = &DAT_1e5dd26ce10;
  if (*(char *)(param_1 + 0x10) != '\0') {
    puVar3 = &DAT_1e5dd26ce14;
  }
  FUN_1e5dce08800("    Active: %s",puVar3);
  plVar1 = *(longlong **)(param_1 + 0x18);
  if (plVar1 == (longlong *)0x0) {
    lVar5 = 0;
    puVar4 = &DAT_1e5dd243c45;
  }
  else {
    lVar5 = plVar1[3];
    lVar2 = (**(code **)(*plVar1 + 0x68))(plVar1);
    if (lVar2 == 0) {
      lVar2 = (**(code **)(*plVar1 + 0x70))(plVar1);
      if (lVar2 == 0) {
        lVar2 = (**(code **)(*plVar1 + 0x78))(plVar1);
        puVar4 = &DAT_1e5dd267ef0;
        if (lVar2 == 0) {
          puVar4 = &DAT_1e5dd243c45;
        }
      }
      else {
        puVar4 = &DAT_1e5dd270bc8;
      }
    }
    else {
      puVar4 = &DAT_1e5dd2700c0;
    }
  }
  FUN_1e5dce08800("    Node: %s (%p)",puVar4,lVar5);
  lVar5 = *(longlong *)(param_1 + 0x18);
  if ((lVar5 != 0) && (*(char *)(param_1 + 0x10) != '\0')) {
    FUN_1e5dce08800("    Bounds: { x=%g y=%g w=%g h=%g }",(double)*(float *)(lVar5 + 0x24),
                    (double)*(float *)(lVar5 + 0x28),
                    (double)(*(float *)(lVar5 + 0x2c) - *(float *)(lVar5 + 0x24)),
                    (double)(*(float *)(lVar5 + 0x30) - *(float *)(lVar5 + 0x28)));
    lVar5 = *(longlong *)(param_1 + 0x18);
    FUN_1e5dce08800("    Group Bounds: { x=%g y=%g w=%g h=%g }",(double)*(float *)(lVar5 + 0x70),
                    (double)*(float *)(lVar5 + 0x74),
                    (double)(*(float *)(lVar5 + 0x78) - *(float *)(lVar5 + 0x70)),
                    (double)(*(float *)(lVar5 + 0x7c) - *(float *)(lVar5 + 0x74)));
    FUN_1e5dce08800("    Start Bounds: { x=%g y=%g w=%g h=%g }",(double)*(float *)(param_1 + 0x20),
                    (double)*(float *)(param_1 + 0x24),
                    (double)(*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x20)),
                    (double)(*(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x24)));
    FUN_1e5dce08800("    Start Group Bounds: { x=%g y=%g w=%g h=%g }",
                    (double)*(float *)(param_1 + 0x30),(double)*(float *)(param_1 + 0x34),
                    (double)(*(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x30)),
                    (double)(*(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x34)));
    FUN_1e5dce08800("    Minimum Size: { w=%g h=%g }",(double)*(float *)(param_1 + 0x48),
                    (double)*(float *)(param_1 + 0x4c));
    FUN_1e5dce08800("    Last Size: { w=%g h=%g }",(double)*(float *)(param_1 + 0x40),
                    (double)*(float *)(param_1 + 0x44));
  }
  return;
}

