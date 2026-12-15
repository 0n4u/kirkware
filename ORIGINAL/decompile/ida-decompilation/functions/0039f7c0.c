// RVA 0x39F7C0  EA 0x1E5DCF9F7C0  size 246
// name sub_1E5DCF9F7C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9F7C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v6; // rbx
  unsigned int v7; // r14d
  __int64 result; // rax
  unsigned int v9; // eax

  v4 = *(_QWORD *)(a1 + 56);
  if ( !v4 )
    return 3;
  v6 = *(_QWORD *)(v4 + 368);
  if ( !v6 )
    return 3;
  v7 = *(_DWORD *)(v6 + 616);
  if ( *(_BYTE *)(v6 + 568)
    && *(_DWORD *)(v6 + 584) == *(_DWORD *)(v4 + 360)
    && *(_DWORD *)(v6 + 588) == v7
    && (!v7 || !(unsigned int)sub_1E5DD16BBF0(*(_QWORD *)(v6 + 624), *(_QWORD *)(v6 + 592), 4LL * v7, a4))
    || (result = sub_1E5DCF9D030(v6 + 568, *(_DWORD *)(v4 + 360), v7, *(_QWORD *)(v6 + 624)), !(_DWORD)result) )
  {
    v9 = sub_1E5DCFA1B80(a1, *(_QWORD *)(a1 + 40) - 8LL);
    if ( v9 <= *(_DWORD *)(a1 + 48) )
    {
      result = sub_1E5DCF9F910(v6, a1, v9);
      *(_BYTE *)(v6 + 569) = 1;
    }
    else
    {
      return 3;
    }
  }
  return result;
}

