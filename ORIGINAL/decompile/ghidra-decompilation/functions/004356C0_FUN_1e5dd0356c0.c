/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0356c0
 * RVA: 0x4356C0
 * Ghidra symbol: FUN_1e5dd0356c0
 * Signature: undefined FUN_1e5dd0356c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd0356c0(longlong param_1,longlong param_2,undefined1 *param_3,ulonglong param_4)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  undefined1 auStack_4a8 [32];
  longlong *local_488;
  char *local_480;
  char local_478 [8];
  longlong *local_470;
  longlong local_468;
  undefined1 local_460;
  undefined8 local_45f;
  undefined2 local_457;
  undefined1 local_448 [1024];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_4a8;
  lVar1 = *(longlong *)(param_2 + 0x10);
  uVar6 = 0x10000;
  if (param_4 < 0x10000) {
    uVar6 = param_4;
  }
  if (uVar6 < 0x400) {
    lVar5 = 0x400;
  }
  else {
    lVar5 = uVar6 - 0xc;
  }
  local_480 = local_478;
  puVar7 = local_448;
  if (0x3ff < uVar6) {
    puVar7 = param_3;
  }
  local_488 = &local_468;
  uVar6 = FUN_1e5dcfe7520(param_1,*(undefined8 *)(param_2 + 8),puVar7,lVar5);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  if (local_478[0] != (char)uVar6) {
    *(undefined1 *)(lVar1 + 0x60) = 1;
  }
  if (local_468 != 0) {
    local_460 = 0;
    local_45f = 0;
    local_457 = 0;
    iVar3 = FUN_1e5dcfe9aa0(&local_460,0xb,"%zx\r\n");
    if (iVar3 < 1) {
      return 0x1a;
    }
    uVar4 = FUN_1e5dcfe88c0(lVar1 + 0x20,&local_460,(longlong)iVar3,&local_470);
    if ((uVar4 == 0) &&
       (uVar4 = FUN_1e5dcfe88c0(lVar1 + 0x20,puVar7,local_468,&local_470), uVar4 == 0)) {
      uVar4 = FUN_1e5dcfe88c0(lVar1 + 0x20,&DAT_1e5dd26904c,2,&local_470);
    }
    FUN_1e5dcfe93b0(param_1,"http_chunk, made chunk of %zu bytes -> %d",local_468,uVar4);
    if (uVar4 != 0) {
      return (ulonglong)uVar4;
    }
  }
  if (*(char *)(lVar1 + 0x60) == '\0') {
    uVar6 = 0;
  }
  else {
    lVar1 = *(longlong *)(param_2 + 0x10);
    local_470 = (longlong *)0x0;
    if (*(longlong *)(param_1 + 0xa18) == 0) {
      FUN_1e5dcfe93b0(param_1,"http_chunk, added last, empty chunk");
      uVar6 = FUN_1e5dcfe88c0(lVar1 + 0x20,"0\r\n\r\n",5,&local_460);
    }
    else {
      uVar4 = FUN_1e5dcfe88c0(lVar1 + 0x20,&DAT_1e5dd1bc71c,3,&local_460);
      if (uVar4 == 0) {
        FUN_1e5dcffa720(param_1,1);
        iVar3 = (**(code **)(param_1 + 0xa18))(&local_470,*(undefined8 *)(param_1 + 0xa10));
        FUN_1e5dcffa720(param_1,0);
        plVar2 = local_470;
        if (iVar3 == 0) {
          for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[1]) {
            lVar5 = FUN_1e5dd0bdd7c(*plVar2,0x3a);
            if ((lVar5 == 0) || (*(char *)(lVar5 + 1) != ' ')) {
              FUN_1e5dcfe9190(param_1,"Malformatted trailing header, skipping trailer");
            }
            else {
              lVar5 = -1;
              do {
                lVar5 = lVar5 + 1;
              } while (*(char *)(*plVar2 + lVar5) != '\0');
              uVar4 = FUN_1e5dcfe88c0(lVar1 + 0x20,*plVar2,lVar5,&local_460);
              if ((uVar4 != 0) ||
                 (uVar4 = FUN_1e5dcfe88c0(lVar1 + 0x20,&DAT_1e5dd26904c,2,&local_460), uVar4 != 0))
              goto LAB_1e5dd035986;
            }
          }
          uVar4 = FUN_1e5dcfe88c0(lVar1 + 0x20,&DAT_1e5dd26904c,2,&local_460);
        }
        else {
          FUN_1e5dcfe90a0(param_1,"operation aborted by trailing headers callback");
          uVar4 = 0x2a;
        }
      }
LAB_1e5dd035986:
      FUN_1e5dcfe2000(local_470);
      FUN_1e5dcfe93b0(param_1,"http_chunk, added last chunk with trailers from client -> %d",uVar4);
      uVar6 = (ulonglong)uVar4;
    }
  }
  return uVar6;
}

