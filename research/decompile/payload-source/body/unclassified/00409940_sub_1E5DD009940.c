// RVA 0x409940  size 348 B  kind function
// class -
// symbol sub_1E5DD009940  category unclassified
// body is Hex-Rays output, unmodified: 00409940.c
// RVA 0x409940  EA 0x1E5DD009940  size 348
// name sub_1E5DD009940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD009940(__int64 a1, __int64 a2, unsigned __int8 a3, _BYTE *a4)
{
  __int64 v5; // r14
  __int64 result; // rax
  __int64 v10; // rax
  int v11; // ebx

  v5 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 36) )
  {
    *a4 = 1;
    return 0;
  }
  else
  {
    sub_1E5DCFE91E0(a2, a1, (__int64)"connect");
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 8) + 24LL))(
               *(_QWORD *)(a1 + 8),
               a2,
               a3,
               a4);
    if ( !(_DWORD)result )
    {
      while ( *a4 )
      {
        *a4 = 0;
        if ( *(_QWORD *)v5 )
        {
          *(_BYTE *)(a1 + 36) = 1;
          *a4 = 1;
          return 0;
        }
        if ( sub_1E5DD002380(*(_QWORD **)(a1 + 8)) )
        {
          v10 = *(_QWORD *)(a1 + 24);
          v11 = *(unsigned __int8 *)(v10 + 2013);
          if ( *(_BYTE *)(v10 + 2013) && (unsigned int)*(unsigned __int8 *)(v10 + 2013) - 1 >= 2 )
          {
            sub_1E5DCFE9190(a2, "CONNECT tunnel: unsupported ALPN(%d) negotiated", *(unsigned __int8 *)(v10 + 2013));
            return 7;
          }
        }
        else
        {
          v11 = 2;
        }
        sub_1E5DCFE91E0(a2, a1, (__int64)"installing subfilter for HTTP/1.1");
        sub_1E5DCFE9190(a2, "CONNECT tunnel: HTTP/1.%d negotiated", v11 != 1);
        result = sub_1E5DD00A510(a1, a2);
        if ( !(_DWORD)result )
        {
          *(_QWORD *)v5 = *(_QWORD *)(a1 + 8);
          *(_DWORD *)(v5 + 8) = (v11 != 1) + 10;
          result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 8) + 24LL))(
                     *(_QWORD *)(a1 + 8),
                     a2,
                     a3,
                     a4);
          if ( !(_DWORD)result )
            continue;
        }
        return result;
      }
    }
  }
  return result;
}

