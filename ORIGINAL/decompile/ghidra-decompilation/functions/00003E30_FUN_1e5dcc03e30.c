/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc03e30
 * RVA: 0x3E30
 * Ghidra symbol: FUN_1e5dcc03e30
 * Signature: undefined FUN_1e5dcc03e30(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc03e30(void)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  lVar2 = DAT_1e5dd769d18;
  if (0x12 < 0x7fffffffffffffffU - DAT_1e5dd769d18) {
    uVar3 = 0xf;
    uVar1 = DAT_1e5dd769d18 + 0x13;
    puVar4 = &DAT_1e5dd769d28;
    puVar5 = &DAT_1e5dd769d08;
    if (0xf < DAT_1e5dd769d20) {
      puVar5 = DAT_1e5dd769d08;
    }
    DAT_1e5dd769d28 = (undefined8 *)0x0;
    uRam000001e5dd769d30 = 0;
    _DAT_1e5dd769d38 = 0;
    DAT_1e5dd769d40 = 0;
    if (0xf < uVar1) {
      uVar3 = uVar1 | 0xf;
      if (uVar3 < 0x8000000000000000) {
        if (uVar3 < 0x16) {
          uVar3 = 0x16;
        }
      }
      else {
        uVar3 = 0x7fffffffffffffff;
      }
      puVar4 = (undefined8 *)FUN_1e5dcc108e0(uVar3 + 1);
      DAT_1e5dd769d28 = puVar4;
    }
    _DAT_1e5dd769d38 = uVar1;
    DAT_1e5dd769d40 = uVar3;
    FUN_1e5dd16b4d0(puVar4,puVar5,lVar2);
    builtin_strncpy((char *)((longlong)puVar4 + lVar2),"server_history.j",0x10);
    *(undefined2 *)((longlong)puVar4 + lVar2 + 0x10) = 0x6f73;
    *(undefined1 *)((longlong)puVar4 + lVar2 + 0x12) = 0x6e;
    *(undefined1 *)((longlong)puVar4 + uVar1) = 0;
    atexit(FUN_1e5dd18bf50);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}

