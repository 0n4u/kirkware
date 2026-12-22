/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe15d0
 * RVA: 0x3E15D0
 * Ghidra symbol: FUN_1e5dcfe15d0
 * Signature: undefined FUN_1e5dcfe15d0(void)
 */

ulonglong FUN_1e5dcfe15d0(longlong param_1,undefined8 param_2,ulonglong param_3,longlong param_4,
                         undefined8 param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined *puVar7;
  undefined2 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar10 = 0;
  uVar9 = uVar10;
  for (; param_3 != 0; param_3 = param_3 - uVar3) {
    lVar1 = *(longlong *)(param_4 + 0x50);
    uVar3 = uVar10;
    switch(*(undefined4 *)(param_4 + 0x48)) {
    case 0:
    case 4:
      uVar4 = *(undefined8 *)(param_4 + 8);
      *(undefined8 *)(param_4 + 0x58) = 0;
      *(longlong *)(param_4 + 0x58) = *(longlong *)(param_4 + 0x58) + 2;
LAB_1e5dcfe1794:
      *(undefined8 *)(param_4 + 0x50) = uVar4;
      *(undefined4 *)(param_4 + 0x48) = 5;
      break;
    case 5:
      uVar2 = FUN_1e5dcc05b00(*(undefined8 *)(param_4 + 0x58));
      if (uVar2 < 4) {
        uVar3 = param_3;
        if (4 - uVar2 <= param_3) {
          uVar3 = 4 - uVar2;
        }
        FUN_1e5dd16b4d0(param_1,&DAT_1e5dd1ade88 + uVar2,uVar3);
        *(longlong *)(param_4 + 0x58) = *(longlong *)(param_4 + 0x58) + uVar3;
        if (uVar3 != 0) break;
      }
      *(undefined4 *)(param_4 + 0x48) = 6;
      *(longlong *)(param_4 + 0x50) = lVar1;
      *(undefined8 *)(param_4 + 0x58) = 0;
      break;
    case 6:
      uVar2 = FUN_1e5dcc05b00(*(undefined8 *)(param_4 + 0x58));
      if (lVar1 == 0) {
        if (uVar2 < 0x2e) {
          uVar5 = 0x2e - uVar2;
          puVar7 = (undefined *)(param_4 + 0x18 + uVar2);
          goto LAB_1e5dcfe170a;
        }
        if (uVar2 - 0x2e < 4) {
          puVar8 = (undefined2 *)&DAT_1e5dd1ade90;
          lVar6 = 4;
          goto LAB_1e5dcfe1704;
        }
      }
      else {
        if (uVar2 < 0x2e) {
          uVar5 = 0x2e - uVar2;
          puVar7 = (undefined *)(param_4 + 0x18 + uVar2);
        }
        else {
          if (1 < uVar2 - 0x2e) goto LAB_1e5dcfe1728;
          puVar8 = &DAT_1e5dd26904c;
          lVar6 = 2;
LAB_1e5dcfe1704:
          puVar7 = (undefined *)((longlong)puVar8 + (uVar2 - 0x2e));
          uVar5 = lVar6 - (uVar2 - 0x2e);
        }
LAB_1e5dcfe170a:
        uVar3 = param_3;
        if (uVar5 <= param_3) {
          uVar3 = uVar5;
        }
        FUN_1e5dd16b4d0(param_1,puVar7,uVar3);
        *(longlong *)(param_4 + 0x58) = *(longlong *)(param_4 + 0x58) + uVar3;
        if (uVar3 != 0) break;
      }
LAB_1e5dcfe1728:
      *(undefined4 *)(param_4 + 0x48) = 7;
      *(longlong *)(param_4 + 0x50) = lVar1;
      *(undefined8 *)(param_4 + 0x58) = 0;
      break;
    case 7:
      if (lVar1 == 0) {
        *(undefined4 *)(param_4 + 0x48) = 8;
        *(undefined8 *)(param_4 + 0x50) = 0;
        *(undefined8 *)(param_4 + 0x58) = 0;
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_1e5dcfe1ac0(lVar1,param_1,param_3,param_5);
        if (uVar3 == 0) {
          uVar4 = *(undefined8 *)(lVar1 + 8);
          *(undefined8 *)(param_4 + 0x58) = 0;
          goto LAB_1e5dcfe1794;
        }
        if ((0xfffffff < uVar3) && (0xffffffffeffffffb < uVar3 - 0x10000002)) {
          if (uVar9 == 0) {
            return uVar3;
          }
          return uVar9;
        }
      }
      break;
    case 8:
      goto LAB_1e5dcfe17b1;
    }
    uVar9 = uVar9 + uVar3;
    param_1 = param_1 + uVar3;
  }
LAB_1e5dcfe17b1:
  return uVar9;
}

