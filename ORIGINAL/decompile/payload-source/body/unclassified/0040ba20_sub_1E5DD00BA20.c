// RVA 0x40ba20  size 288 B  kind function
// class -
// symbol sub_1E5DD00BA20  category unclassified
// body is Hex-Rays output, unmodified: 0040ba20.c
// RVA 0x40BA20  EA 0x1E5DD00BA20  size 288
// name sub_1E5DD00BA20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00BA20(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebp
  unsigned __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // rdx
  _BYTE *v14; // rax
  unsigned __int64 v15; // rcx
  unsigned int *v16; // rdx
  unsigned int v17; // eax
  char v18; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  if ( *(_BYTE *)(a1 + 36) )
  {
    *a3 = 1;
    return 0;
  }
  else
  {
    v9 = 0;
    if ( *(_QWORD *)(v3 + 152) )
    {
      v10 = v3 + 56;
      do
      {
        v11 = *(_QWORD *)(v10 - 8);
        v18 = 0;
        if ( v11 )
        {
          if ( !*(_DWORD *)v10 && !*(_BYTE *)(v10 + 32) )
          {
            v12 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v11 + 40LL))(v11, a2, &v18);
            *(_DWORD *)v10 = v12;
            if ( v12 || v18 )
              *(_BYTE *)(v10 + 32) = 1;
          }
        }
        ++v9;
        v10 += 56;
      }
      while ( v9 < *(_QWORD *)(v3 + 152) );
    }
    v13 = 0;
    *a3 = 1;
    if ( *(_QWORD *)(v3 + 152) )
    {
      v14 = (_BYTE *)(v3 + 88);
      do
      {
        if ( !*v14 )
          *a3 = 0;
        v15 = *(_QWORD *)(v3 + 152);
        ++v13;
        v14 += 56;
      }
      while ( v13 < v15 );
      if ( *a3 && v15 )
      {
        v16 = (unsigned int *)(v3 + 56);
        do
        {
          v17 = *v16;
          v16 += 14;
          if ( !v17 )
            v17 = v4;
          v4 = v17;
          --v15;
        }
        while ( v15 );
      }
    }
    sub_1E5DCFE91E0(a2, a1, (__int64)"shutdown -> %d, done=%d", v4, *a3);
    return v4;
  }
}

