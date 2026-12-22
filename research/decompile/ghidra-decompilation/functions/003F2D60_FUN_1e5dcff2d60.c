/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff2d60
 * RVA: 0x3F2D60
 * Ghidra symbol: FUN_1e5dcff2d60
 * Signature: undefined FUN_1e5dcff2d60(void)
 */

int FUN_1e5dcff2d60(longlong param_1,char *param_2,undefined1 *param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  longlong local_res8;
  undefined1 local_28 [16];
  
  *param_2 = '\0';
  FUN_1e5dcffe8a0(param_1 + 0x100,param_1);
  iVar5 = FUN_1e5dcff3b00(param_1,&local_res8,param_2);
  if (iVar5 == 0) {
    uVar6 = FUN_1e5dcc50d80(local_res8 + 0x470);
    if (1 < uVar6) {
      *param_3 = 1;
      return 0;
    }
    if (*param_2 != '\0') {
      return 0;
    }
    lVar1 = *(longlong *)(param_1 + 0x18);
    FUN_1e5dd007230(local_28,param_1,4);
    if ((*(byte *)(*(longlong *)(lVar1 + 0x3e0) + 0x9c) & 0x10) != 0) {
      *param_3 = 1;
      return 0;
    }
    puVar7 = (undefined4 *)FUN_1e5dd010ae0(local_28);
    uVar2 = puVar7[1];
    uVar3 = puVar7[2];
    uVar4 = puVar7[3];
    *(undefined4 *)(lVar1 + 0x208) = *puVar7;
    *(undefined4 *)(lVar1 + 0x20c) = uVar2;
    *(undefined4 *)(lVar1 + 0x210) = uVar3;
    *(undefined4 *)(lVar1 + 0x214) = uVar4;
    if ((*(char *)(lVar1 + 0x3be) != '\0') ||
       (iVar5 = FUN_1e5dd004b20(param_1,lVar1,0,*(undefined8 *)(lVar1 + 0x48),0xffffffff),
       iVar5 == 0)) {
      iVar5 = FUN_1e5dd034f60(param_1);
    }
    *param_3 = 0;
  }
  if (((iVar5 != 0x59) && (iVar5 != 0)) && (local_res8 != 0)) {
    FUN_1e5dcff9ab0(param_1);
    FUN_1e5dd000280(param_1,local_res8,1);
  }
  return iVar5;
}

