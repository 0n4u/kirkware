// RVA 0x4050c0  size 431 B  kind function
// class -
// symbol sub_1E5DD0050C0  category unclassified
// body is Hex-Rays output, unmodified: 004050c0.c
// RVA 0x4050C0  EA 0x1E5DD0050C0  size 431
// name sub_1E5DD0050C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0050C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // zf
  _OWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  int v13; // esi
  __int64 i; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 result; // rax
  _BYTE v18[16]; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v19; // [rsp+70h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a3 + 16) == 0;
  *(_DWORD *)(a3 + 96) = 0;
  *(_BYTE *)(a3 + 103) = 0;
  *(_BYTE *)(a3 + 101) = 1;
  if ( !v4 )
  {
LABEL_2:
    v9 = (_OWORD *)sub_1E5DD010AE0(v18);
    v10 = *(_QWORD *)(a3 + 16);
    *(_OWORD *)(a3 + 64) = *v9;
    if ( v10 )
    {
      while ( 1 )
      {
        v10 = *(_QWORD *)(v10 + 40);
        if ( !v10 )
          break;
        if ( *(_DWORD *)(v10 + 4) == *(_DWORD *)(a3 + 24) )
        {
          v11 = a4 / 2;
          if ( a4 <= 600 )
            v11 = a4;
          goto LABEL_9;
        }
      }
    }
    v11 = a4;
LABEL_9:
    *(_QWORD *)(a3 + 80) = v11;
    v12 = *(_QWORD *)(a1 + 24);
    v19 = *(__int64 **)(a3 + 40);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(a3 + 32))(a3 + 40, a2, v12);
    if ( v13 )
    {
      sub_1E5DCFE91E0(a2, a1, (__int64)"%s failed", *(const char **)a3);
      if ( *(_QWORD *)(a3 + 40) )
        sub_1E5DD0021F0((__int64 **)(a3 + 40), a2);
    }
    else
    {
      for ( i = *(_QWORD *)(a3 + 40); i; i = *(_QWORD *)(i + 8) )
      {
        *(_QWORD *)(i + 24) = *(_QWORD *)(a1 + 24);
        *(_DWORD *)(i + 32) = *(_DWORD *)(a1 + 32);
      }
      v15 = *(_QWORD *)(a3 + 16);
      if ( v15 )
      {
        while ( 1 )
        {
          v15 = *(_QWORD *)(v15 + 40);
          if ( !v15 )
            break;
          if ( *(_DWORD *)(v15 + 4) == *(_DWORD *)(a3 + 24) )
          {
            sub_1E5DCFF9AF0(a2, *(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 88));
            break;
          }
        }
      }
    }
    if ( v19 )
      sub_1E5DD0021F0(&v19, a2);
    *(_DWORD *)(a3 + 92) = v13;
    if ( v13 )
    {
      v16 = *(_QWORD *)(a3 + 16);
      if ( v16 )
      {
        while ( 1 )
        {
          v16 = *(_QWORD *)(v16 + 40);
          if ( !v16 )
            break;
          if ( *(_DWORD *)(v16 + 4) == *(_DWORD *)(a3 + 24) )
          {
            *(_QWORD *)(a3 + 16) = v16;
            goto LABEL_2;
          }
        }
      }
      *(_QWORD *)(a3 + 16) = 0;
    }
  }
  result = *(unsigned int *)(a3 + 92);
  if ( !*(_QWORD *)(a3 + 16) )
    *(_BYTE *)(a3 + 102) = 1;
  return result;
}

