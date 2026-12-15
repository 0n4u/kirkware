// RVA 0x375ca0  size 131 B  kind function
// class -
// symbol sub_1E5DCF75CA0  category unclassified
// body is Hex-Rays output, unmodified: 00375ca0.c
// RVA 0x375CA0  EA 0x1E5DCF75CA0  size 131
// name sub_1E5DCF75CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF75CA0(__int64 a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // eax
  __int64 v7; // rdi
  unsigned int v8; // ecx
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v6 = 0;
  if ( a1 )
  {
    v7 = *(_QWORD *)(a1 + 136);
    if ( v7 )
    {
      if ( *(_DWORD *)(a1 + 16) )
      {
        v10 = a2;
        do
          v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)(v7 + 16) + 32LL))(v7, &v10);
        while ( v6 >= *(_DWORD *)(a1 + 16) );
        v8 = v10;
        if ( !v6 )
          v8 = 0;
        v3 = v8;
      }
    }
  }
  if ( a3 )
    *a3 = v6;
  return v3;
}

