/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfebb00
 * RVA: 0x3EBB00
 * Ghidra symbol: FUN_1e5dcfebb00
 * Signature: undefined FUN_1e5dcfebb00(void)
 */

undefined4
FUN_1e5dcfebb00(longlong *param_1,undefined8 param_2,longlong param_3,longlong *param_4,
               size_t param_5)

{
  undefined1 *puVar1;
  void *_Buf1;
  int iVar2;
  longlong lVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  if ((*(char *)(param_1[3] + 0x3bb) == '\0') ||
     (lVar3 = 0x7dd, ((byte)*(undefined4 *)(*param_1 + 8) & 10) != 10)) {
    lVar3 = 0x7dc;
  }
  _Buf1 = *(void **)(param_3 + 0x60);
  puVar1 = (undefined1 *)(param_1[3] + lVar3);
  if (_Buf1 == (void *)0x0) {
    if ((param_4 == (longlong *)0x0) || (param_5 == 0)) {
      *puVar1 = 0;
      pcVar5 = "ALPN: deferred handshake for early data without specific protocol.";
      if (*(int *)(param_3 + 0xb8) != 1) {
        pcVar5 = "ALPN: server did not agree on a protocol. Uses default.";
      }
      FUN_1e5dcfe9190(param_2,pcVar5);
    }
    else {
      lVar3 = FUN_1e5dd16bb50(param_4,0,param_5);
      if (lVar3 == 0) {
        lVar3 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(param_5 + 1);
        *(longlong *)(param_3 + 0x60) = lVar3;
        if (lVar3 == 0) {
          uVar6 = 0x1b;
        }
        else {
          FUN_1e5dd16b4d0(lVar3,param_4,param_5);
          *(undefined1 *)(param_5 + *(longlong *)(param_3 + 0x60)) = 0;
          if ((param_5 == 8) && (*param_4 == 0x312e312f70747468)) {
            *puVar1 = 2;
            pcVar5 = "ALPN: deferred handshake for early data using \'%.*s\'.";
            if (*(int *)(param_3 + 0xb8) != 1) {
              pcVar5 = "ALPN: server accepted %.*s";
            }
            FUN_1e5dcfe9190(param_2,pcVar5,8,param_4);
          }
          else {
            *puVar1 = 0;
            FUN_1e5dcfe90a0(param_2,"unsupported ALPN protocol: \'%.*s\'",param_5 & 0xffffffff,
                            param_4);
          }
        }
      }
      else {
        FUN_1e5dcfe90a0(param_2,"ALPN: server selected protocol contains NUL. Refusing to continue."
                       );
        uVar6 = 0x23;
      }
    }
  }
  else if (param_5 == 0) {
    FUN_1e5dcfe90a0(param_2,
                    "ALPN: asked for \'%s\' from previous session, but server did not confirm it. Refusing to continue."
                    ,_Buf1);
    uVar6 = 0x23;
  }
  else {
    sVar4 = 0xffffffffffffffff;
    do {
      sVar4 = sVar4 + 1;
    } while (*(char *)((longlong)_Buf1 + sVar4) != '\0');
    if ((sVar4 == param_5) && (iVar2 = memcmp(_Buf1,param_4,param_5), iVar2 == 0)) {
      FUN_1e5dcfe9190(param_2,"ALPN: server confirmed to use \'%s\'",_Buf1);
    }
    else {
      FUN_1e5dcfe90a0(param_2,
                      "ALPN: asked for \'%s\' from previous session, but server selected \'%.*s\'. Refusing to continue."
                      ,_Buf1,param_5 & 0xffffffff,param_4);
      uVar6 = 0x23;
    }
  }
  return uVar6;
}

