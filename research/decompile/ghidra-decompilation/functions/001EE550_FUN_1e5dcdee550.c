/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdee550
 * RVA: 0x1EE550
 * Ghidra symbol: FUN_1e5dcdee550
 * Signature: undefined FUN_1e5dcdee550(void)
 */

longlong * FUN_1e5dcdee550(ulonglong param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong local_res8;
  uint local_res18 [2];
  longlong *local_res20;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar10;
  undefined8 uVar9;
  undefined8 local_58;
  longlong lStack_50;
  longlong local_48 [4];
  
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  if (((DAT_1e5dd40a990 != (longlong *)0x0) && (DAT_1e5dd76bcf0 != (longlong *)0x0)) &&
     (DAT_1e5dd76bd58 != (longlong *)0x0)) {
    plVar6 = (longlong *)0x0;
    local_res20 = (longlong *)0x0;
    local_res8 = param_1;
    iVar2 = (**(code **)(*DAT_1e5dd76bcf0 + 0x120))();
    if (((iVar2 != -1) &&
        (cVar1 = (**(code **)(*DAT_1e5dd76bd58 + 0x28))
                           (DAT_1e5dd76bd58,iVar2,&local_res8,local_res18), cVar1 != '\0')) &&
       (((int)local_res8 != 0 && (local_res18[0] != 0)))) {
      iVar4 = (int)local_res8 * local_res18[0] * 4;
      uVar3 = thunk_FUN_1e5dd09bee4((longlong)iVar4);
      cVar1 = (**(code **)(*DAT_1e5dd76bd58 + 0x30))(DAT_1e5dd76bd58,iVar2,uVar3,iVar4);
      if (cVar1 != '\0') {
        uVar9 = CONCAT44(uVar10,0x200);
        iVar2 = (**(code **)(*DAT_1e5dd40a990 + 0xb8))
                          (DAT_1e5dd40a990,local_res8 & 0xffffffff,local_res18[0],1,uVar9,0x15,0,
                           &local_res20,0);
        uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
        if ((-1 < iVar2) && (local_res20 != (longlong *)0x0)) {
          local_48[0] = 0;
          local_48[1] = 0;
          local_48[2] = 0;
          FUN_1e5dcccf3a0(local_48,(int)local_res8 * local_res18[0] * 4);
          FUN_1e5dcdee3e0(uVar3,local_48[0],(int)local_res8 * local_res18[0] * 4);
          local_58 = 0;
          lStack_50 = 0;
          iVar2 = (**(code **)(*local_res20 + 0x98))
                            (local_res20,0,&local_58,0,CONCAT44(uVar10,0x2000));
          if ((iVar2 < 0) || (lStack_50 == 0)) {
            (**(code **)(*local_res20 + 0x10))();
            thunk_FUN_1e5dcd2e250(uVar3);
          }
          else {
            lVar5 = lStack_50;
            lVar8 = local_48[0];
            if (local_res18[0] != 0) {
              do {
                FUN_1e5dd16b4d0(lVar5,lVar8);
                uVar7 = (int)plVar6 + 1;
                plVar6 = (longlong *)(ulonglong)uVar7;
                lVar5 = lVar5 + (int)local_58;
                lVar8 = lVar8 + (ulonglong)(uint)((int)local_res8 * 4);
              } while (uVar7 < local_res18[0]);
            }
            (**(code **)(*local_res20 + 0xa0))(local_res20,0);
            thunk_FUN_1e5dcd2e250(uVar3);
            plVar6 = local_res20;
          }
          if (local_48[0] == 0) {
            return plVar6;
          }
          if ((0xfff < (ulonglong)(local_48[2] - local_48[0])) &&
             (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
          return plVar6;
        }
      }
      thunk_FUN_1e5dcd2e250(uVar3);
    }
  }
  return (longlong *)0x0;
}

