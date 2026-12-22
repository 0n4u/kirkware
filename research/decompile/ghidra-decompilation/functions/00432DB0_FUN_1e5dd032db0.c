/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd032db0
 * RVA: 0x432DB0
 * Ghidra symbol: FUN_1e5dd032db0
 * Signature: undefined FUN_1e5dd032db0(void)
 */

int FUN_1e5dd032db0(longlong param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  iVar3 = 0;
  if (*(longlong *)(param_1 + 0x850) == 0) {
    if (*(longlong *)(param_1 + 0xa08) == 0) goto LAB_1e5dd032e13;
LAB_1e5dd032df1:
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
    iVar2 = FUN_1e5dd02f1a0(*(undefined8 *)(param_1 + 0xa08),0,param_1 + 0x850,0);
    if (iVar2 != 0) {
LAB_1e5dd032e13:
      FUN_1e5dcfe90a0(param_1,"No URL set");
      return 3;
    }
  }
  else if (*(longlong *)(param_1 + 0xa08) != 0) goto LAB_1e5dd032df1;
  if (*(char *)(param_1 + 0x1366) != '\0') {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x11c0));
    *(undefined8 *)(param_1 + 0x11c0) = 0;
    *(undefined1 *)(param_1 + 0x1366) = 0;
  }
  *(undefined8 *)(param_1 + 0x11c0) = *(undefined8 *)(param_1 + 0x850);
  if ((*(longlong *)(param_1 + 0x230) != 0) && (*(longlong *)(param_1 + 0x330) != 0)) {
    FUN_1e5dcfe90a0(param_1,"cannot mix POSTFIELDS with RESUME_FROM");
    return 0x2b;
  }
  *(undefined1 *)(param_1 + 0x1364) = *(undefined1 *)(param_1 + 0xa46);
  *(undefined1 *)(param_1 + 0x1365) = *(undefined1 *)(param_1 + 0xa48);
  *(undefined1 *)(param_1 + 0x1352) = *(undefined1 *)(param_1 + 0xa37);
  if (*(longlong *)(param_1 + 0xca8) == 0) {
    *(undefined8 *)(param_1 + 0xca8) = *(undefined8 *)(*(longlong *)(param_1 + 0xe8) + 0xe8);
  }
  *(undefined1 *)(param_1 + 0x1350) = *(undefined1 *)(param_1 + 0xa38);
  *(undefined4 *)(param_1 + 0xd18) = *(undefined4 *)(param_1 + 0x220);
  *(undefined4 *)(param_1 + 0xd28) = *(undefined4 *)(param_1 + 0x224);
  *(undefined8 *)(param_1 + 0xcb4) = 0;
  *(undefined1 *)(param_1 + 0x1359) = 0;
  *(undefined1 *)(param_1 + 0x135b) = 0;
  *(undefined1 *)(param_1 + 0x1351) = 0;
  *(undefined1 *)(param_1 + 0x135d) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x13b8));
  cVar1 = *(char *)(param_1 + 0x1352);
  *(undefined8 *)(param_1 + 0x13b8) = 0;
  if (cVar1 == '\x04') {
    *(undefined8 *)(param_1 + 0x1160) = *(undefined8 *)(param_1 + 0x310);
  }
  else if ((cVar1 == '\0') || (cVar1 == '\x05')) {
    *(undefined8 *)(param_1 + 0x1160) = 0;
  }
  else {
    lVar5 = *(longlong *)(param_1 + 0x240);
    *(longlong *)(param_1 + 0x1160) = lVar5;
    if ((*(longlong *)(param_1 + 0x230) != 0) && (lVar5 == -1)) {
      do {
        lVar5 = lVar5 + 1;
      } while (*(char *)(*(longlong *)(param_1 + 0x230) + lVar5) != '\0');
      *(longlong *)(param_1 + 0x1160) = lVar5;
    }
  }
  FUN_1e5dcfee420(param_1,param_1,param_1);
  if (*(longlong *)(param_1 + 0x11d0) != 0) {
    iVar3 = FUN_1e5dd0139b0(param_1);
  }
  FUN_1e5dcff8fd0(param_1);
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x135c) = 1;
    FUN_1e5dd003d40(param_1);
    FUN_1e5dd007080(param_1);
    FUN_1e5dd007120(param_1);
    *(uint *)(param_1 + 0xd1c) = *(uint *)(param_1 + 0xd1c) & *(uint *)(param_1 + 0xd18);
    *(uint *)(param_1 + 0xd2c) = *(uint *)(param_1 + 0xd2c) & *(uint *)(param_1 + 0xd28);
    *(char *)(param_1 + 0x135e) = *(char *)(param_1 + 0xa4e);
    if (*(char *)(param_1 + 0xa4e) == '\0') {
LAB_1e5dd033070:
      iVar3 = FUN_1e5dcff8e90(param_1,*(undefined8 *)(param_1 + 0xa80));
      goto LAB_1e5dd033081;
    }
    puVar4 = *(undefined8 **)(param_1 + 0x1370);
    if (puVar4 != (undefined8 *)0x0) {
LAB_1e5dd033038:
      if (*(char *)(puVar4 + 8) == '\0') {
        if (puVar4[6] != 0) {
          (*(code *)puVar4[7])();
        }
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar4[1]);
        puVar4[1] = 0;
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*puVar4);
        *puVar4 = 0;
        iVar3 = FUN_1e5dd0329e0(puVar4);
        if (iVar3 != 0) goto LAB_1e5dd0330bd;
      }
      goto LAB_1e5dd033070;
    }
    puVar4 = (undefined8 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x48);
    *(undefined8 **)(param_1 + 0x1370) = puVar4;
    if (puVar4 != (undefined8 *)0x0) goto LAB_1e5dd033038;
LAB_1e5dd0330bd:
    iVar3 = 0x1b;
  }
  else {
LAB_1e5dd033081:
    if (*(longlong *)(param_1 + 0x858) != 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x12e0));
      *(undefined8 *)(param_1 + 0x12e0) = 0;
      lVar5 = FUN_1e5dcfe99d0("User-Agent: %s\r\n",*(undefined8 *)(param_1 + 0x858));
      *(longlong *)(param_1 + 0x12e0) = lVar5;
      if (lVar5 == 0) goto LAB_1e5dd0330bd;
    }
    if ((*(longlong *)(param_1 + 0x868) != 0) || (*(longlong *)(param_1 + 0x870) != 0)) {
      *(uint *)(param_1 + 0x1354) = *(uint *)(param_1 + 0x1354) & 0xfffffffe | 2;
    }
    if ((((iVar3 == 0) && (iVar3 = FUN_1e5dcfe21f0(param_1 + 0x1328), iVar3 == 0)) &&
        (iVar3 = FUN_1e5dcfe21f0(param_1 + 0x1330,*(longlong *)(param_1 + 0x870)), iVar3 == 0)) &&
       (iVar3 = FUN_1e5dcfe21f0(param_1 + 0x1340,*(undefined8 *)(param_1 + 0x880)), iVar3 == 0)) {
      iVar3 = FUN_1e5dcfe21f0(param_1 + 0x1348,*(undefined8 *)(param_1 + 0x888));
    }
    *(undefined4 *)(param_1 + 0x130) = 0;
    FUN_1e5dd034ed0(param_1);
  }
  return iVar3;
}

