/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd06650
 * RVA: 0x106650
 * Ghidra symbol: FUN_1e5dcd06650
 * Signature: undefined FUN_1e5dcd06650(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcd0677a) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd06789) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd067d0) */

void FUN_1e5dcd06650(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong *local_48;
  longlong local_40;
  undefined8 local_38;
  undefined4 *local_30;
  undefined4 *local_28;
  
  lVar2 = *param_1;
  puVar3 = (undefined4 *)param_1[1];
  lVar4 = (longlong)puVar3 - lVar2 >> 3;
  if ((ulonglong)(lVar4 * 0x6db6db6db6db6db7) < 2) {
    if (lVar4 * 0x6db6db6db6db6db7 == 0) {
      if ((param_1[2] - lVar2 >> 3) * 0x6db6db6db6db6db7 == 0) {
        lVar1 = FUN_1e5dcc108e0(0x38);
        local_30 = (undefined4 *)(lVar4 * 8 + lVar1);
        local_28 = local_30;
        for (lVar2 = lVar4 * -0x6db6db6db6db6db7 + 1; lVar2 != 0; lVar2 = lVar2 + -1) {
          *local_28 = 0;
          *(undefined ***)(local_28 + 2) = &PTR_FUN_1e5dd267490;
          local_28 = local_28 + 0xe;
        }
        local_48 = param_1;
        local_40 = lVar1;
        local_38 = 1;
        FUN_1e5dcd0b3d0(*param_1,param_1[1],lVar1,param_1);
        local_40 = 0;
        FUN_1e5dcd0e030(param_1,lVar1,1,1);
        FUN_1e5dcd10980(&local_48);
      }
      else {
        for (lVar2 = lVar4 * -0x6db6db6db6db6db7 + 1; lVar2 != 0; lVar2 = lVar2 + -1) {
          *puVar3 = 0;
          *(undefined ***)(puVar3 + 2) = &PTR_FUN_1e5dd267490;
          puVar3 = puVar3 + 0xe;
        }
        param_1[1] = (longlong)puVar3;
      }
    }
  }
  else {
    for (puVar5 = (undefined4 *)(lVar2 + 0x38); puVar5 != puVar3; puVar5 = puVar5 + 0xe) {
      (*(code *)**(undefined8 **)(puVar5 + 2))(puVar5 + 2,0);
    }
    param_1[1] = lVar2 + 0x38;
  }
  return;
}

