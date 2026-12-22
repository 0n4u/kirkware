/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd001350
 * RVA: 0x401350
 * Ghidra symbol: FUN_1e5dd001350
 * Signature: undefined FUN_1e5dd001350(void)
 */

longlong FUN_1e5dd001350(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38 [48];
  
  lVar7 = 0;
  lVar8 = -1;
  puVar3 = (undefined8 *)FUN_1e5dd010ae0(&local_48);
  uVar1 = *puVar3;
  uVar2 = puVar3[1];
  FUN_1e5dd036550(param_1,local_38);
  lVar4 = FUN_1e5dd0363d0(local_38);
  while (lVar4 != 0) {
    for (lVar4 = FUN_1e5dcc0eab0(*(undefined8 *)(lVar4 + 0x20)); lVar4 != 0;
        lVar4 = FUN_1e5dcc50d80(lVar4)) {
      lVar5 = FUN_1e5dcc0eaa0(lVar4);
      lVar6 = FUN_1e5dcc50d80(lVar5 + 0x470);
      if (((lVar6 == 0) && (*(char *)(lVar5 + 0x3bd) == '\0')) && (*(char *)(lVar5 + 0x7e1) == '\0')
         ) {
        local_58 = *(undefined4 *)(lVar5 + 0x228);
        uStack_54 = *(undefined4 *)(lVar5 + 0x22c);
        uStack_50 = *(undefined4 *)(lVar5 + 0x230);
        uStack_4c = *(undefined4 *)(lVar5 + 0x234);
        local_48 = uVar1;
        uStack_40 = uVar2;
        lVar6 = FUN_1e5dd010b70(&local_48,&local_58);
        if (lVar8 < lVar6) {
          lVar7 = lVar5;
          lVar8 = lVar6;
        }
      }
    }
    lVar4 = FUN_1e5dd0363d0(local_38);
  }
  return lVar7;
}

