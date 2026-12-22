/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce74660
 * RVA: 0x274660
 * Ghidra symbol: FUN_1e5dce74660
 * Signature: undefined FUN_1e5dce74660(void)
 */

void FUN_1e5dce74660(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  char cVar4;
  char cVar5;
  undefined1 local_res8;
  char local_res9;
  undefined1 local_res18;
  char local_res19;
  undefined1 local_28 [16];
  
  FUN_1e5dce79090(param_1,&local_res8,param_2);
  pbVar2 = *(byte **)(param_1 + 0x80);
  if (*(byte **)(param_1 + 0x78) == pbVar2) {
    FUN_1e5dce6e650(param_1,7,(longlong)pbVar2 - *(longlong *)(param_1 + 0x70));
    return;
  }
  if (*(char *)((ulonglong)*pbVar2 + 4 + **(longlong **)(param_1 + 8)) == '\x0e') {
    pbVar1 = pbVar2 + 1;
    *(byte **)(param_1 + 0x80) = pbVar1;
    if (*(byte **)(param_1 + 0x78) == pbVar1) {
      FUN_1e5dce6e650(param_1,7,(longlong)pbVar1 - *(longlong *)(param_1 + 0x70));
      return;
    }
    if (*(char *)((ulonglong)*pbVar1 + 4 + **(longlong **)(param_1 + 8)) != '\n') {
      FUN_1e5dce79090(param_1,&local_res18,param_2);
      cVar4 = local_res9;
      puVar3 = *(undefined1 **)(param_2 + 0x18);
      if (puVar3 == *(undefined1 **)(param_2 + 0x20)) {
        FUN_1e5dce7b830(param_2 + 0x10,puVar3,&local_res8);
      }
      else {
        *puVar3 = local_res8;
        puVar3[1] = local_res9;
        *(longlong *)(param_2 + 0x18) = *(longlong *)(param_2 + 0x18) + 2;
      }
      cVar5 = local_res19;
      puVar3 = *(undefined1 **)(param_2 + 0x18);
      if (puVar3 == *(undefined1 **)(param_2 + 0x20)) {
        FUN_1e5dce7b830(param_2 + 0x10,puVar3,&local_res18);
      }
      else {
        *puVar3 = local_res18;
        puVar3[1] = local_res19;
        *(longlong *)(param_2 + 0x18) = *(longlong *)(param_2 + 0x18) + 2;
      }
      if (cVar4 != '\0') {
        *(undefined1 *)(param_2 + 0x29) = 1;
        FUN_1e5dce7b0d0(param_2,local_28,&local_res8);
        if (local_res9 != '\0') {
          *(undefined1 *)(param_2 + 0x29) = 1;
        }
        *(undefined1 *)(param_2 + 0x34) = 0;
      }
      if (cVar5 != '\0') {
        *(undefined1 *)(param_2 + 0x29) = 1;
        FUN_1e5dce7b0d0(param_2,local_28,&local_res18);
        if (local_res19 != '\0') {
          *(undefined1 *)(param_2 + 0x29) = 1;
        }
      }
      *(undefined1 *)(param_2 + 0x34) = 0;
      pbVar2 = *(byte **)(param_1 + 0x80);
      if (*(char *)((ulonglong)*pbVar2 + 4 + **(longlong **)(param_1 + 8)) != '\x0e') {
        return;
      }
      pbVar1 = pbVar2 + 1;
      *(byte **)(param_1 + 0x80) = pbVar1;
      if (*(byte **)(param_1 + 0x78) == pbVar1) {
        FUN_1e5dce6e650(param_1,7,(longlong)pbVar1 - *(longlong *)(param_1 + 0x70));
        return;
      }
      if (*(char *)((ulonglong)*pbVar1 + 4 + **(longlong **)(param_1 + 8)) == '\n') {
        *(byte **)(param_1 + 0x80) = pbVar2;
        return;
      }
      FUN_1e5dce6e650(param_1,0xb,(longlong)pbVar1 - *(longlong *)(param_1 + 0x70));
      return;
    }
    *(byte **)(param_1 + 0x80) = pbVar2;
  }
  FUN_1e5dce7b0d0(param_2,local_28,&local_res8);
  if (local_res9 != '\0') {
    *(undefined1 *)(param_2 + 0x29) = 1;
  }
  *(undefined1 *)(param_2 + 0x34) = 0;
  return;
}

