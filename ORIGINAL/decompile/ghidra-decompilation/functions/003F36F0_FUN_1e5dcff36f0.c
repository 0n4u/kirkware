/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff36f0
 * RVA: 0x3F36F0
 * Ghidra symbol: FUN_1e5dcff36f0
 * Signature: undefined FUN_1e5dcff36f0(void)
 */

undefined8 FUN_1e5dcff36f0(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined1 local_18 [16];
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  FUN_1e5dd007230(local_18,param_1,4);
  if ((*(byte *)(*(longlong *)(lVar1 + 0x3e0) + 0x9c) & 0x10) != 0) {
    *param_2 = 1;
    return 0;
  }
  puVar5 = (undefined4 *)FUN_1e5dd010ae0(local_18);
  uVar2 = puVar5[1];
  uVar3 = puVar5[2];
  uVar4 = puVar5[3];
  *(undefined4 *)(lVar1 + 0x208) = *puVar5;
  *(undefined4 *)(lVar1 + 0x20c) = uVar2;
  *(undefined4 *)(lVar1 + 0x210) = uVar3;
  *(undefined4 *)(lVar1 + 0x214) = uVar4;
  if (*(char *)(lVar1 + 0x3be) == '\0') {
    uVar6 = FUN_1e5dd004b20(param_1,lVar1,0,*(undefined8 *)(lVar1 + 0x48),0xffffffff);
    if ((int)uVar6 != 0) goto LAB_1e5dcff3784;
  }
  uVar6 = FUN_1e5dd034f60(param_1);
LAB_1e5dcff3784:
  *param_2 = 0;
  return uVar6;
}

