// RVA 0x403e60  size 319 B  kind function
// class -
// symbol sub_1E5DD003E60  category unclassified
// body is Hex-Rays output, unmodified: 00403e60.c
// RVA 0x403E60  EA 0x1E5DD003E60  size 319
// name sub_1E5DD003E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD003E60(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rsi
  __int64 v13; // rcx
  int v14; // eax
  unsigned __int8 v15; // dl
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // ecx
  char v22; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  if ( *(_BYTE *)(a1 + 36) )
  {
    *a3 = 1;
    return 0;
  }
  else
  {
    v9 = *(_QWORD *)(v3 + 32);
    v22 = 0;
    if ( v9 )
    {
      v10 = *(_QWORD *)(v9 + 40);
      if ( v10 )
      {
        if ( !*(_BYTE *)(v9 + 104) )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v10 + 40LL))(v10, a2, &v22);
          *(_DWORD *)(v9 + 92) = v11;
          if ( v11 || v22 )
            *(_BYTE *)(v9 + 104) = 1;
        }
      }
    }
    v12 = *(_QWORD *)(v3 + 40);
    v22 = 0;
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 40);
      if ( v13 )
      {
        if ( !*(_BYTE *)(v12 + 104) )
        {
          v14 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v13 + 40LL))(v13, a2, &v22);
          *(_DWORD *)(v12 + 92) = v14;
          if ( v14 || v22 )
            *(_BYTE *)(v12 + 104) = 1;
        }
      }
    }
    v15 = 1;
    *a3 = 1;
    v16 = *(_QWORD *)(v3 + 32);
    if ( v16 && !*(_BYTE *)(v16 + 104) )
    {
      *a3 = 0;
      v15 = 0;
    }
    v17 = *(_QWORD *)(v3 + 40);
    if ( v17 && !*(_BYTE *)(v17 + 104) )
    {
      *a3 = 0;
      v15 = 0;
    }
    if ( v15 )
    {
      v18 = *(_QWORD *)(v3 + 32);
      if ( v18 )
      {
        v19 = *(_DWORD *)(v18 + 92);
        if ( v19 )
          v4 = v19;
      }
      v20 = *(_QWORD *)(v3 + 40);
      if ( v20 )
      {
        v21 = *(_DWORD *)(v20 + 92);
        if ( v21 )
          v4 = v21;
      }
    }
    sub_1E5DCFE91E0(a2, a1, (__int64)"shutdown -> %d, done=%d", v4, v15);
    return v4;
  }
}

