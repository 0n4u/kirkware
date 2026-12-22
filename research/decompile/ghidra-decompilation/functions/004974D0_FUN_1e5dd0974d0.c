/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0974d0
 * RVA: 0x4974D0
 * Ghidra symbol: FUN_1e5dd0974d0
 * Signature: undefined FUN_1e5dd0974d0(void)
 */

undefined8
FUN_1e5dd0974d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
               longlong *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  
  if (param_4 == (undefined8 *)0x0) {
    return 0xb;
  }
  puVar5 = (undefined4 *)*param_1;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)FUN_1e5dd087470(0x100a8);
    if (puVar5 == (undefined4 *)0x0) {
      return 5;
    }
    *param_1 = puVar5;
    param_1[1] = FUN_1e5dd097170;
    param_1[2] = FUN_1e5dd0931a0;
    param_1[3] = &LAB_1e5dd097610;
    *(undefined8 *)(puVar5 + 2) = 0;
  }
  uVar6 = param_4[1];
  *(undefined8 *)(puVar5 + 4) = *param_4;
  *(undefined8 *)(puVar5 + 6) = uVar6;
  uVar6 = param_4[3];
  *(undefined8 *)(puVar5 + 8) = param_4[2];
  *(undefined8 *)(puVar5 + 10) = uVar6;
  uVar6 = param_4[5];
  *(undefined8 *)(puVar5 + 0xc) = param_4[4];
  *(undefined8 *)(puVar5 + 0xe) = uVar6;
  uVar6 = param_4[7];
  *(undefined8 *)(puVar5 + 0x10) = param_4[6];
  *(undefined8 *)(puVar5 + 0x12) = uVar6;
  uVar6 = param_4[9];
  *(undefined8 *)(puVar5 + 0x14) = param_4[8];
  *(undefined8 *)(puVar5 + 0x16) = uVar6;
  uVar1 = *(undefined4 *)((longlong)param_4 + 0x54);
  uVar2 = *(undefined4 *)(param_4 + 0xb);
  uVar3 = *(undefined4 *)((longlong)param_4 + 0x5c);
  puVar5[0x18] = *(undefined4 *)(param_4 + 10);
  puVar5[0x19] = uVar1;
  puVar5[0x1a] = uVar2;
  puVar5[0x1b] = uVar3;
  uVar1 = *(undefined4 *)(param_4 + 0xc);
  uVar2 = *(undefined4 *)((longlong)param_4 + 100);
  uVar3 = *(undefined4 *)(param_4 + 0xd);
  uVar4 = *(undefined4 *)((longlong)param_4 + 0x6c);
  *puVar5 = 0;
  *(undefined2 *)(puVar5 + 0x20) = 1;
  puVar5[0x1c] = uVar1;
  puVar5[0x1d] = uVar2;
  puVar5[0x1e] = uVar3;
  puVar5[0x1f] = uVar4;
  if ((*(longlong *)(puVar5 + 6) == 0) || (puVar5[8] == 0)) {
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  *(undefined1 *)((longlong)puVar5 + 0x82) = uVar7;
  uVar6 = FUN_1e5dd095d40(puVar5 + 2,param_2,0x21,puVar5 + 4,param_5);
  if ((int)uVar6 == 0) {
    if ((ulonglong)(*param_5 + param_5[1]) < 0x10000) {
      *param_5 = 0x10000 - param_5[1];
    }
    uVar6 = 0;
  }
  return uVar6;
}

