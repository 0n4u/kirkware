// RVA 0x10c9b0  size 859 B  kind function
// class -
// symbol sub_1E5DCD0C9B0  category unclassified
// body is Hex-Rays output, unmodified: 0010c9b0.c
// RVA 0x10C9B0  EA 0x1E5DCD0C9B0  size 859
// name sub_1E5DCD0C9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0C9B0(__int64 a1)
{
  __int64 v1; // rbx
  _BYTE *v2; // rax
  _QWORD *v4; // rax
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // r14
  __int64 v7; // r12
  int v8; // ecx
  int v9; // ecx
  unsigned __int8 *v10; // rcx
  __int64 v11; // r8
  unsigned __int8 *v12; // r8
  unsigned __int8 *v13; // rdx
  int v14; // ecx
  int v15; // eax
  char v16; // al
  unsigned __int8 *v17; // rcx
  __int64 v18; // r8
  unsigned __int8 *v19; // r8
  unsigned __int8 *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned __int8 *v23; // rcx
  __int64 v24; // r8
  unsigned __int8 *v25; // r8
  unsigned __int8 *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  _BYTE *v29; // rax
  __int64 result; // rax
  __int128 v31; // [rsp+20h] [rbp-20h] BYREF
  __int64 v32; // [rsp+30h] [rbp-10h]
  __int64 v33; // [rsp+38h] [rbp-8h]
  __int16 v34; // [rsp+70h] [rbp+30h] BYREF

  v1 = a1 + 456;
  *(_QWORD *)&v31 = 1;
  v2 = (_BYTE *)(a1 + 464);
  *(_DWORD *)(a1 + 520) = 0;
  *((_QWORD *)&v31 + 1) = 0;
  v32 = 0;
  *(_OWORD *)(a1 + 496) = (unsigned __int64)v31;
  *(_QWORD *)(a1 + 512) = 0;
  *(_QWORD *)(a1 + 456) = 2;
  *(_QWORD *)(a1 + 480) = 0;
  if ( *(_QWORD *)(a1 + 488) > 0xFu )
    v2 = *(_BYTE **)(a1 + 464);
  *v2 = 0;
  sub_1E5DCC1E9F0((void **)(a1 + 464), 2u);
  v4 = (_QWORD *)(v1 + 112);
  *(_QWORD *)(v1 + 128) = 0;
  if ( *(_QWORD *)(v1 + 136) > 0xFu )
    v4 = (_QWORD *)*v4;
  *(_BYTE *)v4 = 0;
  v5 = *(_QWORD *)(a1 + 560);
  if ( !v5 )
    return sub_1E5DCD0F6A0(a1);
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 528) + *(_QWORD *)(a1 + 552);
  do
  {
    if ( *(_DWORD *)(v1 + 64) == 3 )
      break;
    if ( *(_QWORD *)(v1 + 24) == *(_QWORD *)v1 )
    {
      sub_1E5DCCD9BF0((__int64)&v31, (__int64)"Cannot add one more bytes to expected data.");
      sub_1E5DD0BE040(&v31, &_TI3_AVexception_t_restinio__);
      JUMPOUT(0x1E5DCD0CD0ALL);
    }
    sub_1E5DCC29E30((void **)(v1 + 8), *(_BYTE *)(v6 + v7));
    if ( *(_QWORD *)(v1 + 24) == *(_QWORD *)v1 )
    {
      v8 = *(_DWORD *)(v1 + 64);
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            if ( *(_BYTE *)(v1 + 45) )
            {
              *(_DWORD *)(v1 + 56) = 0;
              v10 = (unsigned __int8 *)(v1 + 8);
              if ( *(_QWORD *)(v1 + 32) <= 0xFu )
              {
                v11 = v1 + 8;
              }
              else
              {
                v10 = *(unsigned __int8 **)(v1 + 8);
                v11 = (__int64)v10;
              }
              v12 = (unsigned __int8 *)(*(_QWORD *)(v1 + 24) + v11);
              v13 = v10;
              if ( v10 != v12 )
              {
                v14 = 0;
                do
                {
                  v15 = *v13++;
                  v14 = v15 | (v14 << 8);
                  *(_DWORD *)(v1 + 56) = v14;
                }
                while ( v13 != v12 );
              }
            }
            *(_DWORD *)(v1 + 64) = 3;
          }
        }
        else
        {
          v16 = *(_BYTE *)(v1 + 46);
          if ( v16 == 126 )
          {
            *(_QWORD *)(v1 + 48) = 0;
            v17 = (unsigned __int8 *)(v1 + 8);
            if ( *(_QWORD *)(v1 + 32) <= 0xFu )
            {
              v18 = v1 + 8;
            }
            else
            {
              v17 = *(unsigned __int8 **)(v1 + 8);
              v18 = (__int64)v17;
            }
            v19 = (unsigned __int8 *)(*(_QWORD *)(v1 + 24) + v18);
            v20 = v17;
            if ( v17 != v19 )
            {
              v21 = 0;
              do
              {
                v22 = *v20++;
                v21 = v22 | (v21 << 8);
                *(_QWORD *)(v1 + 48) = v21;
              }
              while ( v20 != v19 );
            }
          }
          else if ( v16 == 127 )
          {
            *(_QWORD *)(v1 + 48) = 0;
            v23 = (unsigned __int8 *)(v1 + 8);
            if ( *(_QWORD *)(v1 + 32) <= 0xFu )
            {
              v24 = v1 + 8;
            }
            else
            {
              v23 = *(unsigned __int8 **)(v1 + 8);
              v24 = (__int64)v23;
            }
            v25 = (unsigned __int8 *)(*(_QWORD *)(v1 + 24) + v24);
            v26 = v23;
            if ( v23 != v25 )
            {
              v27 = 0;
              do
              {
                v28 = *v26++;
                v27 = v28 | (v27 << 8);
                *(_QWORD *)(v1 + 48) = v27;
              }
              while ( v26 != v25 );
            }
          }
          if ( *(_BYTE *)(v1 + 45) )
          {
            *(_QWORD *)v1 = 4;
            v29 = (_BYTE *)(v1 + 8);
            *(_QWORD *)(v1 + 24) = 0;
            if ( *(_QWORD *)(v1 + 32) > 0xFu )
              v29 = *(_BYTE **)(v1 + 8);
            *v29 = 0;
            sub_1E5DCC1E9F0((void **)(v1 + 8), 4u);
            *(_DWORD *)(v1 + 64) = 2;
          }
          else
          {
            *(_DWORD *)(v1 + 64) = 3;
          }
        }
      }
      else
      {
        sub_1E5DCCE33C0(v1);
      }
    }
    ++v6;
  }
  while ( v6 < v5 );
  *(_QWORD *)(a1 + 560) -= v6;
  *(_QWORD *)(a1 + 552) += v6;
  if ( *(_DWORD *)(a1 + 520) != 3 )
    return sub_1E5DCD0F6A0(a1);
  if ( (unsigned int)sub_1E5DCCE3CD0((unsigned int *)(a1 + 600), a1 + 496) == 1 )
    return sub_1E5DCD14490(a1, a1 + 496);
  result = *(unsigned int *)(a1 + 972);
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result == 1 )
      return sub_1E5DCD0CD10(a1);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 977) )
    {
      *(_BYTE *)(a1 + 977) = 0;
      v31 = 0;
      LOBYTE(v31) = 0;
      v32 = 0;
      v33 = 15;
      sub_1E5DCD0F880(a1, 1002, &v31);
    }
    result = (__int64)&v34;
    v34 = 1002;
    *((_QWORD *)&v31 + 1) = &v34;
    *(_QWORD *)&v31 = a1;
    if ( *(_BYTE *)(a1 + 976) )
    {
      *(_BYTE *)(a1 + 976) = 0;
      return sub_1E5DCD0F400(&v31);
    }
  }
  return result;
}

