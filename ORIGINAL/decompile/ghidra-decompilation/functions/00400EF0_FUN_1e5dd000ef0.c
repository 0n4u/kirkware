/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd000ef0
 * RVA: 0x400EF0
 * Ghidra symbol: FUN_1e5dd000ef0
 * Signature: undefined FUN_1e5dd000ef0(void)
 */

void FUN_1e5dd000ef0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 local_38 [24];
  undefined1 local_20 [24];
  
  if (param_1 != 0) {
    if ((*(longlong *)(param_1 + 0x88) != 0) &&
       ((*(byte *)(*(longlong *)(param_1 + 0x88) + 4) & 0x20) != 0)) {
      FUN_1e5dcff7940(*(undefined8 *)(param_1 + 0x78),5,2);
    }
    *(undefined1 *)(param_1 + 0x98) = 1;
  }
  FUN_1e5dd036550(param_1,local_38);
  lVar1 = FUN_1e5dd0363d0(local_38);
  while( true ) {
    if (lVar1 == 0) goto LAB_1e5dd001082;
    lVar1 = FUN_1e5dcc0eab0(*(undefined8 *)(lVar1 + 0x20));
    if (lVar1 != 0) break;
    lVar1 = FUN_1e5dd0363d0(local_38);
  }
  for (lVar1 = FUN_1e5dcc0eaa0(lVar1); lVar1 != 0; lVar1 = FUN_1e5dcc0eaa0(lVar1)) {
    lVar2 = FUN_1e5dcc0eab0(lVar1);
    if (((lVar2 != 0) &&
        (lVar3 = FUN_1e5dd0364a0(param_1,*(undefined8 *)(lVar1 + 0x38),*(undefined8 *)(lVar1 + 0x40)
                                ), lVar3 != 0)) && (lVar2 == lVar3)) {
      FUN_1e5dcffdd10(lVar1);
      *(undefined1 *)(lVar1 + 0x3d9) = 0;
      lVar2 = FUN_1e5dcc50d80(lVar3);
      if ((lVar2 == 0) && (param_1 != 0)) {
        FUN_1e5dd036280(param_1,lVar3 + 0x28,*(undefined8 *)(lVar3 + 0x20));
      }
      *(undefined1 *)(lVar1 + 0x3d9) = 0;
      *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + -1;
    }
    FUN_1e5dd004d60(lVar1,1);
    FUN_1e5dd0010e0(param_1,*(undefined8 *)(param_1 + 0x78),lVar1,0);
    FUN_1e5dd036550(param_1,local_20);
    lVar1 = FUN_1e5dd0363d0(local_20);
    while( true ) {
      if (lVar1 == 0) goto LAB_1e5dd001082;
      lVar1 = FUN_1e5dcc0eab0(*(undefined8 *)(lVar1 + 0x20));
      if (lVar1 != 0) break;
      lVar1 = FUN_1e5dd0363d0(local_20);
    }
  }
LAB_1e5dd001082:
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x98) = 0;
    if ((*(longlong *)(param_1 + 0x88) != 0) &&
       ((*(byte *)(*(longlong *)(param_1 + 0x88) + 4) & 0x20) != 0)) {
      FUN_1e5dcff7980(*(undefined8 *)(param_1 + 0x78),5);
    }
  }
  FUN_1e5dd0017d0(param_1,*(undefined8 *)(param_1 + 0x78),0);
  FUN_1e5dd001af0(param_1);
  FUN_1e5dd0137a0(*(longlong *)(param_1 + 0x78),
                  *(undefined8 *)(*(longlong *)(param_1 + 0x78) + 0xd8));
  return;
}

