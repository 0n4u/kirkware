/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff0b30
 * RVA: 0x3F0B30
 * Ghidra symbol: FUN_1e5dcff0b30
 * Signature: undefined FUN_1e5dcff0b30(void)
 */

int FUN_1e5dcff0b30(longlong param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  undefined8 in_stack_ffffffffffffffc0;
  longlong lVar5;
  undefined4 uVar6;
  
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffffc0 >> 0x20);
  piVar1 = *(int **)(param_1 + 0x10);
  iVar3 = 7;
  if (*(char *)(param_1 + 0x24) == '\0') {
    *param_4 = 0;
    if (*(longlong *)(piVar1 + 0x26) == -1) {
      iVar3 = FUN_1e5dcff1d10();
      if (iVar3 == 0) {
        if (*piVar1 == 5) {
          piVar2 = *(int **)(param_1 + 0x10);
          iVar3 = connect(*(SOCKET *)(piVar2 + 0x26),(sockaddr *)(piVar2 + 6),piVar2[5]);
          if (iVar3 == -1) {
            iVar3 = WSAGetLastError();
            iVar3 = FUN_1e5dcff24b0(param_2,piVar2 + 0x28,iVar3);
            if (iVar3 != 0) {
              return iVar3;
            }
          }
          else {
            *(undefined1 *)((longlong)piVar2 + 0x153) = 1;
            FUN_1e5dcff22a0(param_1,param_2);
            lVar5 = (longlong)piVar2 + 0xce;
            puVar4 = &DAT_1e5dd1af9e4;
            if (*piVar2 == 5) {
              puVar4 = &DAT_1e5dd1aff64;
            }
            FUN_1e5dcfe91e0(param_2,param_1,"%s socket %qd connected: [%s:%d] -> [%s:%d]",puVar4,
                            *(undefined8 *)(piVar2 + 0x26),lVar5,piVar2[0x40],piVar2 + 0x28,
                            piVar2[0x3f]);
            uVar6 = (undefined4)((ulonglong)lVar5 >> 0x20);
          }
          iVar3 = 0;
          FUN_1e5dcfe91e0(param_2,param_1,"cf_udp_connect(), opened socket=%qd (%s:%d)",
                          *(undefined8 *)(piVar1 + 0x26),(longlong)piVar1 + 0xce,
                          CONCAT44(uVar6,piVar1[0x40]));
        }
        else {
          FUN_1e5dcfe91e0(param_2,param_1,"cf_udp_connect(), opened socket=%qd (unconnected)",
                          *(undefined8 *)(piVar1 + 0x26));
        }
        *param_4 = 1;
        *(undefined1 *)(param_1 + 0x24) = 1;
      }
      else {
        FUN_1e5dcfe91e0(param_2,param_1,"cf_udp_connect(), open failed -> %d",iVar3);
      }
    }
  }
  else {
    *param_4 = 1;
    iVar3 = 0;
  }
  return iVar3;
}

