// RVA 0x511640  size 287 B  kind function
// class -
// symbol sub_1E5DD111640  category unclassified
// body is Hex-Rays output, unmodified: 00511640.c
// RVA 0x511640  EA 0x1E5DD111640  size 287
// name sub_1E5DD111640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD111640(__int64 a1, __int64 a2, __int64 a3, LPVOID *a4)
{
  __int64 result; // rax
  unsigned int v7; // edi
  __int64 v8; // rsi

  result = sub_1E5DD10A4D0(a2, a3, a4);
  if ( !(_DWORD)result )
  {
    if ( *(_QWORD *)(a1 + 144) )
    {
      if ( *(__int16 *)(a2 + 8) < 0 && (unsigned int)sub_1E5DD105390(a2, 0)
        || sub_1E5DD1052E0(a2) > (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
      {
        return 4294946944LL;
      }
      v7 = (*(__int64 (__fastcall **)(__int64))(a1 + 144))(a2);
      if ( !v7 )
      {
        while ( *(__int16 *)(a2 + 8) < 0 )
        {
          if ( !(unsigned int)sub_1E5DD105390(a2, 0) )
            break;
          v7 = sub_1E5DD1052D0(a2, a2, a1 + 8);
          if ( v7 )
            goto LABEL_16;
        }
        v8 = a1 + 8;
        if ( (int)sub_1E5DD1053E0(a2, v8) >= 0 )
        {
          do
            v7 = sub_1E5DD10B210((_QWORD *)a2, (_QWORD *)a2, v8);
          while ( !v7 && (int)sub_1E5DD1053E0(a2, v8) >= 0 );
        }
      }
    }
    else
    {
      v7 = sub_1E5DD10A300(a2, a2, a1 + 8);
    }
LABEL_16:
    result = v7;
    if ( !v7 )
      ++dword_1E5DD3E8A78;
  }
  return result;
}

