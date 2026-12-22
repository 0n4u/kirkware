/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccd7b0
 * RVA: 0xCD7B0
 * Ghidra symbol: FUN_1e5dcccd7b0
 * Signature: undefined FUN_1e5dcccd7b0(void)
 */

longlong * FUN_1e5dcccd7b0(longlong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  bool bVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  char *pcVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong local_88;
  longlong *local_80;
  longlong *local_78;
  char local_70;
  undefined1 local_68 [48];
  
  bVar2 = false;
  plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  local_78 = param_1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  local_70 = FUN_1e5dcc89540(param_1,0);
  uVar10 = 0;
  if (local_70 != '\0') {
    plVar1 = *(longlong **)
              (*(longlong *)((longlong)*(int *)(*param_1 + 4) + 0x40 + (longlong)param_1) + 8);
    local_80 = plVar1;
    (**(code **)(*plVar1 + 8))(plVar1);
    local_88 = FUN_1e5dcc35980(&local_88);
    if ((plVar1 != (longlong *)0x0) &&
       (puVar4 = (undefined8 *)(**(code **)(*plVar1 + 0x10))(plVar1), puVar4 != (undefined8 *)0x0))
    {
      (**(code **)*puVar4)(puVar4,1);
    }
    param_2[2] = 0;
    puVar4 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar4 = (undefined8 *)*param_2;
    }
    *(undefined1 *)puVar4 = 0;
    uVar9 = *(ulonglong *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1);
    if (((longlong)uVar9 < 1) || (0x7ffffffffffffffe < uVar9)) {
      uVar9 = 0x7fffffffffffffff;
    }
    plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    if ((*(byte **)plVar1[7] == (byte *)0x0) || (*(int *)plVar1[10] < 1)) {
      uVar5 = (**(code **)(*plVar1 + 0x30))();
    }
    else {
      uVar5 = (ulonglong)**(byte **)plVar1[7];
    }
    for (; uVar10 = 0, uVar9 != 0; uVar9 = uVar9 - 1) {
      if ((int)uVar5 == -1) {
        uVar10 = 1;
        break;
      }
      uVar10 = 0;
      if ((*(byte *)(*(longlong *)(local_88 + 0x18) + (uVar5 & 0xff) * 2) & 0x48) != 0) break;
      FUN_1e5dcc29e30(param_2);
      bVar2 = true;
      uVar5 = FUN_1e5dcc6b460(*(undefined8 *)
                               ((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1));
    }
  }
  *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1) = 0;
  if (!bVar2) {
    uVar10 = uVar10 | 2;
  }
  lVar7 = (longlong)*(int *)(*param_1 + 4);
  uVar3 = 4;
  if (*(longlong *)(lVar7 + 0x48 + (longlong)param_1) != 0) {
    uVar3 = 0;
  }
  uVar10 = uVar3 | *(uint *)(lVar7 + 0x10 + (longlong)param_1) & 0x17 | uVar10;
  *(uint *)(lVar7 + 0x10 + (longlong)param_1) = uVar10;
  uVar10 = uVar10 & *(uint *)(lVar7 + 0x14 + (longlong)param_1);
  if (uVar10 != 0) {
    if ((uVar10 & 4) == 0) {
      pcVar8 = "ios_base::failbit set";
      if ((uVar10 & 2) == 0) {
        pcVar8 = "ios_base::eofbit set";
      }
    }
    else {
      pcVar8 = "ios_base::badbit set";
    }
    uVar6 = FUN_1e5dcc2e9d0(&local_88,1);
    FUN_1e5dcc2f1b0(local_68,pcVar8,uVar6);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_68,&DAT_1e5dd2f17d0);
  }
  plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  return param_1;
}

