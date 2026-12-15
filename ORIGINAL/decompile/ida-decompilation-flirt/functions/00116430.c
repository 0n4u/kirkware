// RVA 0x116430  EA 0x1E5DCD16430  size 137
// name sub_1E5DCD16430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD16430(__int64 a1)
{
  __int64 v1; // r9
  _QWORD *v2; // r8
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 88;
  v2 = *(_QWORD **)(a1 + 64);
  if ( *(_DWORD *)(a1 + 88) )
  {
    v6 = v2[24];
    v8 = v2[6];
    if ( !v6 )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 104);
    v2[5] -= v3;
    *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) += v3;
    *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL) += v3;
    v4 = *(_QWORD **)(a1 + 64);
    if ( v4[5] )
      return sub_1E5DCCE1C60((__int64)v4);
    v5 = v4[6];
    v6 = v4[24];
    v8 = v5;
    if ( !v6 )
      __scrt_throw_std_bad_alloc();
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 16LL))(v6, v1, &v8);
}

