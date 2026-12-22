// RVA 0x1FBE0  EA 0x1E5DCC1FBE0  size 445
// name sub_1E5DCC1FBE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1FBE0(__int64 a1, __int128 *a2, unsigned __int64 *a3)
{
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r10
  __int64 v10; // rdx
  size_t v11; // r9
  _QWORD *v12; // rbx
  char *v13; // rax
  char *v14; // rdx
  size_t v15; // r9
  __int64 v16; // rdx
  char *v17; // rax
  char *v18; // rdx
  __int128 v20; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v22; // [rsp+60h] [rbp-A0h]
  __int128 v23; // [rsp+68h] [rbp-98h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  _QWORD v25[2]; // [rsp+80h] [rbp-80h] BYREF
  size_t v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  _QWORD *v28; // [rsp+A0h] [rbp-60h]
  _BYTE v29[264]; // [rsp+A8h] [rbp-58h] BYREF

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  v6 = 0;
  v7 = *a3;
  v8 = 0;
  if ( v7 )
  {
    v9 = a3[1];
    do
    {
      v10 = *(_QWORD *)(v9 + 8 * v8) >> 60;
      if ( (_BYTE)v10 == 12 )
      {
        v6 += *(_QWORD *)(v9 + (*(_QWORD *)(v9 + 8 * v8) & 0xFFFFFFFFFFFFFFFLL) + 8 * v7 + 8);
      }
      else if ( (_BYTE)v10 == 11 )
      {
        v6 += 32;
      }
      else
      {
        v6 += 8;
      }
      ++v8;
    }
    while ( v8 < v7 );
  }
  sub_1E5DCC1E9F0((void **)a1, v6 + *((_QWORD *)a2 + 1));
  v25[1] = v29;
  v26 = 0;
  v27 = 256;
  v25[0] = &std::_Fmt_iterator_buffer<std::back_insert_iterator<std::string>,char,std::_Fmt_buffer_traits>::`vftable';
  v28 = (_QWORD *)a1;
  v21[0] = *a2;
  v21[1] = 0;
  v22 = v25;
  v23 = *(_OWORD *)a3;
  v24 = 0;
  v20 = *a2;
  sub_1E5DCC22190(&v20, v21);
  v11 = v26;
  v26 = 0;
  v12 = v28;
  if ( v28[3] <= 0xFu )
  {
    v14 = (char *)v28 + v28[2];
    v13 = (char *)v28;
  }
  else
  {
    v13 = (char *)*v28;
    v14 = (char *)(v28[2] + *v28);
  }
  sub_1E5DCC20E50(v28, v14 - v13, v29, v11);
  v28 = v12;
  v25[0] = &std::_Fmt_iterator_buffer<std::back_insert_iterator<std::string>,char,std::_Fmt_buffer_traits>::`vftable';
  v15 = v26;
  if ( v26 )
  {
    v26 = 0;
    v16 = v12[2];
    if ( v12[3] <= 0xFu )
    {
      v18 = (char *)v12 + v16;
      v17 = (char *)v12;
    }
    else
    {
      v17 = (char *)*v12;
      v18 = (char *)(*v12 + v16);
    }
    sub_1E5DCC20E50(v12, v18 - v17, v29, v15);
  }
  return a1;
}

