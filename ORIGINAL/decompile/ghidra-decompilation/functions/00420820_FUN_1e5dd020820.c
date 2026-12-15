/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd020820
 * RVA: 0x420820
 * Ghidra symbol: FUN_1e5dd020820
 * Signature: undefined FUN_1e5dd020820(void)
 */

ulonglong FUN_1e5dd020820(longlong param_1,uint *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  undefined *puVar9;
  undefined8 uVar10;
  char local_res8 [8];
  char local_res18 [16];
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  local_res8[0] = '\0';
  if (*(longlong *)(lVar1 + 0x270) != 0) {
    cVar4 = FUN_1e5dcff12d0(param_1,1);
    uVar5 = FUN_1e5dd0025d0(param_1,1,0,local_res8);
    if (uVar5 != 0) {
      if ((cVar4 == '\0') && (*(int *)(lVar1 + 0x798) == 0)) {
        *param_2 = 0xffffffff;
        uVar7 = FUN_1e5dd021500(param_1,lVar1);
        return uVar7;
      }
LAB_1e5dd02088e:
      *param_2 = 0;
      return (ulonglong)uVar5;
    }
    if (((local_res8[0] == '\0') && (cVar4 == '\0')) &&
       (cVar4 = FUN_1e5dd002d30(param_1,1), cVar4 == '\0')) goto LAB_1e5dd02088e;
  }
  lVar2 = *(longlong *)(param_1 + 0x1c8);
  if (*(char *)(lVar1 + 0x7a6) != '\0') {
    lVar3 = *(longlong *)(param_1 + 0x18);
    uVar7 = FUN_1e5dd03e790(param_1,lVar3 + 0x698,0,0);
    *param_2 = (uint)(*(char *)(lVar3 + 0x7a6) == '\0');
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    if (*(char *)(lVar1 + 0x7af) == '\0') {
      return uVar7;
    }
    *param_2 = 0;
  }
  if (*(int *)(lVar2 + 0x10) < 2) {
    if (*(char *)(lVar1 + 0x7af) != '\0') {
      uVar7 = FUN_1e5dd0025d0(param_1,1,1,local_res18);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      if (local_res18[0] != '\0') {
        *(undefined1 *)(lVar1 + 0x7af) = 0;
        uVar7 = FUN_1e5dd0210d0();
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        *param_2 = 1;
        return uVar7;
      }
      uVar7 = FUN_1e5dd0212f0(param_1);
      return uVar7;
    }
    if (*(char *)(param_1 + 0x1369) == '\0') {
      *(undefined8 *)(lVar2 + 0x18) = 0xffffffffffffffff;
      iVar6 = FUN_1e5dd03fc30();
      if (iVar6 != 0) goto LAB_1e5dd020a38;
      if (-1 < *(longlong *)(param_1 + 0x108)) {
        *(undefined1 *)(lVar1 + 0x7ab) = 1;
      }
      if ((*(char *)(param_1 + 0x1365) == '\0') && (*(longlong *)(lVar1 + 0x750) != 0)) {
        uVar7 = FUN_1e5dd021610(param_1,lVar1,*(undefined1 *)(param_1 + 0x1364),0x15);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        goto LAB_1e5dd020a38;
      }
      if (*(int *)(lVar2 + 0x10) != 0) goto LAB_1e5dd020a38;
      uVar10 = 0x14;
      uVar8 = 1;
    }
    else {
      uVar8 = *(undefined1 *)(param_1 + 0x1364);
      uVar10 = 0x16;
    }
    uVar7 = FUN_1e5dd021610(param_1,lVar1,uVar8,uVar10);
    if ((int)uVar7 == 0) {
LAB_1e5dd020a38:
      lVar1 = *(longlong *)(param_1 + 0x18);
      uVar7 = FUN_1e5dd03e790(param_1,lVar1 + 0x698,0,0);
      *param_2 = (uint)(*(char *)(lVar1 + 0x7a6) == '\0');
      return uVar7;
    }
  }
  else {
    FUN_1e5dd0337a0(param_1);
    if (*(char *)(lVar1 + 0x7af) == '\0') {
      *param_2 = 1;
      if (*(longlong *)(param_1 + 0x18) == 0) {
        puVar9 = &DAT_1e5dd26f54c;
      }
      else {
        puVar9 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(*(longlong *)(param_1 + 0x18) + 0x7a6)];
      }
      FUN_1e5dcfe9350(param_1,"[%s] DO-MORE phase ends with %d",puVar9,0);
    }
    uVar7 = 0;
  }
  return uVar7;
}

