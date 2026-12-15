/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc67f0
 * RVA: 0xC67F0
 * Ghidra symbol: FUN_1e5dccc67f0
 * Signature: undefined FUN_1e5dccc67f0(void)
 */

void FUN_1e5dccc67f0(undefined8 param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong unaff_GS_OFFSET;
  char *local_110;
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76e610) &&
     (FUN_1e5dd09be68(&DAT_1e5dd76e610), DAT_1e5dd76e610 == -1)) {
    atexit(FUN_1e5dd18ad20);
    _Init_thread_footer(&DAT_1e5dd76e610);
  }
  bVar1 = true;
  local_110 = (char *)FUN_1e5dcc0f3c0(param_1);
  pcVar4 = (char *)FUN_1e5dcc79550(param_1);
  do {
    if (local_110 == pcVar4) {
LAB_1e5dccc68d1:
      if (bVar1) {
        uVar5 = FUN_1e5dcc35ad0(&DAT_1e5dd3e4d20,param_1);
        FUN_1e5dcccfbd0(uVar5,FUN_1e5dcccda00);
        DAT_1e5dd76bce9 = '\0';
      }
      else {
        cVar2 = FUN_1e5dcc29960(param_1,&DAT_1e5dd261cfc);
        if (cVar2 == '\0') {
          if ((0 < DAT_1e5dd76bcec) &&
             (cVar2 = FUN_1e5dcc120e0(param_1,&DAT_1e5dd2faad0), cVar2 != '\0')) {
            DAT_1e5dd76bcec = DAT_1e5dd76bcec + 1;
            if (DAT_1e5dd76bce9 != '\0') {
              FUN_1e5dccc6710(1);
            }
            FUN_1e5dccc6670();
            uVar5 = FUN_1e5dcc17160(local_28,DAT_1e5dd76bcec);
            uVar6 = FUN_1e5dcc0e560(local_48,&DAT_1e5dd2faad0,&DAT_1e5dd25fcfc);
            uVar5 = FUN_1e5dcc5fa60(local_68,uVar6,uVar5);
            uVar5 = FUN_1e5dcc35a60(local_88,uVar5,&DAT_1e5dd266744);
            uVar5 = FUN_1e5dcc35ad0(&DAT_1e5dd3e4d20,uVar5);
            FUN_1e5dcccfbd0(uVar5,FUN_1e5dcccda00);
            thunk_FUN_1e5dcc10ce0(local_88);
            thunk_FUN_1e5dcc10ce0(local_68);
            thunk_FUN_1e5dcc10ce0(local_48);
            thunk_FUN_1e5dcc10ce0(local_28);
            DAT_1e5dd76bce9 = 0;
            return;
          }
          FUN_1e5dcc2a060(&DAT_1e5dd2faad0,param_1);
          DAT_1e5dd76bcec = 1;
          DAT_1e5dd76bce9 = '\0';
          uVar5 = FUN_1e5dcc35ad0(&DAT_1e5dd3e4d20,param_1);
          FUN_1e5dcccfbd0(uVar5,FUN_1e5dcccda00);
        }
        else {
          if (DAT_1e5dd76bce9 == '\0') {
            DAT_1e5dd76bce9 = '\x01';
          }
          else {
            FUN_1e5dcc29f50(&DAT_1e5dd2faad0);
          }
          FUN_1e5dcccfbd0(&DAT_1e5dd3e4d20,FUN_1e5dccccbf0);
        }
      }
      return;
    }
    cVar2 = *local_110;
    iVar3 = isspace((int)cVar2);
    if ((iVar3 == 0) || (cVar2 == '\n')) {
      bVar1 = false;
      goto LAB_1e5dccc68d1;
    }
    local_110 = local_110 + 1;
  } while( true );
}

