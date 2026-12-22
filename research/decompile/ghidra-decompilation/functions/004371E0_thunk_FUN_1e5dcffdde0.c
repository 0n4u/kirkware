/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0371e0
 * RVA: 0x4371E0
 * Ghidra symbol: thunk_FUN_1e5dcffdde0
 * Signature: undefined thunk_FUN_1e5dcffdde0(void)
 */

undefined8
thunk_FUN_1e5dcffdde0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 auStack_58 [16];
  longlong lStack_48;
  ulonglong uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  puVar1 = *(undefined4 **)(param_1 + 0xd50);
  *param_4 = 0;
  uVar7 = 2;
  if (*(char *)(*(longlong *)(param_1 + 0x18) + 0x7df) != '\x01') {
    cVar5 = FUN_1e5dd013930();
    if ((cVar5 != '\0') && (uVar7 = 0, *(char *)(*(longlong *)(param_1 + 0x18) + 0x7df) == '\x02'))
    {
      uVar7 = 0x17;
    }
  }
  lStack_48 = (ulonglong)uVar7 << 0x20;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_40 = (ulonglong)((*(char *)(*(longlong *)(param_1 + 0x18) + 0x7de) != '\x03') + 1);
  uStack_28 = 0;
  uStack_20 = 0;
  puVar6 = (undefined4 *)FUN_1e5dd010ae0(auStack_58);
  uVar2 = puVar6[1];
  uVar3 = puVar6[2];
  uVar4 = puVar6[3];
  *puVar1 = *puVar6;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  cVar5 = FUN_1e5dcffe480(param_1,param_2,param_3,&lStack_48);
  if (cVar5 == '\0') {
    FUN_1e5dcfe90a0(param_1,"getaddrinfo() thread failed to start");
  }
  else {
    *param_4 = 1;
  }
  return 0;
}

