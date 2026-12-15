// RVA 0xa3300  size 761 B  kind function
// class -
// symbol sub_1E5DCCA3300  category unclassified
// body is Hex-Rays output, unmodified: 000a3300.c
// RVA 0xA3300  EA 0x1E5DCCA3300  size 761
// name sub_1E5DCCA3300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA3300(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // [rsp+20h] [rbp-138h]
  unsigned int v9; // [rsp+28h] [rbp-130h]
  _QWORD *v10; // [rsp+38h] [rbp-120h]
  __int64 v11; // [rsp+68h] [rbp-F0h]
  __int64 v12; // [rsp+70h] [rbp-E8h]
  void **v13; // [rsp+88h] [rbp-D0h]
  _QWORD v14[4]; // [rsp+90h] [rbp-C8h] BYREF
  _QWORD v15[4]; // [rsp+B0h] [rbp-A8h] BYREF
  _BYTE v16[32]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE v17[32]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v18[32]; // [rsp+110h] [rbp-48h] BYREF
  _BYTE v19[40]; // [rsp+130h] [rbp-28h] BYREF

  v10 = (_QWORD *)sub_1E5DCC0F400((__int64)v17, (__int64)(a1 + 8));
  result = LookupStringKeyedValue(v10);
  v8 = result;
  if ( result )
  {
    result = sub_1E5DCC56EB0(result);
    if ( (_BYTE)result )
    {
      v11 = sub_1E5DCC0F400((__int64)v18, (__int64)a1);
      v12 = sub_1E5DCC0CA20((__int64)v19, (__int64)"draw");
      result = sub_1E5DCD4C6F0(qword_1E5DD769668, v8, v12, v11);
      v9 = result;
      if ( (_DWORD)result )
      {
        byte_1E5DD43C64C = 1;
        sub_1E5DCC2A060(qword_1E5DD2FA5E0, a1 + 8, v2, v3);
        sub_1E5DCC2A060(qword_1E5DD2FA650, a1, v4, v5);
        sub_1E5DCC12130(qword_1E5DD769680);
        byte_1E5DD43C64B = 0;
        sub_1E5DCC55970(v8, v9);
        if ( sub_1E5DCC55B50(v8, 0xFFFFFFFF, 6) )
        {
          if ( (unsigned int)qword_1E5DD3EA4B0(v8, 0, 0, 0) )
          {
            sub_1E5DCC557E0(v15, v8, 0xFFFFFFFF);
            sub_1E5DCC55E80(v8, 1u);
            if ( !asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1((__int64)v15) )
            {
              v13 = (void **)sub_1E5DCC0CA20((__int64)v16, (__int64)"[ui.window draw] failed: ");
              sub_1E5DCC5F9F0((__int64)v14, v13, v15);
              std::string::_string(v16);
              v6 = sub_1E5DCC0F3C0(v14);
              sub_1E5DCE826E0(v6, 2);
              v7 = sub_1E5DCC0F3C0(v14);
              sub_1E5DCE7CD20(v7, 2);
              std::string::_string(v14);
            }
            std::string::_string(v15);
          }
          byte_1E5DD43C64C = 0;
          sub_1E5DCC29F50(qword_1E5DD2FA5E0);
          sub_1E5DCC29F50(qword_1E5DD2FA650);
          return sub_1E5DCC12130(qword_1E5DD769680);
        }
        else
        {
          sub_1E5DCC55E80(v8, 1u);
          byte_1E5DD43C64C = 0;
          sub_1E5DCC29F50(qword_1E5DD2FA5E0);
          sub_1E5DCC29F50(qword_1E5DD2FA650);
          return sub_1E5DCC12130(qword_1E5DD769680);
        }
      }
    }
  }
  return result;
}

