/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd009940
 * RVA: 0x409940
 * Ghidra symbol: FUN_1e5dd009940
 * Signature: undefined FUN_1e5dd009940(void)
 */

undefined8 FUN_1e5dd009940(longlong param_1,undefined8 param_2,undefined1 param_3,char *param_4)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  
  plVar1 = *(longlong **)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x24) == '\0') {
    FUN_1e5dcfe91e0(param_2,param_1,"connect");
    uVar4 = (**(code **)(**(longlong **)(param_1 + 8) + 0x18))
                      (*(longlong **)(param_1 + 8),param_2,param_3,param_4);
    iVar3 = (int)uVar4;
    while( true ) {
      if (iVar3 != 0) {
        return uVar4;
      }
      if (*param_4 == '\0') {
        return uVar4;
      }
      *param_4 = '\0';
      if (*plVar1 != 0) break;
      cVar2 = FUN_1e5dd002380(*(undefined8 *)(param_1 + 8));
      if (cVar2 == '\0') {
        cVar2 = '\x02';
      }
      else {
        cVar2 = *(char *)(*(longlong *)(param_1 + 0x18) + 0x7dd);
        if (((cVar2 != '\0') && (cVar2 != '\x01')) && (cVar2 != '\x02')) {
          FUN_1e5dcfe9190(param_2,"CONNECT tunnel: unsupported ALPN(%d) negotiated",cVar2);
          return 7;
        }
      }
      FUN_1e5dcfe91e0(param_2,param_1,"installing subfilter for HTTP/1.1");
      FUN_1e5dcfe9190(param_2,"CONNECT tunnel: HTTP/1.%d negotiated",cVar2 != '\x01');
      uVar4 = FUN_1e5dd00a510(param_1,param_2);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      *plVar1 = *(longlong *)(param_1 + 8);
      *(uint *)(plVar1 + 1) = (cVar2 != '\x01') + 10;
      uVar4 = (**(code **)(**(longlong **)(param_1 + 8) + 0x18))
                        (*(longlong **)(param_1 + 8),param_2,param_3,param_4);
      iVar3 = (int)uVar4;
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
    *param_4 = '\x01';
  }
  else {
    *param_4 = '\x01';
  }
  return 0;
}

