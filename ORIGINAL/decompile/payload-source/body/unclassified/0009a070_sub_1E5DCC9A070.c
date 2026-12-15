// RVA 0x9a070  size 752 B  kind function
// class -
// symbol sub_1E5DCC9A070  category unclassified
// body is Hex-Rays output, unmodified: 0009a070.c
// RVA 0x9A070  EA 0x1E5DCC9A070  size 752
// name sub_1E5DCC9A070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC9A070(__int64 a1, unsigned int a2)
{
  __int64 v3; // rax
  char v4; // [rsp+20h] [rbp-1A8h]
  __int64 v5; // [rsp+28h] [rbp-1A0h]
  __int64 v6; // [rsp+30h] [rbp-198h]
  __int64 v7; // [rsp+38h] [rbp-190h]
  _QWORD *v8; // [rsp+58h] [rbp-170h]
  __int64 v9; // [rsp+78h] [rbp-150h]
  __int64 v10; // [rsp+98h] [rbp-130h]
  __int64 v11; // [rsp+B0h] [rbp-118h]
  _QWORD *v12; // [rsp+C0h] [rbp-108h]
  __int64 v13; // [rsp+D8h] [rbp-F0h]
  _QWORD v14[3]; // [rsp+E8h] [rbp-E0h] BYREF
  _BYTE v15[32]; // [rsp+100h] [rbp-C8h] BYREF
  _BYTE v16[32]; // [rsp+120h] [rbp-A8h] BYREF
  _BYTE v17[32]; // [rsp+140h] [rbp-88h] BYREF
  _BYTE v18[32]; // [rsp+160h] [rbp-68h] BYREF
  _BYTE v19[32]; // [rsp+180h] [rbp-48h] BYREF
  _BYTE v20[40]; // [rsp+1A0h] [rbp-28h] BYREF

  v8 = (_QWORD *)sub_1E5DCC0CA20((__int64)v16, (__int64)"client");
  v7 = LookupStringKeyedValue(v8);
  if ( !v7 )
    return qword_1E5DD3EA5F8(a1, a2);
  if ( byte_1E5DD3E8FAC )
    return 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v7 + 120) + 984LL))(*(_QWORD *)(v7 + 120), a2);
  sub_1E5DCC0CA20((__int64)v15, v3);
  sub_1E5DCC57020(v14);
  v5 = sub_1E5DCC0EAB0((__int64)v14);
  v9 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v14);
  while ( v5 != v9 )
  {
    v6 = *(_QWORD *)(v5 + 32);
    v10 = sub_1E5DCC0F400((__int64)v17, (__int64)v15);
    sub_1E5DCD4CE20(qword_1E5DD7696C0, v6, v10, 0);
    v11 = sub_1E5DCC0CA20((__int64)v18, (__int64)"any");
    if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v6, v11) )
    {
      v12 = (_QWORD *)sub_1E5DCC0F400((__int64)v19, (__int64)v15);
      sub_1E5DCC55850(v6, v12);
      v13 = sub_1E5DCC0CA20((__int64)v20, (__int64)"any");
      sub_1E5DCD4CE20(qword_1E5DD7696C0, v6, v13, 1);
    }
    v5 += 40;
  }
  v4 = qword_1E5DD3EA5F8(a1, a2);
  sub_1E5DCC0EAC0(v14);
  std::string::_string(v15);
  return v4;
}

