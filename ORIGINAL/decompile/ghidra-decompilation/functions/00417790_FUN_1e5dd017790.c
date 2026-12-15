/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd017790
 * RVA: 0x417790
 * Ghidra symbol: FUN_1e5dd017790
 * Signature: undefined FUN_1e5dd017790(void)
 */

void FUN_1e5dd017790(longlong param_1,int param_2)

{
  longlong *buf;
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  u_short uVar4;
  u_short uVar5;
  int iVar6;
  longlong *plVar7;
  
  if (param_2 == 0x1f) {
    lVar2 = *(longlong *)(param_1 + 0x1c8);
    lVar3 = *(longlong *)(param_1 + 0x18);
    buf = (longlong *)(lVar2 + 0x1c48);
    plVar1 = (longlong *)(lVar2 + 0x1e48);
    *plVar1 = (longlong)buf;
    plVar7 = buf;
    if (buf < plVar1) {
      plVar7 = (longlong *)(lVar2 + 0x1c49);
      *(char *)buf = -1;
      *plVar1 = (longlong)plVar7;
    }
    if (plVar7 < plVar1) {
      *(char *)plVar7 = -6;
      *plVar1 = *plVar1 + 1;
      if ((longlong *)*plVar1 < plVar1) {
        *(char *)*plVar1 = '\x1f';
        *plVar1 = *plVar1 + 1;
      }
    }
    uVar4 = htons(*(u_short *)(lVar2 + 0x1c18));
    uVar5 = htons(*(u_short *)(lVar2 + 0x1c1a));
    plVar7 = (longlong *)*plVar1;
    if (plVar7 < plVar1) {
      *(char *)plVar7 = (char)uVar4;
      *plVar1 = *plVar1 + 1;
      plVar7 = (longlong *)*plVar1;
    }
    if (plVar7 < plVar1) {
      *(char *)plVar7 = (char)(uVar4 >> 8);
      *plVar1 = *plVar1 + 1;
      plVar7 = (longlong *)*plVar1;
    }
    if (plVar7 < plVar1) {
      *(char *)plVar7 = (char)uVar5;
      *plVar1 = *plVar1 + 1;
      plVar7 = (longlong *)*plVar1;
      if (plVar7 < plVar1) {
        *(char *)plVar7 = (char)(uVar5 >> 8);
        *plVar1 = *plVar1 + 1;
        plVar7 = (longlong *)*plVar1;
        if (plVar7 < plVar1) {
          *(char *)plVar7 = -1;
          *plVar1 = *plVar1 + 1;
          plVar7 = (longlong *)*plVar1;
          if (plVar7 < plVar1) {
            *(char *)plVar7 = -0x10;
            plVar7 = (longlong *)(*plVar1 + 1);
          }
        }
      }
    }
    *(longlong **)(lVar2 + 0x1e50) = plVar7;
    *plVar1 = (longlong)buf;
    FUN_1e5dd017240(param_1,0x3e,lVar2 + 0x1c4a,(char *)((longlong)plVar7 + (-2 - (longlong)buf)));
    iVar6 = send(*(SOCKET *)(lVar3 + 0x238),(char *)buf,3,0);
    if (iVar6 < 0) {
      iVar6 = WSAGetLastError();
      FUN_1e5dcfe90a0(param_1,"Sending data failed (%d)",iVar6);
    }
    FUN_1e5dd017610(param_1,lVar2 + 0x1c4b,4);
    iVar6 = send(*(SOCKET *)(lVar3 + 0x238),(char *)(lVar2 + 0x1c4f),2,0);
    if (iVar6 < 0) {
      iVar6 = WSAGetLastError();
      FUN_1e5dcfe90a0(param_1,"Sending data failed (%d)",iVar6);
    }
  }
  return;
}

