/* Ghidra decompilation of payload RVA 0x348610.
   Recorded boundary 244 bytes; Ghidra body 244 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00348610(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char cVar10;
  undefined8 *puVar11;
  
  cVar10 = FUN_0002e140(param_2,param_1);
  if (cVar10 < '\0') {
    if (param_2 != param_1) {
      uVar2 = *(undefined4 *)((longlong)param_1 + 4);
      uVar3 = *(undefined4 *)(param_1 + 1);
      uVar4 = *(undefined4 *)((longlong)param_1 + 0xc);
      uVar5 = *param_2;
      uVar6 = param_2[1];
      uVar7 = param_2[2];
      uVar8 = param_2[3];
      *(undefined4 *)param_2 = *(undefined4 *)param_1;
      *(undefined4 *)((longlong)param_2 + 4) = uVar2;
      *(undefined4 *)(param_2 + 1) = uVar3;
      *(undefined4 *)((longlong)param_2 + 0xc) = uVar4;
      uVar9 = param_1[3];
      param_2[2] = param_1[2];
      param_2[3] = uVar9;
      *param_1 = uVar5;
      param_1[1] = uVar6;
      param_1[2] = uVar7;
      param_1[3] = uVar8;
    }
    puVar1 = param_1 + 4;
    puVar11 = param_2 + 4;
    if (puVar11 != puVar1) {
      uVar2 = *(undefined4 *)((longlong)param_1 + 0x24);
      uVar3 = *(undefined4 *)(param_1 + 5);
      uVar4 = *(undefined4 *)((longlong)param_1 + 0x2c);
      uVar5 = *puVar11;
      uVar6 = param_2[5];
      uVar7 = param_2[6];
      uVar8 = param_2[7];
      *(undefined4 *)puVar11 = *(undefined4 *)puVar1;
      *(undefined4 *)((longlong)param_2 + 0x24) = uVar2;
      *(undefined4 *)(param_2 + 5) = uVar3;
      *(undefined4 *)((longlong)param_2 + 0x2c) = uVar4;
      uVar9 = param_1[7];
      param_2[6] = param_1[6];
      param_2[7] = uVar9;
      *puVar1 = uVar5;
      param_1[5] = uVar6;
      param_1[6] = uVar7;
      param_1[7] = uVar8;
    }
  }
  cVar10 = FUN_0002e140(param_3,param_2);
  if (cVar10 < '\0') {
    if (param_3 != param_2) {
      uVar2 = *(undefined4 *)((longlong)param_2 + 4);
      uVar3 = *(undefined4 *)(param_2 + 1);
      uVar4 = *(undefined4 *)((longlong)param_2 + 0xc);
      uVar5 = *param_3;
      uVar6 = param_3[1];
      uVar7 = param_3[2];
      uVar8 = param_3[3];
      *(undefined4 *)param_3 = *(undefined4 *)param_2;
      *(undefined4 *)((longlong)param_3 + 4) = uVar2;
      *(undefined4 *)(param_3 + 1) = uVar3;
      *(undefined4 *)((longlong)param_3 + 0xc) = uVar4;
      uVar9 = param_2[3];
      param_3[2] = param_2[2];
      param_3[3] = uVar9;
      *param_2 = uVar5;
      param_2[1] = uVar6;
      param_2[2] = uVar7;
      param_2[3] = uVar8;
    }
    puVar1 = param_2 + 4;
    puVar11 = param_3 + 4;
    if (puVar11 != puVar1) {
      uVar2 = *(undefined4 *)((longlong)param_2 + 0x24);
      uVar3 = *(undefined4 *)(param_2 + 5);
      uVar4 = *(undefined4 *)((longlong)param_2 + 0x2c);
      uVar5 = *puVar11;
      uVar6 = param_3[5];
      uVar7 = param_3[6];
      uVar8 = param_3[7];
      *(undefined4 *)puVar11 = *(undefined4 *)puVar1;
      *(undefined4 *)((longlong)param_3 + 0x24) = uVar2;
      *(undefined4 *)(param_3 + 5) = uVar3;
      *(undefined4 *)((longlong)param_3 + 0x2c) = uVar4;
      uVar9 = param_2[7];
      param_3[6] = param_2[6];
      param_3[7] = uVar9;
      *puVar1 = uVar5;
      param_2[5] = uVar6;
      param_2[6] = uVar7;
      param_2[7] = uVar8;
    }
    cVar10 = FUN_0002e140(param_2,param_1);
    if (cVar10 < '\0') {
      FUN_003485c0(param_2,param_1);
    }
  }
  return;
}

