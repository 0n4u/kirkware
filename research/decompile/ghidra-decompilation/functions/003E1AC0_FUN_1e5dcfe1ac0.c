/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe1ac0
 * RVA: 0x3E1AC0
 * Ghidra symbol: FUN_1e5dcfe1ac0
 * Signature: undefined FUN_1e5dcfe1ac0(void)
 */

ulonglong FUN_1e5dcfe1ac0(longlong param_1,longlong param_2,ulonglong param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  uVar9 = 0;
  for (; param_3 != 0; param_3 = param_3 - uVar6) {
    uVar6 = 0;
    plVar1 = *(longlong **)(param_1 + 0x80);
    uVar7 = 0;
    switch(*(undefined4 *)(param_1 + 0x78)) {
    case 0:
      *(undefined8 *)(param_1 + 0x88) = 0;
      uVar4 = 1;
      if ((*(byte *)(param_1 + 0x14) & 2) != 0) {
        uVar4 = 4;
      }
      *(undefined4 *)(param_1 + 0x78) = uVar4;
      *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x48);
      uVar6 = uVar7;
      break;
    case 1:
      if (plVar1 == (longlong *)0x0) {
        *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x50);
        *(undefined4 *)(param_1 + 0x78) = 2;
        *(undefined8 *)(param_1 + 0x88) = 0;
        uVar6 = uVar7;
      }
      else {
LAB_1e5dcfe1bca:
        lVar10 = *plVar1;
        uVar7 = 0xffffffffffffffff;
        do {
          uVar7 = uVar7 + 1;
        } while (*(char *)(lVar10 + uVar7) != '\0');
        uVar11 = FUN_1e5dcc05b00(*(undefined8 *)(param_1 + 0x88));
        if (uVar11 < uVar7) {
          lVar10 = lVar10 + uVar11;
LAB_1e5dcfe1c18:
          uVar6 = uVar7 - uVar11;
          if (param_3 < uVar7 - uVar11) {
            uVar6 = param_3;
          }
          FUN_1e5dd16b4d0(param_2,lVar10,uVar6);
          *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + uVar6;
          if (uVar6 != 0) break;
        }
        else {
          uVar11 = uVar11 - uVar7;
          if (uVar11 < 2) {
            uVar7 = 2;
            lVar10 = (longlong)&DAT_1e5dd26904c + uVar11;
            goto LAB_1e5dcfe1c18;
          }
        }
        *(longlong *)(param_1 + 0x80) = plVar1[1];
        *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x78);
        *(undefined8 *)(param_1 + 0x88) = 0;
      }
      break;
    case 2:
      if (plVar1 == (longlong *)0x0) {
        *(undefined4 *)(param_1 + 0x78) = 3;
        *(undefined8 *)(param_1 + 0x80) = 0;
        *(undefined8 *)(param_1 + 0x88) = 0;
        uVar6 = uVar7;
      }
      else {
        iVar5 = FUN_1e5dcfe8420(*plVar1,"Content-Type",0xc);
        if ((iVar5 == 0) || (*(char *)(*plVar1 + 0xc) != ':')) goto LAB_1e5dcfe1bca;
        *(longlong *)(param_1 + 0x80) = plVar1[1];
        *(undefined4 *)(param_1 + 0x78) = 2;
        *(undefined8 *)(param_1 + 0x88) = 0;
      }
      break;
    case 3:
      uVar7 = FUN_1e5dcc05b00(*(undefined8 *)(param_1 + 0x88));
      if (uVar7 < 2) {
        uVar6 = 2 - uVar7;
        if (param_3 < 2 - uVar7) {
          uVar6 = param_3;
        }
        FUN_1e5dd16b4d0(param_2,(longlong)&DAT_1e5dd26904c + uVar7,uVar6);
        *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + uVar6;
        if (uVar6 != 0) break;
      }
      *(undefined8 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x78) = 4;
      *(undefined8 *)(param_1 + 0x88) = 0;
      break;
    case 4:
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0xa0) = 0;
      *(undefined8 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0x78) = 7;
      *(undefined8 *)(param_1 + 0x80) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      break;
    case 7:
      if (*(longlong *)(param_1 + 0x90) == 0) {
        uVar6 = FUN_1e5dcfe19a0(param_1,param_2,param_3,param_4);
      }
      else {
        uVar11 = 0;
        bVar3 = false;
        uVar7 = param_3;
        lVar10 = param_2;
LAB_1e5dcfe1d10:
        while ((*(ulonglong *)(param_1 + 0xa0) < *(ulonglong *)(param_1 + 0xa8) || (bVar3))) {
          uVar6 = (**(code **)(*(longlong *)(param_1 + 0x90) + 8))(lVar10,uVar7,bVar3,param_1);
          if (uVar6 == 0) {
            uVar6 = uVar11;
            if (bVar3 == false) break;
            goto LAB_1e5dcfe1e3a;
          }
          if (0xfffffffffffffffd < uVar6) goto LAB_1e5dcfe1e0d;
          uVar11 = uVar11 + uVar6;
          lVar10 = lVar10 + uVar6;
          uVar7 = uVar7 - uVar6;
        }
        lVar2 = *(longlong *)(param_1 + 0xa0);
        if (lVar2 != 0) {
          lVar8 = *(longlong *)(param_1 + 0xa8) - lVar2;
          if (lVar8 != 0) {
            FUN_1e5dd16b4d0(param_1 + 0xb0,param_1 + 0xb0 + lVar2,lVar8);
          }
          *(undefined8 *)(param_1 + 0xa0) = 0;
          *(longlong *)(param_1 + 0xa8) = lVar8;
        }
        uVar6 = *(ulonglong *)(param_1 + 0xa8);
        if (uVar6 < 0x100) {
          uVar6 = FUN_1e5dcfe19a0(param_1,param_1 + 0xb0 + uVar6,0x100 - uVar6,param_4);
          if (uVar6 == 0) {
            bVar3 = true;
          }
          else {
            if ((0xfffffff < uVar6) && (0xffffffffeffffffb < uVar6 - 0x10000002))
            goto LAB_1e5dcfe1e0d;
            *(longlong *)(param_1 + 0xa8) = *(longlong *)(param_1 + 0xa8) + uVar6;
          }
          goto LAB_1e5dcfe1d10;
        }
        uVar6 = 0xffffffffffffffff;
LAB_1e5dcfe1e0d:
        if (uVar11 != 0) {
          uVar6 = uVar11;
        }
      }
LAB_1e5dcfe1e3a:
      if (uVar6 == 0) {
        *(undefined4 *)(param_1 + 0x78) = 8;
        *(undefined8 *)(param_1 + 0x80) = 0;
        *(undefined8 *)(param_1 + 0x88) = 0;
        if ((*(int *)(param_1 + 0x10) == 2) && (*(longlong *)(param_1 + 0x40) != 0)) {
          FUN_1e5dd0cbca8();
          *(undefined8 *)(param_1 + 0x40) = 0;
        }
LAB_1e5dcfe1eba:
        if (uVar9 == 0) {
          return uVar6;
        }
        return uVar9;
      }
      if ((0xfffffff < uVar6) && (0xffffffffeffffffb < uVar6 - 0x10000002)) goto LAB_1e5dcfe1eba;
      break;
    case 8:
      goto LAB_1e5dcfe1e78;
    }
    param_2 = param_2 + uVar6;
    uVar9 = uVar9 + uVar6;
  }
LAB_1e5dcfe1e78:
  return uVar9;
}

