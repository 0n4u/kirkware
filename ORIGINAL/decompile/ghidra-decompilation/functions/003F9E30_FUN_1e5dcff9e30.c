/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff9e30
 * RVA: 0x3F9E30
 * Ghidra symbol: FUN_1e5dcff9e30
 * Signature: undefined FUN_1e5dcff9e30(void)
 */

undefined4 *
FUN_1e5dcff9e30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined1 local_38 [32];
  
  puVar2 = (undefined4 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x270);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0xbab1e;
    FUN_1e5dd013900(puVar2 + 0x2e,param_3);
    FUN_1e5dd0363b0(puVar2 + 0x4a,param_1,&LAB_1e5dcffb6a0,&LAB_1e5dcffb690,thunk_FUN_1e5dd0e06e0);
    FUN_1e5dd0363b0(puVar2 + 0x56,0x17,&LAB_1e5dd036560,FUN_1e5dd036590,_guard_check_icall);
    iVar1 = FUN_1e5dd000990(puVar2 + 0x62,FUN_1e5dcff3240,puVar2,0,param_2);
    if ((iVar1 == 0) && (iVar1 = FUN_1e5dd011330(param_4,2,puVar2 + 0x3a), iVar1 == 0)) {
      FUN_1e5dcffdc70(puVar2 + 4,0);
      FUN_1e5dcffdc70(puVar2 + 0xc,0);
      FUN_1e5dcffdc70(puVar2 + 0x14,0);
      FUN_1e5dcffdc70(puVar2 + 0x1c,0);
      *(undefined1 *)((longlong)puVar2 + 0x269) = 1;
      puVar2[0x98] = 100;
      puVar2[0x90] = 0xffffffff;
      lVar3 = WSACreateEvent();
      *(longlong *)(puVar2 + 0x96) = lVar3;
      if (lVar3 != 0) {
        return puVar2;
      }
    }
    FUN_1e5dd036550(puVar2 + 0x4a,local_38);
    lVar3 = FUN_1e5dd0363d0(local_38);
    while (lVar3 != 0) {
      FUN_1e5dd036320(*(undefined8 *)(lVar3 + 0x20));
      lVar3 = FUN_1e5dd0363d0(local_38);
    }
    FUN_1e5dd036320(puVar2 + 0x4a);
    FUN_1e5dd036320(puVar2 + 0x56);
    FUN_1e5dd036320(puVar2 + 0x2e);
    FUN_1e5dd000210(puVar2 + 0x62);
    FUN_1e5dd011410(*(undefined8 *)(puVar2 + 0x3a));
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar2);
  }
  return (undefined4 *)0x0;
}

