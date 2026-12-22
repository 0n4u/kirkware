/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16ef80
 * RVA: 0x56EF80
 * Ghidra symbol: FUN_1e5dd16ef80
 * Signature: undefined FUN_1e5dd16ef80(void)
 */

undefined8 FUN_1e5dd16ef80(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  char cVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  
  puVar2 = *(undefined8 **)(param_2 + 0x228);
  cVar8 = FUN_1e5dcc56eb0(*puVar2);
  if (cVar8 != '\0') {
    uVar3 = *puVar2;
    uVar1 = *(undefined4 *)(puVar2 + 1);
    uVar10 = FUN_1e5dcc0ca20(param_2 + 0x30,&DAT_1e5dd243c45);
    *(undefined4 *)(param_2 + 0x50) = uVar1;
    *(undefined8 *)(param_2 + 0x58) = uVar3;
    puVar7 = DAT_1e5dd76b370;
    if (DAT_1e5dd76b370 == DAT_1e5dd76b378) {
      FUN_1e5dcc6b510(uVar10,DAT_1e5dd76b370,param_2 + 0x30);
      uVar9 = *(ulonglong *)(param_2 + 0x48);
    }
    else {
      *(undefined8 *)(DAT_1e5dd76b370 + 4) = 0;
      *(undefined8 *)(puVar7 + 6) = 0;
      uVar10 = *(undefined4 *)(param_2 + 0x34);
      uVar4 = *(undefined4 *)(param_2 + 0x38);
      uVar5 = *(undefined4 *)(param_2 + 0x3c);
      *puVar7 = *(undefined4 *)(param_2 + 0x30);
      puVar7[1] = uVar10;
      puVar7[2] = uVar4;
      puVar7[3] = uVar5;
      uVar6 = *(undefined8 *)(param_2 + 0x48);
      *(undefined8 *)(puVar7 + 4) = *(undefined8 *)(param_2 + 0x40);
      *(undefined8 *)(puVar7 + 6) = uVar6;
      uVar9 = 0xf;
      *(undefined1 *)(param_2 + 0x30) = 0;
      puVar7[8] = uVar1;
      *(undefined8 *)(puVar7 + 10) = uVar3;
      DAT_1e5dd76b370 = DAT_1e5dd76b370 + 0xc;
    }
    if (0xf < uVar9) {
      FUN_1e5dcc11830(param_2 + 0x30,*(undefined8 *)(param_2 + 0x30));
    }
  }
  return 0;
}

