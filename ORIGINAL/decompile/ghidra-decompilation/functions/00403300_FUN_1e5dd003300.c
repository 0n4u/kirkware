/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd003300
 * RVA: 0x403300
 * Ghidra symbol: FUN_1e5dd003300
 * Signature: undefined FUN_1e5dd003300(void)
 */

undefined4 FUN_1e5dd003300(longlong param_1,uint param_2,double *param_3)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  double dVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  
  uVar7 = 0x30;
  if (param_1 == 0) {
    return 0x2b;
  }
  uVar1 = param_2 & 0xf00000;
  if (uVar1 < 0x400001) {
    if (uVar1 == 0x400000) {
      if (param_3 == (double *)0x0) {
        return 0x30;
      }
      if (param_2 == 0x40001b) {
        dVar5 = (double)FUN_1e5dcfecbb0(param_1);
        *param_3 = dVar5;
      }
      else if (param_2 == 0x40001c) {
        dVar5 = (double)FUN_1e5dcfee320(param_1);
        *param_3 = dVar5;
      }
      else if (param_2 == 0x400022) {
        *param_3 = (double)(param_1 + 0x1448);
      }
      else {
        if ((param_2 != 0x40002b) && (param_2 != 0x40002d)) {
          return 0x30;
        }
        lVar3 = *(longlong *)(param_1 + 0x18);
        *param_3 = (double)(param_1 + 0x1460);
        iVar2 = FUN_1e5dcfec480();
        *(int *)(param_1 + 0x1460) = iVar2;
        *(undefined8 *)(param_1 + 0x1468) = 0;
        if ((lVar3 != 0) && (iVar2 != 0)) {
          uVar4 = FUN_1e5dcfecc90(param_1,0,param_2,0);
          *(undefined8 *)(param_1 + 0x1468) = uVar4;
        }
      }
    }
    else if (uVar1 == 0x100000) {
      if (param_3 == (double *)0x0) {
        return 0x30;
      }
      switch(param_2) {
      case 0x100001:
        puVar6 = &DAT_1e5dd243c45;
        if (*(undefined1 **)(param_1 + 0x11c0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x11c0);
        }
        *param_3 = (double)puVar6;
        break;
      default:
        goto switchD_1e5dd0033aa_caseD_30000b;
      case 0x100012:
        *param_3 = *(double *)(param_1 + 0x13b0);
        break;
      case 0x100015:
        *param_3 = *(double *)(param_1 + 0x6c0);
        break;
      case 0x10001e:
        *param_3 = *(double *)(param_1 + 0x1118);
        break;
      case 0x10001f:
        *param_3 = *(double *)(param_1 + 0x13b8);
        break;
      case 0x100020:
        *param_3 = (double)(param_1 + 0x13cc);
        break;
      case 0x100024:
        *param_3 = *(double *)(param_1 + 0x898);
        break;
      case 0x100029:
        *param_3 = (double)(param_1 + 0x13fa);
        break;
      case 0x100031:
        *param_3 = *(double *)(param_1 + 0x1438);
        break;
      case 0x10003a:
        dVar5 = *(double *)(param_1 + 0x7e0);
        if (dVar5 != 0.0) goto LAB_1e5dd003873;
        if (*(char *)(param_1 + 0xa58) == '\0') {
          switch(*(undefined1 *)(param_1 + 0x1352)) {
          default:
            *param_3 = (double)&DAT_1e5dd268a58;
            break;
          case 1:
          case 2:
          case 3:
            *param_3 = (double)&DAT_1e5dd268a4c;
            break;
          case 4:
            *param_3 = (double)&DAT_1e5dd268a54;
            break;
          case 5:
            goto switchD_1e5dd0037bb_caseD_5;
          }
        }
        else {
switchD_1e5dd0037bb_caseD_5:
          *param_3 = (double)&DAT_1e5dd268a5c;
        }
        break;
      case 0x10003c:
        *param_3 = *(double *)(param_1 + 0x11c8);
        break;
      case 0x10003d:
      case 0x10003e:
        dVar5 = 0.0;
LAB_1e5dd003873:
        *param_3 = dVar5;
      }
    }
    else if (uVar1 == 0x200000) {
      if (param_3 == (double *)0x0) {
        return 0x30;
      }
      switch(param_2) {
      case 0x200002:
        *(uint *)param_3 = *(uint *)(param_1 + 0x1378);
        break;
      default:
        goto switchD_1e5dd0033aa_caseD_30000b;
      case 0x20000b:
        *(uint *)param_3 = *(uint *)(param_1 + 0x13c8);
        break;
      case 0x20000c:
        *(uint *)param_3 = *(uint *)(param_1 + 0x1390);
        break;
      case 0x20000d:
        *(uint *)param_3 = *(uint *)(param_1 + 0x590);
        break;
      case 0x20000e:
        lVar3 = *(longlong *)(param_1 + 5000);
        uVar1 = 0x7fffffff;
        if ((lVar3 < 0x80000000) && (uVar1 = (uint)lVar3, lVar3 < -0x80000000)) {
          uVar1 = 0x80000000;
        }
        *(uint *)param_3 = uVar1;
        break;
      case 0x200014:
        *(uint *)param_3 = *(uint *)(param_1 + 0xcb4);
        break;
      case 0x200016:
        *(uint *)param_3 = *(uint *)(param_1 + 0x137c);
        break;
      case 0x200017:
        *(uint *)param_3 = *(uint *)(param_1 + 0x139c);
        break;
      case 0x200018:
        *(uint *)param_3 = *(uint *)(param_1 + 0x1398);
        break;
      case 0x200019:
        *(uint *)param_3 = *(uint *)(param_1 + 0xcb0);
        break;
      case 0x20001a:
        *(uint *)param_3 = *(uint *)(param_1 + 0x13a8);
        break;
      case 0x20001d:
        lVar3 = FUN_1e5dd004db0(param_1,0);
        uVar1 = 0xffffffff;
        if (lVar3 != -1) {
          uVar1 = (uint)lVar3;
        }
        *(uint *)param_3 = uVar1;
        break;
      case 0x200023:
        if (*(int *)(param_1 + 0x1378) == 0x130) {
          *(uint *)param_3 = 1;
        }
        else {
          *(uint *)param_3 = (uint)(*(char *)(param_1 + 0x145c) != '\0');
        }
        break;
      case 0x200025:
        *(uint *)param_3 = *(uint *)(param_1 + 0x1130);
        break;
      case 0x200026:
        *(uint *)param_3 = *(uint *)(param_1 + 0x1134);
        break;
      case 0x200027:
        *(uint *)param_3 = *(uint *)(param_1 + 0x1138);
        break;
      case 0x200028:
        *(uint *)param_3 = *(uint *)(param_1 + 0x1428);
        break;
      case 0x20002a:
        *(uint *)param_3 = *(uint *)(param_1 + 0x142c);
        break;
      case 0x20002e:
        iVar2 = *(int *)(param_1 + 0x1380);
        if (iVar2 == 10) {
          *(uint *)param_3 = 1;
        }
        else if (iVar2 == 0xb) {
          *(uint *)param_3 = 2;
        }
        else if (iVar2 == 0x14) {
          *(uint *)param_3 = 3;
        }
        else if (iVar2 == 0x1e) {
          *(uint *)param_3 = 0x1e;
        }
        else {
          *(uint *)param_3 = 0;
        }
        break;
      case 0x20002f:
        *(uint *)param_3 = *(uint *)(param_1 + 0x650);
        break;
      case 0x200030:
        *(uint *)param_3 = *(uint *)(param_1 + 0x1440);
        break;
      case 0x20003b:
        *(uint *)param_3 = *(uint *)(param_1 + 0x1458);
        break;
      case 0x200042:
        *(uint *)param_3 = (uint)*(byte *)(param_1 + 0x145d);
        break;
      case 0x200045:
        *(uint *)param_3 = *(uint *)(param_1 + 0x13a4);
        break;
      case 0x200046:
        *(uint *)param_3 = *(uint *)(param_1 + 0x13a0);
      }
    }
    else {
      if (uVar1 != 0x300000) {
        return 0x30;
      }
      if (param_3 == (double *)0x0) {
        return 0x30;
      }
      switch(param_2) {
      case 0x300003:
        *param_3 = (double)*(longlong *)(param_1 + 0xb10) / 1000000.0;
        break;
      case 0x300004:
        *param_3 = (double)*(longlong *)(param_1 + 0xb20) / 1000000.0;
        break;
      case 0x300005:
        *param_3 = (double)*(longlong *)(param_1 + 0xb28) / 1000000.0;
        break;
      case 0x300006:
        *param_3 = (double)*(longlong *)(param_1 + 0xb38) / 1000000.0;
        break;
      case 0x300007:
        *param_3 = (double)*(longlong *)(param_1 + 0xaa0);
        break;
      case 0x300008:
        *param_3 = (double)*(longlong *)(param_1 + 0xad0);
        break;
      case 0x300009:
        *param_3 = (double)*(longlong *)(param_1 + 0xad8);
        break;
      case 0x30000a:
        *param_3 = (double)*(longlong *)(param_1 + 0xaa8);
        break;
      default:
        goto switchD_1e5dd0033aa_caseD_30000b;
      case 0x30000f:
        if ((*(byte *)(param_1 + 0xb0c) & 0x40) == 0) {
LAB_1e5dd0034cc:
          *param_3 = -1.0;
        }
        else {
          *param_3 = (double)*(longlong *)(param_1 + 0xac8);
        }
        break;
      case 0x300010:
        if ((*(byte *)(param_1 + 0xb0c) & 0x20) == 0) goto LAB_1e5dd0034cc;
        *param_3 = (double)*(longlong *)(param_1 + 0xa98);
        break;
      case 0x300011:
        *param_3 = (double)*(longlong *)(param_1 + 0xb48) / 1000000.0;
        break;
      case 0x300013:
        *param_3 = (double)*(longlong *)(param_1 + 0xb50) / 1000000.0;
        break;
      case 0x300021:
        *param_3 = (double)*(longlong *)(param_1 + 0xb30) / 1000000.0;
      }
    }
  }
  else if (uVar1 == 0x500000) {
    if (param_3 == (double *)0x0) {
      return 0x30;
    }
    if (param_2 != 0x50002c) {
      return 0x30;
    }
    dVar5 = (double)FUN_1e5dd004db0(param_1,0);
    *param_3 = dVar5;
  }
  else {
    if (uVar1 != 0x600000) {
      return 0x30;
    }
    if (param_3 == (double *)0x0) {
      return 0x30;
    }
    switch(param_2) {
    case 0x600007:
      *param_3 = *(double *)(param_1 + 0xaa0);
      break;
    case 0x600008:
      *param_3 = *(double *)(param_1 + 0xad0);
      break;
    case 0x600009:
      *param_3 = *(double *)(param_1 + 0xad8);
      break;
    case 0x60000a:
      *param_3 = *(double *)(param_1 + 0xaa8);
      break;
    default:
      goto switchD_1e5dd0033aa_caseD_30000b;
    case 0x60000e:
      *param_3 = *(double *)(param_1 + 5000);
      break;
    case 0x60000f:
      if ((*(byte *)(param_1 + 0xb0c) & 0x40) == 0) {
LAB_1e5dd0039d4:
        *param_3 = -NAN;
      }
      else {
        *param_3 = *(double *)(param_1 + 0xac8);
      }
      break;
    case 0x600010:
      if ((*(byte *)(param_1 + 0xb0c) & 0x20) == 0) goto LAB_1e5dd0039d4;
      *param_3 = *(double *)(param_1 + 0xa98);
      break;
    case 0x600032:
      *param_3 = *(double *)(param_1 + 0xb10);
      break;
    case 0x600033:
      *param_3 = *(double *)(param_1 + 0xb20);
      break;
    case 0x600034:
      *param_3 = *(double *)(param_1 + 0xb28);
      break;
    case 0x600035:
      *param_3 = *(double *)(param_1 + 0xb38);
      break;
    case 0x600036:
      *param_3 = *(double *)(param_1 + 0xb48);
      break;
    case 0x600037:
      *param_3 = *(double *)(param_1 + 0xb50);
      break;
    case 0x600038:
      *param_3 = *(double *)(param_1 + 0xb30);
      break;
    case 0x600039:
      *param_3 = *(double *)(param_1 + 0x13c0);
      break;
    case 0x60003f:
      *param_3 = *(double *)(param_1 + 8);
      break;
    case 0x600040:
      if (*(longlong *)(param_1 + 0x18) == 0) {
        *param_3 = *(double *)(param_1 + 0xc58);
      }
      else {
        *param_3 = *(double *)(*(longlong *)(param_1 + 0x18) + 0x30);
      }
      break;
    case 0x600041:
      *param_3 = *(double *)(param_1 + 0xb18);
      break;
    case 0x600043:
      *param_3 = *(double *)(param_1 + 0xb40);
      break;
    case 0x600044:
      *param_3 = *(double *)(param_1 + 0xb00);
    }
  }
  uVar7 = 0;
switchD_1e5dd0033aa_caseD_30000b:
  return uVar7;
}

