// RVA 0x1f65b0  size 517 B  kind function
// class -
// symbol sub_1E5DCDF65B0  category unclassified
// body is Hex-Rays output, unmodified: 001f65b0.c
// RVA 0x1F65B0  EA 0x1E5DCDF65B0  size 517
// name sub_1E5DCDF65B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF65B0(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  __int64 v4; // r10
  unsigned int v6; // r13d
  int *v7; // r9
  __int64 v8; // r15
  _DWORD *v9; // rsi
  _DWORD *v10; // rbx
  __int64 i; // r12
  int v12; // r14d
  int v13; // edi
  unsigned __int64 *v14; // rax
  _DWORD **v15; // r11
  unsigned __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rax
  _DWORD *v19; // rax
  _QWORD *v20; // rcx
  __int64 j; // r8
  unsigned __int64 v22; // rdx
  __int64 k; // rdx
  BOOL v24; // eax
  unsigned int v25; // ecx
  char v27[16]; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  v4 = a2;
  v6 = 1;
  if ( a3 > 0 )
  {
    v7 = (int *)(a2 + 20);
    do
    {
      *v7 = v3;
      v7 += 6;
      ++v3;
    }
    while ( v3 < a3 );
  }
  v8 = a3;
  if ( (unsigned __int64)a3 > 1 )
  {
    sub_1E5DD0CFB00(a2, a3, 24, sub_1E5DCDF6560);
    v4 = a2;
  }
  v9 = (_DWORD *)(v4 + 16);
  if ( v8 > 0 )
  {
    v10 = (_DWORD *)(v4 + 16);
    for ( i = 0; i < v8; ++i )
    {
      v12 = *(v10 - 3);
      if ( v12 && (v13 = *(v10 - 2)) != 0 )
      {
        v14 = (unsigned __int64 *)sub_1E5DCDF62A0((__int64)v27, a1, v12, v13);
        v15 = (_DWORD **)v14[1];
        v16 = *v14;
        if ( v15 && v13 + HIDWORD(v16) <= *(_DWORD *)(a1 + 4) && (v17 = *(_QWORD *)(a1 + 32)) != 0 )
        {
          v18 = *(_QWORD *)(v17 + 8);
          *(_DWORD *)v17 = v16;
          *(_DWORD *)(v17 + 4) = v13 + HIDWORD(v16);
          *(_QWORD *)(a1 + 32) = v18;
          v19 = *v15;
          if ( **v15 >= (int)v16 )
          {
            *v15 = (_DWORD *)v17;
          }
          else
          {
            v20 = v19 + 2;
            v19 = *((_DWORD **)v19 + 1);
            *v20 = v17;
          }
          for ( j = *((_QWORD *)v19 + 1); j; j = *(_QWORD *)(j + 8) )
          {
            if ( *(_DWORD *)j > (int)v16 + v12 )
              break;
            *((_QWORD *)v19 + 1) = *(_QWORD *)(a1 + 32);
            *(_QWORD *)(a1 + 32) = v19;
            v19 = (_DWORD *)j;
          }
          *(_QWORD *)(v17 + 8) = v19;
          if ( *v19 < (int)v16 + v12 )
            *v19 = v16 + v12;
        }
        else
        {
          v15 = nullptr;
        }
        if ( v15 )
        {
          *(v10 - 1) = v16;
          v22 = HIDWORD(v16);
        }
        else
        {
          *(v10 - 1) = 0x7FFFFFFF;
          LODWORD(v22) = 0x7FFFFFFF;
        }
      }
      else
      {
        *(v10 - 1) = 0;
        LODWORD(v22) = 0;
      }
      *v10 = v22;
      v10 += 6;
    }
    v4 = a2;
  }
  if ( (unsigned __int64)v8 > 1 )
    sub_1E5DD0CFB00(v4, v8, 24, sub_1E5DCDF6590);
  if ( v8 > 0 )
  {
    for ( k = 0; k < v8; ++k )
    {
      v24 = *(v9 - 1) != 0x7FFFFFFF || *v9 != 0x7FFFFFFF;
      v25 = 0;
      v9[1] = v24;
      if ( v24 )
        v25 = v6;
      v9 += 6;
      v6 = v25;
    }
  }
  return v6;
}

