// RVA 0x1d3420  size 301 B  kind function
// class -
// symbol sub_1E5DCDD3420  category unknown
// body is Hex-Rays output, unmodified: 001d3420.c
// RVA 0x1D3420  EA 0x1E5DCDD3420  size 301
// name sub_1E5DCDD3420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD3420(char a1)
{
  __int64 v1; // rbx
  __int64 v3; // r11
  __int64 v4; // rax
  int v5; // r8d
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r10
  bool v10; // al
  int v11; // r9d
  __int64 v12; // r11
  int v13; // eax

  v1 = qword_1E5DD3EA8C8;
  v3 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16464);
  v4 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( !v3 )
    return 0;
  if ( (a1 & 4) == 0 )
  {
    v5 = a1 & 8;
    if ( (a1 & 2) != 0 && v4 )
    {
      do
      {
        v6 = v4;
        v4 = *(_QWORD *)(v4 + 888);
        if ( !v5 )
          v4 = *(_QWORD *)(v4 + 896);
      }
      while ( v6 != v4 );
    }
    if ( (a1 & 1) != 0 )
    {
      v7 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16464);
      v8 = v7;
      do
      {
        v9 = v8;
        v8 = *(_QWORD *)(v8 + 888);
        if ( !v5 )
          v8 = *(_QWORD *)(v8 + 896);
      }
      while ( v9 != v8 );
      if ( v8 != v4 )
      {
        while ( v7 != v4 )
        {
          if ( v7 != v8 )
          {
            v7 = *(_QWORD *)(v7 + 872);
            if ( v7 )
              continue;
          }
          v10 = 0;
          goto LABEL_20;
        }
      }
      v10 = 1;
    }
    else
    {
      v10 = v3 == v4;
    }
LABEL_20:
    if ( !v10 )
      return 0;
  }
  if ( !sub_1E5DCDCA3E0(*(_QWORD *)(qword_1E5DD3EA8C8 + 16464), a1) )
    return 0;
  if ( (v11 & 0x80u) == 0 )
  {
    v13 = *(_DWORD *)(v1 + 16552);
    if ( v13 )
    {
      if ( !*(_BYTE *)(v1 + 16565) && v13 != *(_DWORD *)(v12 + 124) )
        return 0;
    }
  }
  if ( (v11 & 0x1000) != 0 )
    v11 |= *(_DWORD *)(v1 + 15728);
  return (v11 & 0x2000) == 0 || *(_DWORD *)(v1 + 20148) == *(_DWORD *)(v12 + 16);
}

