/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a6458
 * RVA: 0x4A6458
 * Ghidra symbol: FUN_1e5dd0a6458
 * Signature: undefined FUN_1e5dd0a6458(void)
 */

ulonglong FUN_1e5dd0a6458(byte *param_1,undefined8 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  undefined8 local_28 [2];
  
  bVar4 = *param_1;
  pbVar5 = param_1;
  puVar6 = local_28;
  if (param_2 != (undefined8 *)0x0) {
    puVar6 = param_2;
  }
  while (iVar1 = isspace((uint)bVar4), iVar1 != 0) {
    bVar4 = pbVar5[1];
    pbVar5 = pbVar5 + 1;
  }
  bVar4 = *pbVar5;
  if ((bVar4 == 0x2d) || (bVar4 == 0x2b)) {
    pbVar5 = pbVar5 + 1;
  }
  else {
    bVar4 = 0x2b;
  }
  uVar2 = FUN_1e5dd0a654c(pbVar5,puVar6,param_3,param_4);
  if (pbVar5 == (byte *)*puVar6) {
    *puVar6 = param_1;
LAB_1e5dd0a64db:
    if (uVar2 != 0) goto LAB_1e5dd0a64fe;
  }
  else if (param_1 == (byte *)*puVar6) goto LAB_1e5dd0a64db;
  if (((bVar4 != 0x2b) || (uVar2 < 0x8000000000000000)) &&
     ((bVar4 != 0x2d || (uVar2 < 0x8000000000000001)))) {
    if (bVar4 != 0x2d) {
      return uVar2;
    }
    return -uVar2;
  }
LAB_1e5dd0a64fe:
  puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar3 = 0x22;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 1;
  }
  return 0x8000000000000000 - (ulonglong)(bVar4 != 0x2d);
}

