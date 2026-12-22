// RVA 0x349c40  size 182 B  kind function
// class -
// symbol sub_1E5DCF49C40  category unclassified
// body is Hex-Rays output, unmodified: 00349c40.c
// RVA 0x349C40  EA 0x1E5DCF49C40  size 182
// name sub_1E5DCF49C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF49C40(_QWORD *a1, int a2)
{
  int v2; // ebx
  void (__fastcall *v4)(_QWORD); // r8
  __int64 v5; // rsi
  int v6; // ebp

  v2 = a2;
  if ( !a1 )
    return 4294967294LL;
  if ( !a1[6] )
    return 4294967294LL;
  v4 = (void (__fastcall *)(_QWORD))a1[7];
  if ( !v4 )
    return 4294967294LL;
  v5 = a1[5];
  if ( !v5 || *(_QWORD **)v5 != a1 || (unsigned int)(*(_DWORD *)(v5 + 8) - 16180) > 0x1F )
    return 4294967294LL;
  if ( a2 >= 0 )
  {
    v6 = ((unsigned int)a2 >> 4) + 5;
    if ( a2 < 48 )
      v2 = a2 & 0xF;
  }
  else
  {
    v6 = 0;
    v2 = -a2;
  }
  if ( v2 && (unsigned int)(v2 - 8) > 7 )
    return 4294967294LL;
  if ( *(_QWORD *)(v5 + 64) )
  {
    if ( *(_DWORD *)(v5 + 48) != v2 )
    {
      v4(a1[8]);
      *(_QWORD *)(v5 + 64) = 0;
    }
  }
  *(_DWORD *)(v5 + 16) = v6;
  *(_DWORD *)(v5 + 48) = v2;
  return sub_1E5DCF49B40((__int64)a1);
}

