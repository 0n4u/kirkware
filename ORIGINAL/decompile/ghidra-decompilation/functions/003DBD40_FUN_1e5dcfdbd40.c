/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdbd40
 * RVA: 0x3DBD40
 * Ghidra symbol: FUN_1e5dcfdbd40
 * Signature: undefined FUN_1e5dcfdbd40(void)
 */

int FUN_1e5dcfdbd40(longlong param_1,longlong param_2,int param_3,undefined8 param_4)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined8 uVar5;
  int local_res18 [2];
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar7 = *(undefined4 *)(param_1 + 0x90);
  uVar3 = *(undefined4 *)(param_1 + 0x94);
  uVar8 = *(undefined4 *)(param_1 + 0x98);
  uVar2 = **(undefined8 **)(param_1 + 8);
  if (param_3 != 0) {
    return 0x84;
  }
  if (*(char *)(param_1 + 0x79) == '\0') {
    return 0x9e;
  }
  cVar4 = *(char *)(param_1 + 0x78);
  if (cVar4 == '\0') {
    local_res18[0] = (**(code **)(param_1 + 0x80))(param_1 + 0xa0);
    cVar4 = '\x01';
    *(undefined1 *)(param_1 + 0x78) = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x90);
  pcVar6 = *(code **)(param_1 + 0x98);
  if (*(char *)(param_1 + 0x79) != '\0') {
    if (cVar4 == '\0') {
      (**(code **)(param_1 + 0x80))(param_1 + 0xa0);
      *(undefined1 *)(param_1 + 0x78) = 1;
    }
    (*pcVar6)(param_2,1,param_1 + 0xa0,param_4,uVar5,pcVar6,uVar7,uVar8);
  }
  uVar5 = FUN_1e5dcf7cc10(uVar2,*(int *)(param_2 + 0x70) * *(int *)(param_2 + 0x68),local_res18);
  *(undefined8 *)(param_2 + 0x78) = uVar5;
  if (local_res18[0] == 0) {
    local_res18[0] = (*(code *)CONCAT44(uVar3,uVar7))(param_2,param_1 + 0xa0);
    if (local_res18[0] == 0) {
      puVar1 = (uint *)(*(longlong *)(param_2 + 0xf0) + 8);
      *puVar1 = *puVar1 | 1;
    }
    else {
      FUN_1e5dcf7cd10(uVar2,*(undefined8 *)(param_2 + 0x78));
      *(undefined8 *)(param_2 + 0x78) = 0;
    }
  }
  return local_res18[0];
}

