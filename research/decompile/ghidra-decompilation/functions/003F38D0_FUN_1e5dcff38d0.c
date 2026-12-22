/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff38d0
 * RVA: 0x3F38D0
 * Ghidra symbol: FUN_1e5dcff38d0
 * Signature: undefined FUN_1e5dcff38d0(void)
 */

longlong FUN_1e5dcff38d0(longlong param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined1 uVar7;
  longlong lVar8;
  undefined4 *puVar9;
  longlong lVar10;
  undefined1 local_18 [16];
  
  lVar8 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x7e8);
  if (lVar8 == 0) {
    return 0;
  }
  *(undefined8 *)(lVar8 + 0x238) = 0xffffffffffffffff;
  *(undefined8 *)(lVar8 + 0x240) = 0xffffffffffffffff;
  *(undefined8 *)(lVar8 + 0x400) = 0xffffffffffffffff;
  *(undefined8 *)(lVar8 + 0x408) = 0xffffffffffffffff;
  *(undefined8 *)(lVar8 + 0x30) = 0xffffffffffffffff;
  *(undefined4 *)(lVar8 + 0x174) = 0xffffffff;
  *(undefined4 *)(lVar8 + 0x7cc) = 0xffffffff;
  FUN_1e5dd004d60(lVar8,1);
  puVar9 = (undefined4 *)FUN_1e5dd010ae0(local_18);
  uVar2 = *puVar9;
  uVar3 = puVar9[1];
  uVar4 = puVar9[2];
  uVar5 = puVar9[3];
  *(undefined4 *)(lVar8 + 0x218) = uVar2;
  *(undefined4 *)(lVar8 + 0x21c) = uVar3;
  *(undefined4 *)(lVar8 + 0x220) = uVar4;
  *(undefined4 *)(lVar8 + 0x224) = uVar5;
  *(undefined4 *)(lVar8 + 0x3f0) = uVar2;
  *(undefined4 *)(lVar8 + 0x3f4) = uVar3;
  *(undefined4 *)(lVar8 + 0x3f8) = uVar4;
  *(undefined4 *)(lVar8 + 0x3fc) = uVar5;
  cVar1 = *(char *)(param_1 + 0x6aa);
  *(char *)(lVar8 + 0x104) = cVar1;
  *(undefined1 *)(lVar8 + 0xcc) = 4;
  if ((*(char **)(param_1 + 0x830) == (char *)0x0) || (**(char **)(param_1 + 0x830) == '\0')) {
    bVar6 = false;
    *(undefined1 *)(lVar8 + 0x3bc) = 0;
LAB_1e5dcff3a92:
    *(undefined1 *)(lVar8 + 0x3b8) = 0;
    if (bVar6) {
      uVar7 = 1;
      goto LAB_1e5dcff39c1;
    }
  }
  else {
    bVar6 = true;
    *(undefined1 *)(lVar8 + 0x3bc) = 1;
    if (((cVar1 != '\0') && (1 < (byte)(cVar1 - 1U))) && (cVar1 != '\x03')) goto LAB_1e5dcff3a92;
    *(undefined1 *)(lVar8 + 0x3b8) = 1;
  }
  uVar7 = 0;
LAB_1e5dcff39c1:
  *(undefined1 *)(lVar8 + 0x3b9) = uVar7;
  if ((*(char **)(param_1 + 0x838) != (char *)0x0) && (**(char **)(param_1 + 0x838) != '\0')) {
    *(undefined1 *)(lVar8 + 0x3bc) = 1;
    *(undefined1 *)(lVar8 + 0x3b9) = 1;
  }
  *(bool *)(lVar8 + 0x3ba) = *(longlong *)(param_1 + 0x1340) != 0;
  *(undefined1 *)(lVar8 + 0x3bb) = *(undefined1 *)(param_1 + 0xa45);
  *(undefined1 *)(lVar8 + 0x3c7) = *(undefined1 *)(param_1 + 0xa4a);
  *(undefined1 *)(lVar8 + 0x3c8) = *(undefined1 *)(param_1 + 0xa4b);
  *(undefined1 *)(lVar8 + 0x7df) = *(undefined1 *)(param_1 + 0xa39);
  *(undefined1 *)(lVar8 + 0x7e1) = *(undefined1 *)(param_1 + 0xa3a);
  *(undefined1 *)(lVar8 + 0x7de) = 3;
  FUN_1e5dcffdc70(lVar8 + 0x470,0);
  if (*(longlong *)(param_1 + 0x7f0) != 0) {
    lVar10 = (*(code *)PTR_FUN_1e5dd2f6db0)();
    *(longlong *)(lVar8 + 0x7b8) = lVar10;
    if (lVar10 == 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar8);
      return 0;
    }
  }
  *(undefined2 *)(lVar8 + 0x7c0) = *(undefined2 *)(param_1 + 0xa30);
  *(undefined2 *)(lVar8 + 0x7d8) = *(undefined2 *)(param_1 + 0xa2e);
  *(undefined8 *)(lVar8 + 0x20) = *(undefined8 *)(param_1 + 0x2a8);
  *(undefined8 *)(lVar8 + 0x28) = *(undefined8 *)(param_1 + 0x2b0);
  *(undefined8 *)(lVar8 + 0x228) = *(undefined8 *)(lVar8 + 0x218);
  *(undefined8 *)(lVar8 + 0x230) = *(undefined8 *)(lVar8 + 0x220);
  return lVar8;
}

