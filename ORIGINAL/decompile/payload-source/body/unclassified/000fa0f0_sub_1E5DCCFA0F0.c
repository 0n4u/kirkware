// RVA 0xfa0f0  size 709 B  kind function
// class -
// symbol sub_1E5DCCFA0F0  category unclassified
// body is Hex-Rays output, unmodified: 000fa0f0.c
// RVA 0xFA0F0  EA 0x1E5DCCFA0F0  size 709
// name sub_1E5DCCFA0F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFA0F0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  int v4; // [rsp+20h] [rbp-158h]
  __int64 v5; // [rsp+28h] [rbp-150h]
  unsigned int v6; // [rsp+30h] [rbp-148h]
  __int64 v7; // [rsp+58h] [rbp-120h]
  __int64 v8; // [rsp+60h] [rbp-118h]
  __int64 v9; // [rsp+68h] [rbp-110h]
  _QWORD *v10; // [rsp+80h] [rbp-F8h]
  _QWORD *v11; // [rsp+98h] [rbp-E0h]
  _QWORD v12[3]; // [rsp+B8h] [rbp-C0h] BYREF
  _BYTE v13[32]; // [rsp+D0h] [rbp-A8h] BYREF
  _BYTE v14[32]; // [rsp+F0h] [rbp-88h] BYREF
  _BYTE v15[32]; // [rsp+110h] [rbp-68h] BYREF
  _BYTE v16[32]; // [rsp+130h] [rbp-48h] BYREF
  _BYTE v17[40]; // [rsp+150h] [rbp-28h] BYREF

  v7 = sub_1E5DCC0CA20((__int64)v15, (__int64)"serve");
  v8 = sub_1E5DCC580A0(a1, 1u, v7);
  sub_1E5DCCF05F0(v8, v12);
  sub_1E5DCC55E50(a1);
  v4 = 0;
  v5 = sub_1E5DCC0EAB0((__int64)v12);
  v9 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v12);
  while ( v5 != v9 )
  {
    v1 = sub_1E5DCD00CD0(v5);
    sub_1E5DCC0F400((__int64)v14, v1);
    v2 = std::_Func_impl_no_alloc_class__lambda_102bbc888cbe18f8e486c5e91e99acbd__void_unsigned_short_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___unsigned___int64_bool_::vfunc5(v5);
    sub_1E5DCC0F400((__int64)v13, v2);
    v6 = *(_DWORD *)ax::NodeEditor::Detail::ContextMenuAction::vfunc14(v5);
    ++v4;
    qword_1E5DD3EA590(a1);
    sub_1E5DCC55E50(a1);
    v10 = (_QWORD *)sub_1E5DCC0F400((__int64)v16, (__int64)v14);
    sub_1E5DCC55850(a1, v10);
    qword_1E5DD3EA158(a1, 4294967294LL, "method");
    v11 = (_QWORD *)sub_1E5DCC0F400((__int64)v17, (__int64)v13);
    sub_1E5DCC55850(a1, v11);
    qword_1E5DD3EA158(a1, 4294967294LL, "path");
    sub_1E5DCC55970(a1, v6);
    qword_1E5DD3EA158(a1, 4294967294LL, "callback");
    qword_1E5DD3EA468(a1, 4294967293LL);
    std::string::_string(v13);
    std::string::_string(v14);
    v5 += 72;
  }
  sub_1E5DCD01680(v12);
  return 1;
}

