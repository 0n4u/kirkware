/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01c0a0
 * RVA: 0x41C0A0
 * Ghidra symbol: FUN_1e5dd01c0a0
 * Signature: undefined FUN_1e5dd01c0a0(void)
 */

undefined8 FUN_1e5dd01c0a0(longlong param_1,int param_2)

{
  longlong lVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  longlong lVar5;
  undefined8 uVar6;
  byte *pbVar7;
  ulonglong uVar8;
  ulonglong local_res8;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  lVar5 = FUN_1e5dcc0eab0(lVar1 + 0x6f8);
  if (param_2 != 0x2a) {
    if ((*(char *)(param_1 + 0xa34) != '\0') && (cVar3 = FUN_1e5dd002db0(lVar1,0), cVar3 == '\0')) {
      if ((param_2 == 1) &&
         ((*(char *)(lVar1 + 0x79d) != '\0' && (*(char *)(lVar1 + 0x79c) == '\0')))) {
        uVar6 = FUN_1e5dd01bfc0(param_1,"STARTTLS");
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 3;
        return uVar6;
      }
      if (1 < *(byte *)(param_1 + 0xa34)) {
        FUN_1e5dcfe90a0(param_1,"STARTTLS not available.");
        return 0x40;
      }
    }
    uVar6 = FUN_1e5dd01ba70(param_1,lVar1);
    return uVar6;
  }
  pbVar7 = (byte *)(lVar5 + 2);
LAB_1e5dd01c105:
  do {
    bVar2 = *pbVar7;
    if (bVar2 == 0) {
      return 0;
    }
    do {
      if (((0x20 < bVar2) || ((0x100002200U >> ((ulonglong)bVar2 & 0x3f) & 1) == 0)) &&
         (bVar2 != 10)) break;
      bVar2 = pbVar7[1];
      pbVar7 = pbVar7 + 1;
    } while (bVar2 != 0);
    if (bVar2 == 0) {
      return 0;
    }
    bVar2 = *pbVar7;
    uVar8 = 0;
    do {
      if ((bVar2 < 0x21) && ((0x100002600U >> ((ulonglong)bVar2 & 0x3f) & 1) != 0)) break;
      bVar2 = pbVar7[uVar8 + 1];
      uVar8 = uVar8 + 1;
    } while (bVar2 != 0);
    if (uVar8 == 8) {
      if (*(longlong *)pbVar7 == 0x534c545452415453) {
        *(undefined1 *)(lVar1 + 0x79d) = 1;
        pbVar7 = pbVar7 + 8;
      }
      else {
LAB_1e5dd01c1c8:
        if ((*(int *)pbVar7 == 0x48545541) && (pbVar7[4] == 0x3d)) {
          pbVar7 = pbVar7 + 5;
          uVar8 = uVar8 - 5;
          uVar4 = FUN_1e5dd03f170(pbVar7,uVar8,&local_res8);
          if ((uVar4 != 0) && (local_res8 == uVar8)) {
            *(ushort *)(lVar1 + 0x750) = *(ushort *)(lVar1 + 0x750) | uVar4;
          }
        }
LAB_1e5dd01c201:
        pbVar7 = pbVar7 + uVar8;
      }
      goto LAB_1e5dd01c105;
    }
    if (uVar8 == 0xd) {
      if (((*(longlong *)pbVar7 != 0x5349444e49474f4c) || (*(int *)(pbVar7 + 8) != 0x454c4241)) ||
         (pbVar7[0xc] != 0x44)) goto LAB_1e5dd01c1c8;
      *(undefined1 *)(lVar1 + 0x79e) = 1;
      pbVar7 = pbVar7 + 0xd;
    }
    else {
      if (uVar8 != 7) {
        if (5 < uVar8) goto LAB_1e5dd01c1c8;
        goto LAB_1e5dd01c201;
      }
      if (((*(int *)pbVar7 != 0x4c534153) || (*(short *)(pbVar7 + 4) != 0x492d)) ||
         (pbVar7[6] != 0x52)) goto LAB_1e5dd01c1c8;
      *(undefined1 *)(lVar1 + 0x79f) = 1;
      pbVar7 = pbVar7 + 7;
    }
  } while( true );
}

