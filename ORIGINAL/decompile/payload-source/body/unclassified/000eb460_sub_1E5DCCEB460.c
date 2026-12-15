// RVA 0xeb460  size 290 B  kind function
// class -
// symbol sub_1E5DCCEB460  category unclassified
// body is Hex-Rays output, unmodified: 000eb460.c
// RVA 0xEB460  EA 0x1E5DCCEB460  size 290
// name sub_1E5DCCEB460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCCEB460(__int64 *a1, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  char v6; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v7[7]; // [rsp+21h] [rbp-A7h] BYREF
  __int64 v8; // [rsp+28h] [rbp-A0h]
  __int64 v9; // [rsp+30h] [rbp-98h]
  __int64 v10; // [rsp+38h] [rbp-90h]
  __int64 v11; // [rsp+40h] [rbp-88h]
  __int64 v12; // [rsp+48h] [rbp-80h]
  __int64 v13; // [rsp+50h] [rbp-78h]
  _QWORD v14[4]; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v15[32]; // [rsp+78h] [rbp-50h] BYREF
  _BYTE v16[16]; // [rsp+98h] [rbp-30h] BYREF
  _BYTE v17[32]; // [rsp+A8h] [rbp-20h] BYREF

  v8 = sub_1E5DCD047C0(a2, ": ", 0);
  if ( v8 != -1 )
  {
    v9 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)&v6);
    v10 = sub_1E5DCD04800(a2, v16, 0, v8);
    sub_1E5DCCFE220(v15, v10, v9);
    v11 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v7);
    v12 = sub_1E5DCD04800(a2, v17, v8 + 2, -1);
    sub_1E5DCCFE220(v14, v12, v11);
    v13 = *a1;
    v2 = (_QWORD *)sub_1E5DCD02750(v13, v15);
    sub_1E5DCC2A060(v2, v14, v3, v4);
    std::string::_string(v14);
    std::string::_string(v15);
  }
  return 1;
}

