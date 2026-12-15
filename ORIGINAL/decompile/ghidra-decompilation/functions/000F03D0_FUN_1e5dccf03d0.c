/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf03d0
 * RVA: 0xF03D0
 * Ghidra symbol: FUN_1e5dccf03d0
 * Signature: undefined FUN_1e5dccf03d0(void)
 */

undefined4 FUN_1e5dccf03d0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  puVar3 = (undefined8 *)FUN_1e5dcc1eb10(param_2,local_50);
  uVar4 = *puVar3;
  puVar3 = (undefined8 *)FUN_1e5dcc1eaf0(param_2,local_48);
  uVar5 = *puVar3;
  puVar3 = (undefined8 *)FUN_1e5dcc1eb10(param_2,local_40);
  FUN_1e5dcc84cf0(local_38,*puVar3,uVar5,uVar4,toupper);
  uVar4 = FUN_1e5dcc0ede0(param_1 + 0x58,local_30,param_2);
  uVar5 = FUN_1e5dcc0e870(param_1 + 0x58,local_28);
  cVar2 = FUN_1e5dcc0e860(uVar4,uVar5);
  if (cVar2 == '\0') {
    uVar4 = FUN_1e5dcd02bb0(param_1 + 0x58,param_2);
    uVar5 = FUN_1e5dcc0ede0(uVar4,local_20,param_3);
    uVar6 = FUN_1e5dcc0e870(uVar4,local_18);
    cVar2 = FUN_1e5dcc0e860(uVar5,uVar6);
    if (cVar2 == '\0') {
      puVar7 = (undefined4 *)FUN_1e5dcc0f260(uVar4,param_3);
      uVar1 = *puVar7;
      thunk_FUN_1e5dcc10ce0(param_2);
      thunk_FUN_1e5dcc10ce0(param_3);
      return uVar1;
    }
  }
  thunk_FUN_1e5dcc10ce0(param_2);
  thunk_FUN_1e5dcc10ce0(param_3);
  return 0;
}

