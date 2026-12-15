/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfed900
 * RVA: 0x3ED900
 * Ghidra symbol: FUN_1e5dcfed900
 * Signature: undefined FUN_1e5dcfed900(void)
 */

longlong FUN_1e5dcfed900(longlong param_1,longlong param_2,char param_3,char param_4,
                        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined1 param_8)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  char *pcVar5;
  char local_res8 [8];
  
  local_res8[0] = '\0';
  if ((*(byte *)(param_1 + 0x1d8) < 0x32) &&
     (lVar3 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1), lVar3 != 0)) {
    if (param_3 == '\0') {
      iVar2 = FUN_1e5dcfef5d0(lVar3,param_2,param_5,param_8);
    }
    else {
      iVar2 = FUN_1e5dcfeee20(param_1,lVar3,param_2,param_5,param_6,param_7,param_8);
    }
    if ((((iVar2 == 0) && ((*(char *)(lVar3 + 0x78) == '\0' || (*(char *)(lVar3 + 0x75) != '\0'))))
        && ((*(char *)(lVar3 + 0x79) == '\0' ||
            ((((*(char *)(lVar3 + 0x75) != '\0' &&
               (pcVar5 = *(char **)(lVar3 + 0x50), pcVar5 != (char *)0x0)) && (*pcVar5 == '/')) &&
             ((pcVar5[1] == '\0' && (*(char *)(lVar3 + 0x74) == '\0')))))))) &&
       ((*(char *)(param_2 + 0x7f0) != '\0' ||
        ((*(char *)(param_2 + 0x7f1) == '\0' || (*(longlong *)(lVar3 + 0x68) != 0)))))) {
      *(char *)(lVar3 + 0x76) = *(char *)(param_2 + 0x7f0);
      *(int *)(param_2 + 0x7ec) = *(int *)(param_2 + 0x7ec) + 1;
      *(undefined4 *)(lVar3 + 0x70) = *(undefined4 *)(param_2 + 0x7ec);
      if (param_4 == '\0') {
        FUN_1e5dcfef8e0(param_2);
      }
      iVar2 = FUN_1e5dcfefa10(param_1,lVar3,param_2,param_8,local_res8);
      if (iVar2 == 0) {
        lVar4 = FUN_1e5dcfeec00(*(undefined8 *)(lVar3 + 0x60));
        FUN_1e5dcffdb20(param_2 + lVar4 * 0x20,lVar3,lVar3);
        cVar1 = local_res8[0];
        if (*(char *)(param_2 + 0x7f0) != '\0') {
          pcVar5 = "Added";
          if (local_res8[0] != '\0') {
            pcVar5 = "Replaced";
          }
          FUN_1e5dcfe9190(param_1,"%s cookie %s=\"%s\" for domain %s, path %s, expire %lld",pcVar5,
                          *(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x48),
                          *(undefined8 *)(lVar3 + 0x60),*(undefined8 *)(lVar3 + 0x50),
                          *(undefined8 *)(lVar3 + 0x68));
        }
        if (cVar1 == '\0') {
          *(int *)(param_2 + 0x7e8) = *(int *)(param_2 + 0x7e8) + 1;
        }
        lVar4 = *(longlong *)(lVar3 + 0x68);
        if (lVar4 == 0) {
          return lVar3;
        }
        if (*(longlong *)(param_2 + 0x7e0) <= lVar4) {
          return lVar3;
        }
        *(longlong *)(param_2 + 0x7e0) = lVar4;
        return lVar3;
      }
    }
    FUN_1e5dcfeecf0(lVar3);
  }
  return 0;
}

