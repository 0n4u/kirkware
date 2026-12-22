// RVA 0x1185E0  EA 0x1E5DCD185E0  size 214
// name sub_1E5DCD185E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD185E0(_QWORD *a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 *v3; // rbx
  volatile signed __int32 *v4; // rcx

  v1 = (volatile signed __int32 *)a1[26];
  if ( v1 )
  {
    if ( _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
      if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
    }
  }
  v3 = (__int64 *)a1[24];
  if ( v3 )
  {
    v3[3] = (__int64)&restinio::http_header_fields_t::`vftable';
    sub_1E5DCD08740(v3 + 4);
    sub_1E5DCD03C50(v3);
    j_j_j__free_base(v3);
  }
  sub_1E5DCC10CE0((__int64)(a1 + 20));
  sub_1E5DCC10CE0((__int64)(a1 + 14));
  a1[5] = &restinio::http_header_fields_t::`vftable';
  sub_1E5DCD08740(a1 + 6);
  v4 = (volatile signed __int32 *)a1[3];
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
}

