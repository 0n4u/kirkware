/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca70b0
 * RVA: 0xA70B0
 * Ghidra symbol: FUN_1e5dcca70b0
 * Signature: undefined FUN_1e5dcca70b0(void)
 */

undefined4 FUN_1e5dcca70b0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  code *local_38;
  undefined1 local_30 [8];
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_28,param_1,1);
  local_38 = DAT_1e5dd3ea278;
  (*DAT_1e5dd3ea278)(param_1,2,5);
  FUN_1e5dcc29aa0(local_40,&DAT_1e5dd2fa600);
  FUN_1e5dcc0ede0(&DAT_1e5dd769610,local_48,local_28);
  uVar2 = FUN_1e5dcc0e870(&DAT_1e5dd769610,local_30);
  cVar1 = FUN_1e5dcc0e860(local_48,uVar2);
  if (cVar1 == '\0') {
    lVar3 = FUN_1e5dcc0f240(local_48);
    cVar1 = FUN_1e5dcca3830(param_1,2,"window_padding",lVar3 + 0xa8);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0xa4) = 1;
    }
    cVar1 = FUN_1e5dcca3830(param_1,2,"item_spacing",lVar3 + 0xb4);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0xb0) = 1;
    }
    cVar1 = FUN_1e5dcca3830(param_1,2,"item_inner_spacing",lVar3 + 0xc0);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0xbc) = 1;
    }
    cVar1 = FUN_1e5dcca3830(param_1,2,"window_title_align",lVar3 + 0x13c);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0x138) = 1;
    }
    cVar1 = FUN_1e5dcca3830(param_1,2,"button_text_align",lVar3 + 0x148);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0x144) = 1;
    }
    cVar1 = FUN_1e5dcca3830(param_1,2,"selectable_text_align",lVar3 + 0x154);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0x150) = 1;
    }
    cVar1 = FUN_1e5dcca36c0(param_1,2,"window_rounding",lVar3 + 0xcc);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 200) = 1;
    }
    cVar1 = FUN_1e5dcca36c0(param_1,2,"child_rounding",lVar3 + 0xd4);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0xd0) = 1;
    }
    cVar1 = FUN_1e5dcca36c0(param_1,2,"frame_rounding",lVar3 + 0xdc);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0xd8) = 1;
    }
    cVar1 = FUN_1e5dcca36c0(param_1,2,"popup_rounding",lVar3 + 0xe4);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0xe0) = 1;
    }
    cVar1 = FUN_1e5dcca36c0(param_1,2,"tab_rounding",lVar3 + 0xec);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0xe8) = 1;
    }
    cVar1 = FUN_1e5dcca36c0(param_1,2,"scrollbar_rounding",lVar3 + 0xf4);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0xf0) = 1;
    }
    cVar1 = FUN_1e5dcca36c0(param_1,2,"grab_rounding",lVar3 + 0xfc);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0xf8) = 1;
    }
    cVar1 = FUN_1e5dcca36c0(param_1,2,"window_border_size",lVar3 + 0x104);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0x100) = 1;
    }
    cVar1 = FUN_1e5dcca36c0(param_1,2,"child_border_size",lVar3 + 0x10c);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0x108) = 1;
    }
    cVar1 = FUN_1e5dcca36c0(param_1,2,"frame_border_size",lVar3 + 0x114);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0x110) = 1;
    }
    cVar1 = FUN_1e5dcca36c0(param_1,2,"popup_border_size",lVar3 + 0x11c);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0x118) = 1;
    }
    cVar1 = FUN_1e5dcca36c0(param_1,2,"indent_spacing",lVar3 + 0x124);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0x120) = 1;
    }
    cVar1 = FUN_1e5dcca36c0(param_1,2,"scrollbar_size",lVar3 + 300);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0x128) = 1;
    }
    cVar1 = FUN_1e5dcca36c0(param_1,2,"grab_min_size",lVar3 + 0x134);
    if (cVar1 != '\0') {
      *(undefined1 *)(lVar3 + 0x130) = 1;
    }
    FUN_1e5dcc29a90(local_40);
    thunk_FUN_1e5dcc10ce0(local_28);
  }
  else {
    FUN_1e5dcc29a90(local_40);
    thunk_FUN_1e5dcc10ce0(local_28);
  }
  return 0;
}

