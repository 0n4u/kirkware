/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd000470
 * RVA: 0x400470
 * Ghidra symbol: FUN_1e5dd000470
 * Signature: undefined FUN_1e5dd000470(void)
 */

void FUN_1e5dd000470(longlong param_1,longlong param_2,code *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 local_48 [32];
  
  if (param_1 != 0) {
    lVar5 = *(longlong *)(param_1 + 0xf8);
    if ((lVar5 == 0) || ((*(byte *)(lVar5 + 4) & 0x20) == 0)) {
      lVar5 = *(longlong *)(param_1 + 0xf0);
      if ((lVar5 == 0) && (lVar5 = *(longlong *)(param_1 + 0xe8), lVar5 == 0)) {
        return;
      }
      lVar5 = lVar5 + 0x188;
    }
    else {
      lVar5 = lVar5 + 0x28;
    }
    if (lVar5 != 0) {
      if ((*(longlong *)(lVar5 + 0x88) != 0) &&
         ((*(byte *)(*(longlong *)(lVar5 + 0x88) + 4) & 0x20) != 0)) {
        FUN_1e5dcff7940(*(undefined8 *)(lVar5 + 0x78),5,2);
      }
      *(undefined1 *)(lVar5 + 0x98) = 1;
      FUN_1e5dd036550(lVar5,local_48);
      lVar2 = FUN_1e5dd0363d0(local_48);
      while (lVar2 != 0) {
        uVar1 = *(undefined8 *)(lVar2 + 0x20);
        lVar2 = FUN_1e5dd0363d0(local_48);
        lVar3 = FUN_1e5dcc0eab0(uVar1);
        while (lVar3 != 0) {
          lVar4 = FUN_1e5dcc0eaa0(lVar3);
          lVar3 = FUN_1e5dcc50d80(lVar3);
          if (*(longlong *)(lVar4 + 0x30) == param_2) {
            (*param_3)(lVar4,param_1,param_4);
            goto LAB_1e5dd0005a2;
          }
        }
      }
LAB_1e5dd0005a2:
      *(undefined1 *)(lVar5 + 0x98) = 0;
      if ((*(longlong *)(lVar5 + 0x88) != 0) &&
         ((*(byte *)(*(longlong *)(lVar5 + 0x88) + 4) & 0x20) != 0)) {
        FUN_1e5dcff7980(*(undefined8 *)(lVar5 + 0x78),5);
      }
    }
  }
  return;
}

