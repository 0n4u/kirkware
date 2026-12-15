/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf98db0
 * RVA: 0x398DB0
 * Ghidra symbol: FUN_1e5dcf98db0
 * Signature: undefined FUN_1e5dcf98db0(void)
 */

uint FUN_1e5dcf98db0(longlong param_1,undefined4 param_2,uint param_3,uint *param_4,uint param_5)

{
  uint uVar1;
  longlong lVar2;
  size_t sVar3;
  uint *puVar4;
  ulonglong uVar5;
  char *pcVar6;
  uint uVar7;
  
  uVar1 = 0;
  uVar5 = (ulonglong)param_3;
  if ((int)param_5 < 0) {
    param_5 = uVar1;
  }
  uVar7 = uVar1;
  switch(param_2) {
  case 0:
    uVar7 = 1;
    if ((param_4 != (uint *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x261);
    }
    break;
  case 1:
    if (((param_3 < 4) && (uVar7 = 4, param_4 != (uint *)0x0)) && (3 < param_5)) {
      if (param_3 == 0) {
        uVar1 = *(uint *)(param_1 + 0x264);
      }
      else {
        if (param_3 == 1) {
          *param_4 = *(uint *)(param_1 + 0x268);
          break;
        }
        if (param_3 == 2) {
          *param_4 = *(uint *)(param_1 + 0x26c);
          break;
        }
        if (param_3 == 3) {
          *param_4 = *(uint *)(param_1 + 0x270);
          break;
        }
      }
      *param_4 = uVar1;
    }
    break;
  case 2:
    if (param_3 < 4) {
      uVar1 = 0;
      uVar7 = 4;
      if ((param_4 != (uint *)0x0) && (3 < param_5)) {
        if (param_3 == 0) {
          uVar1 = *(uint *)(param_1 + 0x27c);
        }
        else {
          if (param_3 == 1) {
            *param_4 = *(uint *)(param_1 + 0x280);
            break;
          }
          if (param_3 == 2) {
            *param_4 = *(uint *)(param_1 + 0x284);
            break;
          }
          if (param_3 == 3) {
            *param_4 = *(uint *)(param_1 + 0x288);
            break;
          }
        }
        *param_4 = uVar1;
      }
    }
    break;
  case 3:
    uVar7 = 1;
    if ((param_4 != (uint *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x260);
    }
    break;
  case 4:
    pcVar6 = *(char **)(param_1 + 0x1d8);
    if (pcVar6 != (char *)0x0) {
      sVar3 = strlen(pcVar6);
      uVar7 = (int)sVar3 + 1;
      if ((param_4 != (uint *)0x0) && (uVar7 <= param_5)) {
        FUN_1e5dd16b4d0(param_4,pcVar6,uVar7);
      }
    }
    break;
  case 5:
    uVar7 = 4;
    if ((param_4 != (uint *)0x0) && (3 < param_5)) {
      *param_4 = *(uint *)(param_1 + 0x114);
    }
    break;
  case 6:
    uVar7 = 4;
    if ((param_4 != (uint *)0x0) && (3 < param_5)) {
      *param_4 = *(uint *)(param_1 + 0x240);
    }
    break;
  case 7:
    if (*(uint *)(param_1 + 0x240) <= param_3) break;
    lVar2 = *(longlong *)(param_1 + 0x248);
    goto LAB_1e5dcf98fc9;
  case 8:
    if (param_3 < *(uint *)(param_1 + 0x240)) {
      uVar1 = *(uint *)(*(longlong *)(param_1 + 600) + uVar5 * 4);
      uVar7 = uVar1 + 1;
      if ((param_4 != (uint *)0x0) && (uVar7 <= param_5)) {
        FUN_1e5dd16b4d0(param_4,*(undefined8 *)(*(longlong *)(param_1 + 0x250) + uVar5 * 8),uVar1);
        *(undefined1 *)((ulonglong)uVar1 + (longlong)param_4) = 0;
      }
    }
    break;
  case 9:
    uVar7 = 4;
    if ((param_4 != (uint *)0x0) && (3 < param_5)) {
      *param_4 = *(uint *)(param_1 + 0x1e0);
    }
    break;
  case 10:
    if ((*(int *)(param_1 + 0x1e0) != 1) || (*(uint *)(param_1 + 0x1e8) <= param_3)) break;
    lVar2 = *(longlong *)(param_1 + 0x200);
LAB_1e5dcf98fc9:
    pcVar6 = *(char **)(lVar2 + uVar5 * 8);
    goto LAB_1e5dcf98fcd;
  case 0xb:
    uVar7 = 4;
    if ((param_4 != (uint *)0x0) && (3 < param_5)) {
      *param_4 = *(uint *)(param_1 + 0x220);
    }
    break;
  case 0xc:
    if (*(longlong *)(param_1 + 0x238) == 0) {
      if (*(uint *)(param_1 + 0x220) <= param_3) break;
    }
    else {
      puVar4 = (uint *)FUN_1e5dcf7c5d0(uVar5);
      if (puVar4 == (uint *)0x0) break;
      uVar5 = (ulonglong)*puVar4;
    }
    if (*(longlong *)(param_1 + 0x228) != 0) {
      uVar1 = *(uint *)(*(longlong *)(param_1 + 0x230) + uVar5 * 4);
      uVar7 = uVar1 + 1;
      if ((param_4 != (uint *)0x0) && (uVar7 <= param_5)) {
        FUN_1e5dd16b4d0(param_4,*(undefined8 *)(*(longlong *)(param_1 + 0x228) + uVar5 * 8));
        *(undefined1 *)((ulonglong)uVar1 + (longlong)param_4) = 0;
      }
    }
    break;
  case 0xd:
    uVar7 = 2;
    if ((param_4 != (uint *)0x0) && (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x18c);
    }
    break;
  case 0xe:
    uVar7 = 2;
    if ((param_4 != (uint *)0x0) && (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x18e);
    }
    break;
  case 0xf:
    uVar7 = 1;
    if ((param_4 != (uint *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x11c);
    }
    break;
  case 0x10:
    if (((param_3 < *(byte *)(param_1 + 0x11c)) && (uVar7 = 2, param_4 != (uint *)0x0)) &&
       (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x120 + uVar5 * 2);
    }
    break;
  case 0x11:
    uVar7 = 4;
    if ((param_4 != (uint *)0x0) && (3 < param_5)) {
      *param_4 = *(uint *)(param_1 + 0x188);
    }
    break;
  case 0x12:
    uVar7 = 1;
    if ((param_4 != (uint *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x11d);
    }
    break;
  case 0x13:
    if (((param_3 < *(byte *)(param_1 + 0x11d)) && (uVar7 = 2, param_4 != (uint *)0x0)) &&
       (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x13c + uVar5 * 2);
    }
    break;
  case 0x14:
    uVar7 = 1;
    if ((param_4 != (uint *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x11e);
    }
    break;
  case 0x15:
    if (((param_3 < *(byte *)(param_1 + 0x11e)) && (uVar7 = 2, param_4 != (uint *)0x0)) &&
       (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x150 + uVar5 * 2);
    }
    break;
  case 0x16:
    uVar7 = 1;
    if ((param_4 != (uint *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x11f);
    }
    break;
  case 0x17:
    if (((param_3 < *(byte *)(param_1 + 0x11f)) && (uVar7 = 2, param_4 != (uint *)0x0)) &&
       (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x16c + uVar5 * 2);
    }
    break;
  case 0x18:
    uVar7 = 4;
    if ((param_4 != (uint *)0x0) && (3 < param_5)) {
      *param_4 = *(uint *)(param_1 + 0x180);
    }
    break;
  case 0x19:
    uVar7 = 4;
    if ((param_4 != (uint *)0x0) && (3 < param_5)) {
      *param_4 = *(uint *)(param_1 + 0x184);
    }
    break;
  case 0x1a:
    uVar7 = 1;
    if ((param_4 != (uint *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 400);
    }
    break;
  case 0x1b:
    if (((param_3 < *(byte *)(param_1 + 400)) && (uVar7 = 2, param_4 != (uint *)0x0)) &&
       (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x194 + uVar5 * 2);
    }
    break;
  case 0x1c:
    uVar7 = 1;
    if ((param_4 != (uint *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x191);
    }
    break;
  case 0x1d:
    if (((param_3 < *(byte *)(param_1 + 0x191)) && (uVar7 = 2, param_4 != (uint *)0x0)) &&
       (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x1ae + uVar5 * 2);
    }
    break;
  case 0x1e:
    uVar7 = 1;
    if ((param_4 != (uint *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x192);
    }
    break;
  case 0x1f:
    uVar7 = 1;
    if ((param_4 != (uint *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x193);
    }
    break;
  case 0x20:
    if (((param_3 < 2) && (uVar7 = 2, param_4 != (uint *)0x0)) && (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x1d4 + uVar5 * 2);
    }
    break;
  case 0x21:
    uVar7 = 4;
    if ((param_4 != (uint *)0x0) && (3 < param_5)) {
      *param_4 = *(uint *)(param_1 + 0x118);
    }
    break;
  case 0x22:
    uVar7 = 4;
    if ((param_4 != (uint *)0x0) && (3 < param_5)) {
      *param_4 = *(uint *)(param_1 + 0x1d0);
    }
    break;
  case 0x23:
    uVar7 = 4;
    if ((param_4 != (uint *)0x0) && (3 < param_5)) {
      *param_4 = *(uint *)(param_1 + 0x1cc);
    }
    break;
  case 0x24:
    pcVar6 = *(char **)(param_1 + 0xd8);
    goto joined_r0x01e5dcf995a4;
  case 0x25:
    pcVar6 = *(char **)(param_1 + 0xe0);
    goto joined_r0x01e5dcf995a4;
  case 0x26:
    pcVar6 = *(char **)(param_1 + 0xe8);
    goto joined_r0x01e5dcf995a4;
  case 0x27:
    pcVar6 = *(char **)(param_1 + 0xf0);
    goto joined_r0x01e5dcf995a4;
  case 0x28:
    pcVar6 = *(char **)(param_1 + 0xf8);
joined_r0x01e5dcf995a4:
    if (pcVar6 != (char *)0x0) {
LAB_1e5dcf98fcd:
      sVar3 = strlen(pcVar6);
      uVar7 = (int)sVar3 + 1;
      if ((param_4 != (uint *)0x0) && (uVar7 <= param_5)) {
        FUN_1e5dd16b4d0(param_4,pcVar6,uVar7);
      }
    }
    break;
  case 0x29:
    uVar7 = 1;
    if ((param_4 != (uint *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x104);
    }
    break;
  case 0x2a:
    uVar7 = 2;
    if ((param_4 != (uint *)0x0) && (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x106);
    }
    break;
  case 0x2b:
    uVar7 = 2;
    if ((param_4 != (uint *)0x0) && (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x108);
    }
    break;
  case 0x2c:
    uVar7 = 2;
    if ((param_4 != (uint *)0x0) && (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x110);
    }
    break;
  case 0x2d:
    uVar7 = 4;
    if ((param_4 != (uint *)0x0) && (3 < param_5)) {
      *param_4 = *(uint *)(param_1 + 0x100);
    }
  }
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
  }
  return uVar7;
}

