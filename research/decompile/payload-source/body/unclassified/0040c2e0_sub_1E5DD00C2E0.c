// RVA 0x40c2e0  size 238 B  kind function
// class -
// symbol sub_1E5DD00C2E0  category unclassified
// body is Hex-Rays output, unmodified: 0040c2e0.c
// RVA 0x40C2E0  EA 0x1E5DD00C2E0  size 238
// name sub_1E5DD00C2E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int128 *__fastcall sub_1E5DD00C2E0(__int128 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int128 v12; // [rsp+30h] [rbp-68h] BYREF
  __int128 v13; // [rsp+40h] [rbp-58h] BYREF
  __int128 v14; // [rsp+50h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a2 + 16);
  v5 = 0;
  *a1 = 0;
  if ( *(_QWORD *)(v4 + 152) )
  {
    v9 = (__int64 *)(v4 + 48);
    do
    {
      v10 = *v9;
      v14 = 0;
      if ( v10
        && !(*(unsigned int (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v10 + 112LL))(
              v10,
              a3,
              a4,
              0,
              &v14)
        && ((_QWORD)v14 || DWORD2(v14)) )
      {
        v12 = *a1;
        v13 = v14;
        if ( sub_1E5DD010C40(&v13, &v12) > 0 )
          *a1 = v14;
      }
      ++v5;
      v9 += 7;
    }
    while ( v5 < *(_QWORD *)(v4 + 152) );
  }
  return a1;
}

