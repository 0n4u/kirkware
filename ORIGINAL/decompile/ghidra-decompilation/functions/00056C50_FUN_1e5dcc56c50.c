/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc56c50
 * RVA: 0x56C50
 * Ghidra symbol: FUN_1e5dcc56c50
 * Signature: undefined FUN_1e5dcc56c50(void)
 */

void FUN_1e5dcc56c50(undefined8 param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 local_a8 [8];
  undefined8 local_a0;
  undefined1 local_98 [8];
  undefined8 local_90;
  undefined *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 *local_50;
  code *local_48;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined8 local_10;
  
  local_a0 = param_1;
  puVar2 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76b338,local_40);
  local_78 = *puVar2;
  puVar2 = (undefined8 *)FUN_1e5dcc0e880(&DAT_1e5dd76b338,local_38);
  local_70 = *puVar2;
  FUN_1e5dcc5fa90(&local_90,local_70,local_78,&local_a0);
  uVar3 = FUN_1e5dcc0e870(&DAT_1e5dd76b338,local_30);
  cVar1 = FUN_1e5dcc0e860(&local_90,uVar3);
  if (cVar1 == '\0') {
    local_68 = local_90;
    std::vector<CHN*___ptr64,std::allocator<CHN*___ptr64>_>::erase
              ((vector<CHN*___ptr64,std::allocator<CHN*___ptr64>_> *)&DAT_1e5dd76b338,local_28,
               local_90);
    FUN_1e5dcc60180(&DAT_1e5dd7694f0,&local_a0);
    local_58 = FUN_1e5dcc60130(&DAT_1e5dd769470,local_20,&local_a0);
    local_60 = FUN_1e5dcc0e880(&DAT_1e5dd769470,local_18);
    cVar1 = FUN_1e5dcc0e860(local_58,local_60);
    if (cVar1 == '\0') {
      uVar3 = FUN_1e5dcc613a0(&DAT_1e5dd769470,&local_a0);
      FUN_1e5dcc610b0(&DAT_1e5dd769500,uVar3);
    }
    FUN_1e5dcc612d0(&DAT_1e5dd769470,&local_a0);
  }
  local_88 = &DAT_1e5dd769480;
  FUN_1e5dcc616f0(&DAT_1e5dd769480,local_98);
  FUN_1e5dcc616e0(local_88,local_a8);
  while( true ) {
    cVar1 = FUN_1e5dcc616d0(local_98,local_a8[0]);
    if (cVar1 != '\0') break;
    local_80 = FUN_1e5dcc603c0(local_98);
    local_10 = FUN_1e5dcc05b00(local_80);
    local_50 = (undefined8 *)FUN_1e5dcc5fac0(local_80);
    local_48 = (code *)*local_50;
    (*local_48)(param_1);
    FUN_1e5dcc616b0(local_98);
  }
  return;
}

