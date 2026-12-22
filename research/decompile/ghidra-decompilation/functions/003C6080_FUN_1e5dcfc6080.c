/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc6080
 * RVA: 0x3C6080
 * Ghidra symbol: FUN_1e5dcfc6080
 * Signature: undefined FUN_1e5dcfc6080(void)
 */

int FUN_1e5dcfc6080(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined2 *puVar4;
  ulonglong uVar5;
  undefined2 *puVar6;
  int local_res8 [2];
  
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  local_res8[0] = (**(code **)(param_1 + 0x2a0))(param_1,0x67617370,param_2,0);
  puVar4 = (undefined2 *)0x0;
  if ((local_res8[0] == 0) &&
     (local_res8[0] = FUN_1e5dcf79e20(param_2,4), puVar4 = (undefined2 *)0x0, local_res8[0] == 0)) {
    uVar2 = FUN_1e5dcf7a100(param_2);
    *(undefined2 *)(param_1 + 0x300) = uVar2;
    uVar3 = FUN_1e5dcf7a100(param_2);
    uVar5 = (ulonglong)uVar3;
    FUN_1e5dcf79f60(param_2);
    if (*(ushort *)(param_1 + 0x300) < 2) {
      puVar4 = (undefined2 *)FUN_1e5dcf7cd80(uVar1,4,0,uVar5,0,local_res8);
      if ((local_res8[0] == 0) &&
         (local_res8[0] = FUN_1e5dcf79e20(param_2,(uint)uVar3 * 4), local_res8[0] == 0)) {
        puVar6 = puVar4;
        if (uVar3 != 0) {
          do {
            uVar2 = FUN_1e5dcf7a100(param_2);
            *puVar6 = uVar2;
            uVar2 = FUN_1e5dcf7a100(param_2);
            puVar6[1] = uVar2;
            uVar5 = uVar5 - 1;
            puVar6 = puVar6 + 2;
          } while (uVar5 != 0);
        }
        *(undefined2 **)(param_1 + 0x308) = puVar4;
        puVar4 = (undefined2 *)0x0;
        *(ushort *)(param_1 + 0x302) = uVar3;
        FUN_1e5dcf79f60(param_2);
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x302) = 0;
      local_res8[0] = 8;
      puVar4 = (undefined2 *)0x0;
    }
  }
  FUN_1e5dcf7cd10(uVar1,puVar4);
  return local_res8[0];
}

