/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd000280
 * RVA: 0x400280
 * Ghidra symbol: FUN_1e5dd000280
 * Signature: undefined FUN_1e5dd000280(void)
 */

void FUN_1e5dd000280(longlong param_1,longlong param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  char *pcVar5;
  undefined1 local_res8 [8];
  
  if (param_1 != 0) {
    lVar4 = *(longlong *)(param_1 + 0xf8);
    if ((lVar4 == 0) || ((*(byte *)(lVar4 + 4) & 0x20) == 0)) {
      lVar4 = *(longlong *)(param_1 + 0xf0);
      if ((lVar4 == 0) && (lVar4 = *(longlong *)(param_1 + 0xe8), lVar4 == 0)) {
        return;
      }
      lVar4 = lVar4 + 0x188;
    }
    else {
      lVar4 = lVar4 + 0x28;
    }
    if ((lVar4 != 0) &&
       ((lVar3 = FUN_1e5dcc50d80(param_2 + 0x470), lVar3 == 0 || (param_3 != '\0')))) {
      if (*(char *)(lVar4 + 0x98) == '\0') {
        bVar1 = true;
        if ((*(longlong *)(lVar4 + 0x88) != 0) &&
           ((*(byte *)(*(longlong *)(lVar4 + 0x88) + 4) & 0x20) != 0)) {
          FUN_1e5dcff7940(*(undefined8 *)(lVar4 + 0x78),5,2);
        }
        *(undefined1 *)(lVar4 + 0x98) = 1;
      }
      else {
        bVar1 = false;
      }
      if (*(char *)(param_2 + 0x3d9) != '\0') {
        FUN_1e5dd0015c0(lVar4,param_2);
      }
      cVar2 = (**(code **)(lVar4 + 0x90))(param_1,param_2,param_3);
      if (*(longlong *)(param_1 + 0xe8) == 0) {
        FUN_1e5dcfe9190(param_1,"closing connection #%lld",*(undefined8 *)(param_2 + 0x30));
        FUN_1e5dcff9a50(param_1,param_2);
        FUN_1e5dd001750(param_1,param_2);
        if (cVar2 == '\0') {
          FUN_1e5dd001660(param_1,param_2,local_res8);
        }
        FUN_1e5dd002590(param_1,1);
        FUN_1e5dd002590(param_1,0);
        FUN_1e5dcff9ab0(param_1);
        FUN_1e5dcff29d0(param_1,param_2);
      }
      else {
        pcVar5 = "shutting down";
        if (cVar2 != '\0') {
          pcVar5 = "closing";
        }
        FUN_1e5dcfe9190(param_1,"%s connection #%lld",pcVar5,*(undefined8 *)(param_2 + 0x30));
        FUN_1e5dd0010e0(*(longlong *)(param_1 + 0xe8) + 0x188,param_1,param_2,cVar2);
      }
      if (bVar1) {
        *(undefined1 *)(lVar4 + 0x98) = 0;
        if ((*(longlong *)(lVar4 + 0x88) != 0) &&
           ((*(byte *)(*(longlong *)(lVar4 + 0x88) + 4) & 0x20) != 0)) {
          FUN_1e5dcff7980(*(undefined8 *)(lVar4 + 0x78),5);
        }
      }
    }
  }
  return;
}

