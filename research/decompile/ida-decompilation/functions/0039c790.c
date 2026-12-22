// RVA 0x39C790  EA 0x1E5DCF9C790  size 495
// name sub_1E5DCF9C790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9C790(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // r14
  __int64 result; // rax
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 736);
  v4 = *(_QWORD *)(a1 + 152);
  v13 = 0;
  if ( !v3 )
  {
    v3 = sub_1E5DCF7CC10(v4, 768, (int *)&v13);
    result = v13;
    if ( v13 )
      return result;
    *(_DWORD *)(v3 + 760) = 0;
    *(_QWORD *)(v3 + 264) = 0;
    *(_QWORD *)(v3 + 272) = 0;
    *(_QWORD *)(v3 + 40) = 0;
    *(_QWORD *)(a1 + 736) = v3;
  }
  if ( a2 )
  {
    if ( *(_DWORD *)v3 )
    {
      if ( *(_DWORD *)v3 != a2 )
        return 3;
    }
    else
    {
      *(_QWORD *)(v3 + 288) = sub_1E5DCF7CE50(v4, 56, 0, a2, 0, (int *)&v13);
      result = v13;
      if ( v13 )
        return result;
      *(_QWORD *)(v3 + 424) = sub_1E5DCF7CE50(v4, 196, 0, a2, 0, (int *)&v13);
      result = v13;
      if ( v13 )
        return result;
      *(_QWORD *)(v3 + 568) = sub_1E5DCF7CE50(v4, 16, 0, a2, 0, (int *)&v13);
      result = v13;
      if ( v13 )
        return result;
      v9 = 2;
      *(_QWORD *)(v3 + 280) = a1 + 216;
      *(_QWORD *)(v3 + 416) = a1 + 276;
      for ( *(_QWORD *)(v3 + 560) = a1 + 636;
            v9 <= a2;
            *(_QWORD *)(v3 + 8 * v10 + 560) = *(_QWORD *)(v3 + 8 * v11 + 560) + 16LL )
      {
        v10 = v9;
        v11 = v9++ - 1;
        *(_QWORD *)(v3 + 8 * v10 + 280) = *(_QWORD *)(v3 + 8 * v11 + 280) + 56LL;
        *(_QWORD *)(v3 + 8 * v10 + 416) = *(_QWORD *)(v3 + 8 * v11 + 416) + 196LL;
      }
      *(_DWORD *)v3 = a2;
    }
  }
  if ( a3 )
  {
    v12 = *(_DWORD *)(v3 + 4);
    if ( v12 && v12 != a3 )
      return 3;
    *(_DWORD *)(v3 + 4) = a3;
  }
  return v13;
}

