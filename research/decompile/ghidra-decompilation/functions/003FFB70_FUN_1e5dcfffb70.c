/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfffb70
 * RVA: 0x3FFB70
 * Ghidra symbol: FUN_1e5dcfffb70
 * Signature: undefined FUN_1e5dcfffb70(void)
 */

undefined8 FUN_1e5dcfffb70(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  uVar5 = 0;
  if (param_1 == 0) {
    return 2;
  }
  lVar4 = *(longlong *)(param_1 + 0xf8);
  if ((lVar4 == 0) || ((*(byte *)(lVar4 + 4) & 0x20) == 0)) {
    lVar4 = *(longlong *)(param_1 + 0xf0);
    if ((lVar4 == 0) && (lVar4 = *(longlong *)(param_1 + 0xe8), lVar4 == 0)) {
      return 2;
    }
    lVar4 = lVar4 + 0x188;
  }
  else {
    lVar4 = lVar4 + 0x28;
  }
  if (lVar4 == 0) {
    return 2;
  }
  if ((*(longlong *)(lVar4 + 0x88) != 0) &&
     ((*(byte *)(*(longlong *)(lVar4 + 0x88) + 4) & 0x20) != 0)) {
    FUN_1e5dcff7940(*(undefined8 *)(lVar4 + 0x78),5,2);
  }
  *(undefined1 *)(lVar4 + 0x98) = 1;
  lVar2 = FUN_1e5dd0364a0(lVar4,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40));
  if (lVar2 == 0) {
    lVar3 = *(longlong *)(param_2 + 0x40);
    uVar1 = *(undefined8 *)(param_2 + 0x38);
    lVar2 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,lVar3 + 0x30);
    if (lVar2 != 0) {
      FUN_1e5dcffdc70(lVar2,0);
      *(longlong *)(lVar2 + 0x20) = lVar3;
      FUN_1e5dd16b4d0(lVar2 + 0x28,uVar1,lVar3);
      lVar3 = FUN_1e5dd035e60(lVar4,lVar2 + 0x28,*(undefined8 *)(lVar2 + 0x20),lVar2);
      if (lVar3 != 0) goto LAB_1e5dcfffc8b;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar2);
    }
    uVar5 = 0x1b;
  }
  else {
LAB_1e5dcfffc8b:
    FUN_1e5dcffdb20(lVar2,param_2,param_2);
    *(undefined1 *)(param_2 + 0x3d9) = 1;
    *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(lVar4 + 0x38);
    *(longlong *)(lVar4 + 0x38) = *(longlong *)(lVar4 + 0x38) + 1;
    *(longlong *)(lVar4 + 0x30) = *(longlong *)(lVar4 + 0x30) + 1;
  }
  *(undefined1 *)(lVar4 + 0x98) = 0;
  if ((*(longlong *)(lVar4 + 0x88) != 0) &&
     ((*(byte *)(*(longlong *)(lVar4 + 0x88) + 4) & 0x20) != 0)) {
    FUN_1e5dcff7980(*(undefined8 *)(lVar4 + 0x78),5);
  }
  return uVar5;
}

