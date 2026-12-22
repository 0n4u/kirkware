/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00ab50
 * RVA: 0x40AB50
 * Ghidra symbol: FUN_1e5dd00ab50
 * Signature: undefined FUN_1e5dd00ab50(void)
 */

int FUN_1e5dd00ab50(undefined8 param_1,longlong param_2,longlong param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = FUN_1e5dcfe8420(param_4,"WWW-Authenticate:",0x11);
  if (((iVar2 == 0) || (iVar2 = *(int *)(param_2 + 0x148), iVar2 != 0x191)) &&
     ((iVar2 = FUN_1e5dcfe8420(param_4,"Proxy-authenticate:",0x13), iVar2 == 0 ||
      (iVar2 = *(int *)(param_2 + 0x148), iVar2 != 0x197)))) {
    iVar2 = FUN_1e5dcfe8420(param_4,"Content-Length:",0xf);
    if (iVar2 == 0) {
      cVar1 = FUN_1e5dd027b50(param_4,"Connection:",0xb,"close",5);
      if (cVar1 == '\0') {
        iVar2 = FUN_1e5dcfe8420(param_4,"Transfer-Encoding:",0x12);
        if (iVar2 != 0) {
          if (*(int *)(param_2 + 0x148) - 200U < 100) {
            FUN_1e5dcfe9190(param_2,"Ignoring Transfer-Encoding in CONNECT %03d response");
            return 0;
          }
          cVar1 = FUN_1e5dd027b50(param_4,"Transfer-Encoding:",0x12,"chunked",7);
          if (cVar1 == '\0') {
            return 0;
          }
          FUN_1e5dcfe9190(param_2,"CONNECT responded chunked");
          *(undefined1 *)(param_3 + 0xac) = 1;
          FUN_1e5dd035680(param_2,param_3 + 0x50,1);
          return 0;
        }
        cVar1 = FUN_1e5dd027b50(param_4,"Proxy-Connection:",0x11,"close",5);
        if (cVar1 == '\0') {
          iVar2 = strncmp(param_4,"HTTP/1.",7);
          if (iVar2 != 0) {
            return 0;
          }
          if (1 < (byte)(param_4[7] - 0x30U)) {
            return 0;
          }
          if (param_4[8] != ' ') {
            return 0;
          }
          if (9 < (byte)(param_4[9] - 0x30U)) {
            return 0;
          }
          if (9 < (byte)(param_4[10] - 0x30U)) {
            return 0;
          }
          if (9 < (byte)(param_4[0xb] - 0x30U)) {
            return 0;
          }
          if ((byte)(param_4[0xc] - 0x30U) < 10) {
            return 0;
          }
          iVar2 = (int)param_4[0xb] + (((int)param_4[10] + param_4[9] * 10) * 5 + -0xa68) * 2;
          *(int *)(param_2 + 0x148) = iVar2;
          *(int *)(param_2 + 0x137c) = iVar2;
          return 0;
        }
      }
      *(undefined1 *)(param_3 + 0xad) = 1;
    }
    else if (*(int *)(param_2 + 0x148) - 200U < 100) {
      FUN_1e5dcfe9190(param_2,"Ignoring Content-Length in CONNECT %03d response");
    }
    else {
      FUN_1e5dd014aa0(param_4 + 0xf,0,10,param_3 + 0xa0);
    }
  }
  else {
    lVar3 = FUN_1e5dd027c20(param_4);
    if (lVar3 == 0) {
      return 0x1b;
    }
    FUN_1e5dcfe91e0(param_2,param_1,"CONNECT: fwd auth header \'%s\'",param_4);
    iVar2 = FUN_1e5dd027f40(param_2,iVar2 == 0x197,lVar3);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return 0;
}

