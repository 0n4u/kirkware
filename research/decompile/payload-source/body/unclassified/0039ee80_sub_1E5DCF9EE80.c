// RVA 0x39ee80  size 180 B  kind function
// class -
// symbol sub_1E5DCF9EE80  category unclassified
// body is Hex-Rays output, unmodified: 0039ee80.c
// RVA 0x39EE80  EA 0x1E5DCF9EE80  size 180
// name sub_1E5DCF9EE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9EE80(__int64 a1, __int64 *a2, __int64 *a3, _DWORD *a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rax

  v4 = *(_QWORD *)(a1 + 1000);
  if ( !v4 )
    return 0;
  if ( *(_DWORD *)(v4 + 1636) == 0xFFFF )
    return 6;
  if ( a2 )
  {
    v9 = *(_QWORD *)(v4 + 4344);
    if ( !v9 )
    {
      v9 = sub_1E5DCFA1420(*(_QWORD *)(a1 + 1000));
      *(_QWORD *)(v4 + 4344) = v9;
    }
    *a2 = v9;
  }
  if ( a3 )
  {
    v10 = *(_QWORD *)(v4 + 4352);
    if ( !v10 )
    {
      v10 = sub_1E5DCFA1420(v4);
      *(_QWORD *)(v4 + 4352) = v10;
    }
    *a3 = v10;
  }
  result = 0;
  if ( a4 )
    *a4 = *(_DWORD *)(v4 + 1644);
  return result;
}

