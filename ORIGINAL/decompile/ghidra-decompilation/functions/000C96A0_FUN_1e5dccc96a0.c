/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc96a0
 * RVA: 0xC96A0
 * Ghidra symbol: FUN_1e5dccc96a0
 * Signature: undefined FUN_1e5dccc96a0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dccc973e) */

void FUN_1e5dccc96a0(void)

{
  char cVar1;
  char *pcVar2;
  undefined1 local_38 [8];
  undefined1 local_30 [48];
  
  do {
    FUN_1e5dcc0f4c0(local_30);
    FUN_1e5dcccda20(&DAT_1e5dd3e4ee0,local_30);
    cVar1 = FUN_1e5dcc0f3a0(local_30);
    if ((cVar1 == '\0') && (pcVar2 = (char *)FUN_1e5dcc29df0(local_30), *pcVar2 == '\r')) {
      FUN_1e5dcc29e10(local_30);
    }
    FUN_1e5dcc29aa0(local_38,&DAT_1e5dd2f9eb0);
    thunk_FUN_1e5dcc2a090(&DAT_1e5dd76b380,local_30);
    FUN_1e5dcc29a90(local_38);
    thunk_FUN_1e5dcc10ce0(local_30);
  } while( true );
}

