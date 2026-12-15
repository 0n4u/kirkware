/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00ae10
 * RVA: 0x40AE10
 * Ghidra symbol: FUN_1e5dd00ae10
 * Signature: undefined FUN_1e5dd00ae10(void)
 */

ulonglong FUN_1e5dd00ae10(longlong param_1,longlong param_2,longlong param_3,undefined1 *param_4)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  char local_res8 [8];
  longlong local_res10;
  undefined8 local_res20;
  
  *param_4 = 0;
  bVar1 = false;
  cVar2 = FUN_1e5dd0027b0(param_2,*(undefined4 *)(param_1 + 0x20));
  if (cVar2 == '\0') {
LAB_1e5dd00b164:
    uVar9 = 0;
  }
  else {
    if (*(int *)(param_3 + 0x98) == 0) {
LAB_1e5dd00b133:
      uVar9 = 0;
      if (bVar1) {
        *param_4 = 1;
        return 0x38;
      }
    }
    else {
      do {
        uVar3 = FUN_1e5dd002e40(param_2,*(undefined4 *)(param_1 + 0x20),local_res8,1,&local_res10);
        if (uVar3 == 0x51) goto LAB_1e5dd00b164;
        iVar4 = FUN_1e5dd007590(param_2);
        if (iVar4 != 0) {
          return 0x2a;
        }
        if (uVar3 != 0) {
          *(undefined4 *)(param_3 + 0x98) = 0;
          *param_4 = 1;
          return (ulonglong)uVar3;
        }
        uVar9 = 0;
        if (local_res10 < 1) {
          if (((*(int *)(param_2 + 0x224) == 0) || (*(int *)(param_2 + 0xd30) == 0)) ||
             (*(longlong *)(param_2 + 0x1338) == 0)) {
            bVar1 = true;
            FUN_1e5dcfe90a0(param_2,"Proxy CONNECT aborted");
          }
          else {
            *(undefined1 *)(param_3 + 0xad) = 1;
            FUN_1e5dcfe9190(param_2,"Proxy CONNECT connection closed");
            bVar1 = false;
          }
          *(undefined4 *)(param_3 + 0x98) = 0;
          goto LAB_1e5dd00b133;
        }
        if (*(int *)(param_3 + 0x98) == 2) {
          if (*(longlong *)(param_3 + 0xa0) == 0) {
            if (*(char *)(param_3 + 0xac) != '\0') {
              local_res20 = 0;
              uVar6 = FUN_1e5dd035650(param_2,param_3 + 0x50,local_res8,1,&local_res20);
              uVar9 = uVar6 & 0xffffffff;
              if ((int)uVar6 != 0) {
                return uVar6;
              }
              cVar2 = FUN_1e5dd035640(param_2,param_3 + 0x50);
              if (cVar2 != '\0') {
                FUN_1e5dcfe9190(param_2,"chunk reading DONE");
                *(undefined4 *)(param_3 + 0x98) = 0;
              }
            }
          }
          else {
            lVar5 = *(longlong *)(param_3 + 0xa0) + -1;
            *(longlong *)(param_3 + 0xa0) = lVar5;
            if (lVar5 < 1) {
              *(undefined4 *)(param_3 + 0x98) = 0;
              *param_4 = 1;
              goto LAB_1e5dd00b0a9;
            }
          }
        }
        else {
          iVar4 = thunk_FUN_1e5dcfe86d0(param_3,local_res8,1);
          if (iVar4 != 0) {
            FUN_1e5dcfe90a0(param_2,"CONNECT response too large");
            return 0x38;
          }
          if (local_res8[0] == '\n') {
            *(longlong *)(param_3 + 0x48) = *(longlong *)(param_3 + 0x48) + 1;
            pcVar7 = (char *)FUN_1e5dcc0eab0(param_3);
            uVar8 = FUN_1e5dcc0eaa0(param_3);
            FUN_1e5dcfe8fc0(param_2,1,pcVar7,uVar8);
            uVar10 = 0x14;
            if (*(longlong *)(param_3 + 0x48) == 1) {
              uVar10 = 0x1c;
            }
            uVar9 = FUN_1e5dcfe71b0(param_2,uVar10,pcVar7,uVar8);
            if ((int)uVar9 != 0) {
              return uVar9;
            }
            uVar6 = FUN_1e5dd027a40(param_2,uVar8,1);
            uVar9 = uVar6 & 0xffffffff;
            if ((int)uVar6 != 0) {
              return uVar6;
            }
            if ((*pcVar7 == '\r') || (*pcVar7 == '\n')) {
              if ((*(int *)(param_2 + 0x148) == 0x197) && (*(char *)(param_2 + 0x135d) == '\0')) {
                *(undefined4 *)(param_3 + 0x98) = 2;
                if (*(longlong *)(param_3 + 0xa0) == 0) {
                  if (*(char *)(param_3 + 0xac) == '\0') {
                    FUN_1e5dcfe91e0(param_2,param_1,"CONNECT: no content-length or chunked");
                    goto LAB_1e5dd00b084;
                  }
                  FUN_1e5dcfe9190(param_2,"Ignore chunked response-body");
                }
                else {
                  FUN_1e5dcfe9190(param_2,"Ignore %lld bytes of response-body");
                }
              }
              else {
LAB_1e5dd00b084:
                *(undefined4 *)(param_3 + 0x98) = 0;
              }
            }
            else {
              uVar6 = FUN_1e5dd00ab50(param_1,param_2,param_3,pcVar7);
              uVar9 = uVar6 & 0xffffffff;
              if ((int)uVar6 != 0) {
                return uVar6;
              }
              FUN_1e5dcfe85c0(param_3);
            }
          }
        }
      } while (*(int *)(param_3 + 0x98) != 0);
    }
    *param_4 = 1;
    if ((int)uVar9 == 0) {
LAB_1e5dd00b0a9:
      if (99 < *(int *)(param_2 + 0x137c) - 200U) {
        uVar3 = FUN_1e5dd027cf0(param_2);
        uVar9 = (ulonglong)uVar3;
      }
    }
  }
  return uVar9;
}

