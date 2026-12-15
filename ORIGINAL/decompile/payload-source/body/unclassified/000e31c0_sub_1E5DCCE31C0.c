// RVA 0xe31c0  size 510 B  kind function
// class -
// symbol sub_1E5DCCE31C0  category unclassified
// body is Hex-Rays output, unmodified: 000e31c0.c
// RVA 0xE31C0  EA 0x1E5DCCE31C0  size 510
// name sub_1E5DCCE31C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCCE31C0(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 i; // rsi
  int v7; // ecx
  int v8; // ecx
  unsigned __int8 *v9; // rcx
  unsigned __int8 *v10; // r8
  unsigned __int8 *v11; // r8
  unsigned __int8 *v12; // rdx
  int v13; // ecx
  int v14; // eax
  char v15; // al
  unsigned __int8 *v16; // rcx
  unsigned __int8 *v17; // r8
  unsigned __int8 *v18; // r8
  unsigned __int8 *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned __int8 *v22; // rcx
  unsigned __int8 *v23; // r8
  unsigned __int8 *v24; // r8
  unsigned __int8 *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  _BYTE *v28; // rax
  _BYTE v30[56]; // [rsp+20h] [rbp-38h] BYREF

  for ( i = 0; i < a3; ++i )
  {
    if ( *(_DWORD *)(a1 + 64) == 3 )
      break;
    if ( *(_QWORD *)(a1 + 24) == *(_QWORD *)a1 )
    {
      sub_1E5DCCD9BF0((__int64)v30, (__int64)"Cannot add one more bytes to expected data.");
      sub_1E5DD0BE040(v30, &_TI3_AVexception_t_restinio__);
      JUMPOUT(0x1E5DCCE33BDLL);
    }
    sub_1E5DCC29E30((void **)(a1 + 8), *(_BYTE *)(a2 + i));
    if ( *(_QWORD *)(a1 + 24) == *(_QWORD *)a1 )
    {
      v7 = *(_DWORD *)(a1 + 64);
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 == 1 )
          {
            if ( *(_BYTE *)(a1 + 45) )
            {
              *(_DWORD *)(a1 + 56) = 0;
              v9 = (unsigned __int8 *)(a1 + 8);
              if ( *(_QWORD *)(a1 + 32) <= 0xFu )
              {
                v10 = (unsigned __int8 *)(a1 + 8);
              }
              else
              {
                v9 = *(unsigned __int8 **)(a1 + 8);
                v10 = v9;
              }
              v11 = &v10[*(_QWORD *)(a1 + 24)];
              v12 = v9;
              if ( v9 != v11 )
              {
                v13 = 0;
                do
                {
                  v14 = *v12++;
                  v13 = v14 | (v13 << 8);
                  *(_DWORD *)(a1 + 56) = v13;
                }
                while ( v12 != v11 );
              }
            }
            *(_DWORD *)(a1 + 64) = 3;
          }
        }
        else
        {
          v15 = *(_BYTE *)(a1 + 46);
          if ( v15 == 126 )
          {
            *(_QWORD *)(a1 + 48) = 0;
            v16 = (unsigned __int8 *)(a1 + 8);
            if ( *(_QWORD *)(a1 + 32) <= 0xFu )
            {
              v17 = (unsigned __int8 *)(a1 + 8);
            }
            else
            {
              v16 = *(unsigned __int8 **)(a1 + 8);
              v17 = v16;
            }
            v18 = &v17[*(_QWORD *)(a1 + 24)];
            v19 = v16;
            if ( v16 != v18 )
            {
              v20 = 0;
              do
              {
                v21 = *v19++;
                v20 = v21 | (v20 << 8);
                *(_QWORD *)(a1 + 48) = v20;
              }
              while ( v19 != v18 );
            }
          }
          else if ( v15 == 127 )
          {
            *(_QWORD *)(a1 + 48) = 0;
            v22 = (unsigned __int8 *)(a1 + 8);
            if ( *(_QWORD *)(a1 + 32) <= 0xFu )
            {
              v23 = (unsigned __int8 *)(a1 + 8);
            }
            else
            {
              v22 = *(unsigned __int8 **)(a1 + 8);
              v23 = v22;
            }
            v24 = &v23[*(_QWORD *)(a1 + 24)];
            v25 = v22;
            if ( v22 != v24 )
            {
              v26 = 0;
              do
              {
                v27 = *v25++;
                v26 = v27 | (v26 << 8);
                *(_QWORD *)(a1 + 48) = v26;
              }
              while ( v25 != v24 );
            }
          }
          if ( *(_BYTE *)(a1 + 45) )
          {
            *(_QWORD *)a1 = 4;
            v28 = (_BYTE *)(a1 + 8);
            *(_QWORD *)(a1 + 24) = 0;
            if ( *(_QWORD *)(a1 + 32) > 0xFu )
              v28 = *(_BYTE **)(a1 + 8);
            *v28 = 0;
            sub_1E5DCC1E9F0((void **)(a1 + 8), 4u);
            *(_DWORD *)(a1 + 64) = 2;
          }
          else
          {
            *(_DWORD *)(a1 + 64) = 3;
          }
        }
      }
      else
      {
        sub_1E5DCCE33C0(a1);
      }
    }
  }
  return i;
}

