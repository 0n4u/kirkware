/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9cd90
 * RVA: 0x9CD90
 * Ghidra symbol: FUN_1e5dcc9cd90
 * Signature: undefined FUN_1e5dcc9cd90(void)
 */

void FUN_1e5dcc9cd90(void)

{
  int iVar1;
  HMODULE pHVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [32];
  undefined1 local_38 [40];
  
  pHVar2 = GetModuleHandleA("bin/win64/client.dll");
  FUN_1e5dcf00360();
  FUN_1e5dcc938a0();
  FUN_1e5dcc93aa0();
  if (DAT_1e5dd3ea5f8 == 0) {
    puVar3 = (undefined1 *)FUN_1e5dcc19db0(local_c8,&DAT_1e5dd263f48);
    puVar6 = local_138;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    lVar5 = FUN_1e5dcc52820(pHVar2,local_138);
    if (lVar5 == 0) {
      RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
    }
    else {
      uVar4 = FUN_1e5dcc52a00(lVar5,1,5,1);
      iVar1 = FUN_1e5dcf003f0(uVar4,FUN_1e5dcc9a070,&DAT_1e5dd3ea5f8);
      if (iVar1 == 0) {
        FUN_1e5dcf00990(uVar4);
      }
      else {
        RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
      }
    }
  }
  if (DAT_1e5dd3ea5f0 == 0) {
    puVar3 = (undefined1 *)FUN_1e5dcc19db0(local_b8,&DAT_1e5dd263f98);
    puVar6 = local_128;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    lVar5 = FUN_1e5dcc52820(pHVar2,local_128);
    if (lVar5 == 0) {
      RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
    }
    else {
      uVar4 = FUN_1e5dcc52a00(lVar5,1,5,1);
      iVar1 = FUN_1e5dcf003f0(uVar4,FUN_1e5dcc9a360,&DAT_1e5dd3ea5f0);
      if (iVar1 == 0) {
        FUN_1e5dcf00990(uVar4);
      }
      else {
        RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
      }
    }
  }
  if (DAT_1e5dd3ea5b0 == 0) {
    puVar3 = (undefined1 *)FUN_1e5dcc19db0(local_a8,&DAT_1e5dd263fb8);
    puVar6 = local_118;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    lVar5 = FUN_1e5dcc52820(pHVar2,local_118);
    if (lVar5 == 0) {
      RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
    }
    else {
      uVar4 = FUN_1e5dcc52a00(lVar5,1,5,1);
      iVar1 = FUN_1e5dcf003f0(uVar4,FUN_1e5dcc9a810,&DAT_1e5dd3ea5b0);
      if (iVar1 == 0) {
        FUN_1e5dcf00990(uVar4);
      }
      else {
        RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
      }
    }
  }
  if (DAT_1e5dd3ea5c0 == 0) {
    puVar3 = (undefined1 *)FUN_1e5dcc19db0(local_98,&DAT_1e5dd263f68);
    puVar6 = local_108;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    lVar5 = FUN_1e5dcc52820(pHVar2,local_108);
    if (lVar5 == 0) {
      RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
    }
    else {
      uVar4 = FUN_1e5dcc52a00(lVar5,1,5,1);
      iVar1 = FUN_1e5dcf003f0(uVar4,FUN_1e5dcc9b1f0,&DAT_1e5dd3ea5c0);
      if (iVar1 == 0) {
        FUN_1e5dcf00990(uVar4);
      }
      else {
        RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
      }
    }
  }
  if (DAT_1e5dd3ea610 == 0) {
    puVar3 = (undefined1 *)FUN_1e5dcc19db0(local_88,&DAT_1e5dd263f80);
    puVar6 = local_f8;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    lVar5 = FUN_1e5dcc52820(pHVar2,local_f8);
    if (lVar5 == 0) {
      RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
    }
    else {
      iVar1 = FUN_1e5dcf003f0(lVar5,FUN_1e5dcc9bb80,&DAT_1e5dd3ea610);
      if (iVar1 == 0) {
        FUN_1e5dcf00990(lVar5);
      }
      else {
        RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
      }
    }
  }
  if (DAT_1e5dd3ea5d0 == 0) {
    puVar3 = (undefined1 *)FUN_1e5dcc19db0(local_78,&DAT_1e5dd263fd0);
    puVar6 = local_e8;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    lVar5 = FUN_1e5dcc52820(pHVar2,local_e8);
    if (lVar5 == 0) {
      RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
    }
    else {
      uVar4 = FUN_1e5dcc52a00(lVar5,1,5,1);
      iVar1 = FUN_1e5dcf003f0(uVar4,FUN_1e5dcc9a600,&DAT_1e5dd3ea5d0);
      if (iVar1 == 0) {
        FUN_1e5dcf00990(uVar4);
      }
      else {
        RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
      }
    }
  }
  if (DAT_1e5dd3ea5d8 == 0) {
    puVar3 = (undefined1 *)FUN_1e5dcc19db0(local_68,&DAT_1e5dd263fe0);
    puVar6 = local_d8;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    lVar5 = FUN_1e5dcc52820(pHVar2,local_d8);
    if (lVar5 == 0) {
      RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
    }
    else {
      uVar4 = FUN_1e5dcc52a00(lVar5,1,5,1);
      iVar1 = FUN_1e5dcf003f0(uVar4,FUN_1e5dcc9a730,&DAT_1e5dd3ea5d8);
      if (iVar1 == 0) {
        FUN_1e5dcf00990(uVar4);
      }
      else {
        RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
      }
    }
  }
  uVar4 = FUN_1e5dcc0ca20(local_58,"linker");
  FUN_1e5dcc5d060(uVar4,FUN_1e5dcc9cce0);
  uVar4 = FUN_1e5dcc0ca20(local_38,"linker");
  FUN_1e5dcc599f0(uVar4,FUN_1e5dcc9c940);
  return;
}

