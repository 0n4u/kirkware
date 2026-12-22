/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf01c0
 * RVA: 0xF01C0
 * Ghidra symbol: FUN_1e5dccf01c0
 * Signature: undefined FUN_1e5dccf01c0(void)
 */

undefined1 FUN_1e5dccf01c0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  puVar2 = (undefined8 *)FUN_1e5dcc1eb10(param_2,local_50);
  uVar3 = *puVar2;
  puVar2 = (undefined8 *)FUN_1e5dcc1eaf0(param_2,local_48);
  uVar4 = *puVar2;
  puVar2 = (undefined8 *)FUN_1e5dcc1eb10(param_2,local_40);
  FUN_1e5dcc84cf0(local_38,*puVar2,uVar4,uVar3,toupper);
  uVar3 = FUN_1e5dcc0ede0(param_1 + 0x58,local_30,param_2);
  uVar4 = FUN_1e5dcc0e870(param_1 + 0x58,local_28);
  cVar1 = FUN_1e5dcc0e860(uVar3,uVar4);
  if (cVar1 == '\0') {
    uVar3 = FUN_1e5dcd02bb0(param_1 + 0x58,param_2);
    uVar4 = FUN_1e5dcc0ede0(uVar3,local_20,param_3);
    uVar3 = FUN_1e5dcc0e870(uVar3,local_18);
    cVar1 = FUN_1e5dcc0e860(uVar4,uVar3);
    if (cVar1 == '\0') {
      thunk_FUN_1e5dcc10ce0(param_2);
      thunk_FUN_1e5dcc10ce0(param_3);
      return 1;
    }
  }
  thunk_FUN_1e5dcc10ce0(param_2);
  thunk_FUN_1e5dcc10ce0(param_3);
  return 0;
}

