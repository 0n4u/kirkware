// RVA 0x4b220  size 586 B  kind function
// class -
// symbol sub_1E5DCC4B220  category unknown
// body is Hex-Rays output, unmodified: 0004b220.c
// RVA 0x4B220  EA 0x1E5DCC4B220  size 586
// name sub_1E5DCC4B220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4B220(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  int *v10; // r9
  int v11; // eax
  __int64 v12; // rax
  unsigned __int8 v13; // al
  __int64 v14; // r8
  unsigned __int8 *v15; // rcx
  unsigned __int8 v16; // dl
  __int64 v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  _QWORD *v21; // rax
  int v22; // ebx
  unsigned __int8 v23; // al
  __int64 v24; // r8
  __int64 v25; // rcx
  unsigned __int8 v26; // dl
  __int64 v27; // rax
  unsigned __int8 v29[8]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v30; // [rsp+28h] [rbp-18h] BYREF
  __int64 v31; // [rsp+30h] [rbp-10h] BYREF
  __int64 v32; // [rsp+38h] [rbp-8h] BYREF

  v5 = *(_QWORD *)(a1 + 32);
  v6 = *(_QWORD *)(a1 + 56);
  if ( v6 >= 0 )
    v7 = v5 + 4 * ((unsigned __int64)v6 >> 5);
  else
    v7 = v5 - (4 * ((unsigned __int64)~v6 >> 5) + 4);
  v8 = *(_QWORD *)(a1 + 56) & 0x1FLL;
  v9 = v8 - 1;
  if ( v8 )
    v10 = (int *)(v7 + 4 * (v9 >> 5));
  else
    v10 = (int *)(v7 - (4 * (~v9 >> 5) + 4));
  v11 = *v10;
  if ( _bittest(&v11, ((_BYTE)v8 - 1) & 0x1F) )
  {
    v29[0] = *a3;
    sub_1E5DCC4A610(&v30, v29[0]);
    v12 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 8) == v12 )
    {
      v13 = v29[0];
      v14 = v30;
      v29[0] = 0;
      v30 = 0;
      v15 = *(unsigned __int8 **)a1;
      v16 = **(_BYTE **)a1;
      *v15 = v13;
      LOBYTE(v31) = v16;
      v17 = *((_QWORD *)v15 + 1);
      *((_QWORD *)v15 + 1) = v14;
      v32 = v17;
      sub_1E5DCC454C0(&v32, v16);
      *(_BYTE *)a2 = 1;
      *(_QWORD *)(a2 + 8) = *(_QWORD *)a1;
      sub_1E5DCC454C0(&v30, v29[0]);
    }
    else
    {
      v18 = *(_QWORD *)(v12 - 8);
      if ( v18 )
      {
        if ( *(_BYTE *)v18 == 2 )
        {
          v19 = *(_QWORD **)(v18 + 8);
          v20 = v19[1];
          if ( v20 == v19[2] )
          {
            sub_1E5DCC4B060(v19, v20, (__int64)v29);
          }
          else
          {
            *(_BYTE *)v20 = v29[0];
            *(_QWORD *)(v20 + 8) = v30;
            v29[0] = 0;
            v30 = 0;
            v19[1] += 16LL;
          }
          *(_BYTE *)a2 = 1;
          *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
          sub_1E5DCC454C0(&v30, v29[0]);
        }
        else
        {
          v21 = sub_1E5DCC4AEC0((__int64 *)(a1 + 64), &v31);
          v22 = *(_DWORD *)*v21 & (1 << v21[1]);
          sub_1E5DCC4ACB0((__int64 *)(a1 + 64));
          if ( v22 )
          {
            v23 = v29[0];
            v24 = v30;
            v29[0] = 0;
            v30 = 0;
            v25 = *(_QWORD *)(a1 + 96);
            v26 = *(_BYTE *)v25;
            *(_BYTE *)v25 = v23;
            LOBYTE(v31) = v26;
            v27 = *(_QWORD *)(v25 + 8);
            *(_QWORD *)(v25 + 8) = v24;
            v32 = v27;
            sub_1E5DCC454C0(&v32, v26);
            *(_BYTE *)a2 = 1;
            *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 96);
          }
          else
          {
            *(_BYTE *)a2 = 0;
            *(_QWORD *)(a2 + 8) = 0;
          }
          sub_1E5DCC454C0(&v30, v29[0]);
        }
      }
      else
      {
        *(_BYTE *)a2 = 0;
        *(_QWORD *)(a2 + 8) = 0;
        sub_1E5DCC454C0(&v30, v29[0]);
      }
    }
  }
  else
  {
    *(_BYTE *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
  }
  return a2;
}

