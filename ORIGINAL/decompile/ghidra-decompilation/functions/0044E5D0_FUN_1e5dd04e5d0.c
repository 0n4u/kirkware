/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04e5d0
 * RVA: 0x44E5D0
 * Ghidra symbol: FUN_1e5dd04e5d0
 * Signature: undefined FUN_1e5dd04e5d0(void)
 */

void FUN_1e5dd04e5d0(longlong param_1,longlong param_2,char *param_3,undefined4 param_4,
                    undefined4 param_5,uint param_6,uint param_7,char *param_8,undefined8 *param_9)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  longlong lVar4;
  char *pcVar5;
  longlong lVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != (char *)0x0)) &&
     ((param_8 != (char *)0x0 && (((int)param_7 < 1 || (param_9 != (undefined8 *)0x0)))))) {
    sVar2 = strlen(param_3);
    if (3 < param_6) {
      FUN_1e5dd044b20(param_1,"Invalid pCAL equation type",1);
      return;
    }
    if (0xff < param_7) {
      FUN_1e5dd044b20(param_1,"Invalid pCAL parameter count",1);
      return;
    }
    iVar9 = 0;
    iVar8 = 0;
    puVar7 = param_9;
    if (0 < (int)param_7) {
      do {
        pcVar5 = (char *)*puVar7;
        if (pcVar5 == (char *)0x0) {
LAB_1e5dd04e6ed:
          FUN_1e5dd044b20(param_1,"Invalid format for pCAL parameter",1);
          return;
        }
        sVar3 = strlen(pcVar5);
        iVar1 = FUN_1e5dd046580(pcVar5,sVar3);
        if (iVar1 == 0) goto LAB_1e5dd04e6ed;
        iVar8 = iVar8 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar8 < (int)param_7);
    }
    lVar4 = FUN_1e5dd04df60(param_1,sVar2 + 1);
    *(longlong *)(param_2 + 0x110) = lVar4;
    if (lVar4 == 0) {
      FUN_1e5dd044b20(param_1,"Insufficient memory for pCAL purpose",1);
    }
    else {
      FUN_1e5dd16b4d0(lVar4,param_3,sVar2 + 1);
      *(uint *)(param_2 + 0x134) = *(uint *)(param_2 + 0x134) | 0x80;
      *(undefined4 *)(param_2 + 0x118) = param_4;
      *(undefined4 *)(param_2 + 0x11c) = param_5;
      *(char *)(param_2 + 0x130) = (char)param_6;
      *(char *)(param_2 + 0x131) = (char)param_7;
      sVar2 = strlen(param_8);
      lVar4 = FUN_1e5dd04df60(param_1,sVar2 + 1);
      *(longlong *)(param_2 + 0x120) = lVar4;
      if (lVar4 == 0) {
        pcVar5 = "Insufficient memory for pCAL units";
      }
      else {
        FUN_1e5dd16b4d0(lVar4,param_8,sVar2 + 1);
        lVar6 = (ulonglong)(param_7 + 1) << 3;
        lVar4 = FUN_1e5dd04df60(param_1,lVar6);
        *(longlong *)(param_2 + 0x128) = lVar4;
        if (lVar4 != 0) {
          FUN_1e5dd16b110(lVar4,0,lVar6);
          puVar7 = param_9;
          if (0 < (int)param_7) {
            do {
              sVar2 = strlen((char *)*puVar7);
              lVar4 = FUN_1e5dd04df60(param_1,sVar2 + 1);
              *(longlong *)((longlong)puVar7 + (*(longlong *)(param_2 + 0x128) - (longlong)param_9))
                   = lVar4;
              if (lVar4 == 0) {
                pcVar5 = "Insufficient memory for pCAL parameter";
                goto LAB_1e5dd04e777;
              }
              FUN_1e5dd16b4d0(lVar4,*puVar7,sVar2 + 1);
              iVar9 = iVar9 + 1;
              puVar7 = puVar7 + 1;
            } while (iVar9 < (int)param_7);
          }
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x400;
          return;
        }
        pcVar5 = "Insufficient memory for pCAL params";
      }
LAB_1e5dd04e777:
      FUN_1e5dd045270(param_1,pcVar5);
    }
  }
  return;
}

