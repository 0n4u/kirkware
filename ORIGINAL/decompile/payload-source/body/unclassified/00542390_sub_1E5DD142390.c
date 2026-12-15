// RVA 0x542390  size 377 B  kind function
// class -
// symbol sub_1E5DD142390  category unclassified
// body is Hex-Rays output, unmodified: 00542390.c
// RVA 0x542390  EA 0x1E5DD142390  size 377
// name sub_1E5DD142390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD142390(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  _QWORD *v4; // rbx
  void *v5; // rcx
  unsigned int i; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1896LL);
  if ( v2 )
  {
    do
    {
      v3 = *(_QWORD *)(v2 + 24);
      sub_1E5DD0C58E0(*(LPVOID *)v2);
      sub_1E5DD0C58E0((LPVOID)v2);
      v2 = v3;
    }
    while ( v3 );
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1896LL) = 0;
  *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1904LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 112) + 1920LL) = *(_DWORD *)(*(_QWORD *)(a1 + 112) + 1888LL);
  *(_BYTE *)(*(_QWORD *)(a1 + 112) + 1744LL) = 0;
  v4 = *(_QWORD **)(a1 + 112);
  if ( v4 )
  {
    v5 = (void *)v4[231];
    if ( v5 )
    {
      v4[217] -= v4[232];
      sub_1E5DD0C58E0(v5);
      v4[231] = 0;
    }
    for ( i = 0; i < 4; ++i )
    {
      v7 = *(_QWORD *)(a1 + 112);
      v8 = v7 + 24 * ((unsigned __int8)i + 73LL);
      if ( (*(_BYTE *)v8 & 1) != 0 )
      {
        *(_QWORD *)(v7 + 1736) -= *(_QWORD *)(v8 + 16);
        sub_1E5DD1016D0(*(LPVOID *)(v8 + 8), *(_QWORD *)(v8 + 16));
        *(_OWORD *)v8 = 0;
        *(_QWORD *)(v8 + 16) = 0;
      }
    }
  }
  if ( *(_QWORD *)(a1 + 168) )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      291,
      "set_timer to %d ms",
      0);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 168))(*(_QWORD *)(a1 + 160), 0, 0);
  }
  if ( *(_DWORD *)(a1 + 248) == 22 && **(_BYTE **)(a1 + 232) == 20 )
  {
    result = *(_QWORD *)(a1 + 112);
    *(_BYTE *)(result + 13) = 3;
  }
  else
  {
    result = *(_QWORD *)(a1 + 112);
    *(_BYTE *)(result + 13) = 0;
  }
  return result;
}

