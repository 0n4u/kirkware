// RVA 0x50ebb0  size 349 B  kind function
// class -
// symbol sub_1E5DD10EBB0  category unclassified
// body is Hex-Rays output, unmodified: 0050ebb0.c
// RVA 0x50EBB0  EA 0x1E5DD10EBB0  size 349
// name sub_1E5DD10EBB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10EBB0(__int64 a1, __int64 a2)
{
  LPVOID *v2; // rbp
  __int64 result; // rax
  unsigned int v6; // edi

  v2 = (LPVOID *)(a2 + 32);
  result = sub_1E5DD108230((__int64)v2, (__int64)v2, a1 + 8);
  if ( !(_DWORD)result )
  {
    v6 = sub_1E5DD10A4D0(a2, a2, v2);
    if ( v6 )
      return v6;
    if ( *(_QWORD *)(a1 + 144) )
    {
      if ( *(__int16 *)(a2 + 8) < 0 && (unsigned int)sub_1E5DD105390(a2, 0)
        || sub_1E5DD1052E0(a2) > (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
      {
        return 4294946944LL;
      }
      v6 = (*(__int64 (__fastcall **)(__int64))(a1 + 144))(a2);
      if ( !v6 )
      {
        while ( *(__int16 *)(a2 + 8) < 0 )
        {
          if ( !(unsigned int)sub_1E5DD105390(a2, 0) )
            break;
          v6 = sub_1E5DD1052D0(a2, a2, a1 + 8);
          if ( v6 )
            goto LABEL_17;
        }
        if ( (int)sub_1E5DD1053E0(a2, a1 + 8) >= 0 )
        {
          do
            v6 = sub_1E5DD10B210((_QWORD *)a2, (_QWORD *)a2, a1 + 8);
          while ( !v6 && (int)sub_1E5DD1053E0(a2, a1 + 8) >= 0 );
        }
      }
LABEL_17:
      v2 = (LPVOID *)(a2 + 32);
    }
    else
    {
      v6 = sub_1E5DD10A300(a2, a2, a1 + 8);
    }
    if ( v6 )
    {
      return v6;
    }
    else
    {
      ++dword_1E5DD3E8A78;
      return sub_1E5DD10A240((__int64)v2, 1);
    }
  }
  return result;
}

