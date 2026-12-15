// RVA 0x7CB20  EA 0x1E5DCC7CB20  size 779
// name sub_1E5DCC7CB20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7CB20(__m128i *a1, _QWORD *a2)
{
  unsigned int v3; // ebp
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rcx
  __m128i *v6; // rax
  unsigned __int64 v7; // rdi
  __m128i *v8; // r8
  __int16 *v9; // rdi
  unsigned __int64 i; // rcx
  unsigned __int32 v11; // r15d
  __m128i *v12; // rdx
  unsigned __int64 final_path_name_by_handle; // rax
  unsigned __int32 v14; // ebx
  unsigned __int64 v15; // r8
  __m128i *v16; // rax
  unsigned __int64 v17; // rdi
  __m128i *v18; // r9
  __int16 *v19; // rdi
  unsigned __int64 j; // rcx
  const __m128i *v21; // rdi
  __int64 v22; // rbx
  unsigned __int64 v23; // rdi
  __m128i *v24; // rcx
  unsigned __int64 v25; // rdi
  const __m128i *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  unsigned __int64 v31; // rdi
  __int64 v32; // rdx
  __m128i *v33; // rcx
  unsigned __int64 v34; // rdi
  __int64 v35; // [rsp+68h] [rbp+10h] BYREF

  if ( a2[2] )
  {
    v3 = 0;
    if ( a2[3] > 7u )
      a2 = (_QWORD *)*a2;
    LODWORD(v4) = _std_fs_open_handle(&v35, a2, 128, 0x2000000);
    if ( (_DWORD)v4 )
    {
LABEL_51:
      _std_fs_close_handle(v35);
      return (unsigned int)v4;
    }
    v5 = a1[1].m128i_u64[0];
    if ( v5 < 0x104 )
    {
      v7 = a1[1].m128i_u64[1];
      if ( 260 - v5 > v7 - v5 )
      {
        sub_1E5DCC88990(a1, 0);
      }
      else
      {
        a1[1].m128i_i64[0] = 260;
        v8 = a1;
        if ( v7 > 7 )
          v8 = (__m128i *)a1->m128i_i64[0];
        v9 = &v8->m128i_i16[v5];
        if ( 260 != v5 )
        {
          for ( i = 260 - v5; i; --i )
            *v9++ = 0;
        }
        v8[32].m128i_i16[4] = 0;
      }
    }
    else
    {
      a1[1].m128i_i64[0] = 260;
      v6 = a1;
      if ( a1[1].m128i_i64[1] > 7uLL )
        v6 = (__m128i *)a1->m128i_i64[0];
      v6[32].m128i_i16[4] = 0;
    }
    do
    {
      while ( 1 )
      {
        v11 = a1[1].m128i_u32[0];
        v12 = a1;
        if ( a1[1].m128i_i64[1] > 7uLL )
          v12 = (__m128i *)a1->m128i_i64[0];
        final_path_name_by_handle = _std_fs_get_final_path_name_by_handle(v35, v12, v11, v3);
        v14 = final_path_name_by_handle;
        v4 = HIDWORD(final_path_name_by_handle);
        if ( (_DWORD)final_path_name_by_handle )
          break;
        if ( __PAIR64__(HIDWORD(final_path_name_by_handle), 0) != (v3 | 0x300000000LL) )
        {
          a1[1].m128i_i64[0] = 0;
          if ( a1[1].m128i_i64[1] > 7uLL )
            a1 = (__m128i *)a1->m128i_i64[0];
          a1->m128i_i16[0] = 0;
          goto LABEL_51;
        }
        v3 = 2;
      }
      v15 = a1[1].m128i_u64[0];
      if ( (unsigned int)final_path_name_by_handle > v15 )
      {
        v17 = a1[1].m128i_u64[1];
        if ( (unsigned int)final_path_name_by_handle - v15 > v17 - v15 )
        {
          sub_1E5DCC88990(a1, 0);
        }
        else
        {
          a1[1].m128i_i64[0] = (unsigned int)final_path_name_by_handle;
          v18 = a1;
          if ( v17 > 7 )
            v18 = (__m128i *)a1->m128i_i64[0];
          v19 = &v18->m128i_i16[v15];
          if ( (unsigned int)final_path_name_by_handle != v15 )
          {
            for ( j = (unsigned int)final_path_name_by_handle - v15; j; --j )
              *v19++ = 0;
          }
          v18->m128i_i16[(unsigned int)final_path_name_by_handle] = 0;
        }
      }
      else
      {
        a1[1].m128i_i64[0] = (unsigned int)final_path_name_by_handle;
        v16 = a1;
        if ( a1[1].m128i_i64[1] > 7uLL )
          v16 = (__m128i *)a1->m128i_i64[0];
        v16->m128i_i16[v14] = 0;
      }
    }
    while ( v14 >= v11 );
    _std_fs_close_handle(v35);
    if ( v3 )
    {
      sub_1E5DCC87860(a1);
    }
    else
    {
      v21 = a1;
      if ( a1[1].m128i_i64[1] > 7uLL )
        v21 = (const __m128i *)a1->m128i_i64[0];
      if ( a1[1].m128i_i64[0] < 6uLL
        || (v22 = 4, (unsigned int)sub_1E5DCC79F90(v21, (const __m128i *)L"\\\\?\\", 4u))
        || (v21->m128i_i32[2] & 0xFFFFFFDF) - 3801153 >= 0x1A )
      {
        v27 = a1;
        if ( a1[1].m128i_i64[1] > 7uLL )
          v27 = (const __m128i *)a1->m128i_i64[0];
        if ( a1[1].m128i_i64[0] >= 8uLL && !(unsigned int)sub_1E5DCC79F90(v27, (const __m128i *)L"\\\\?\\UNC\\", 8u) )
        {
          v31 = a1[1].m128i_u64[0];
          if ( v31 < 2 )
            unknown_libname_68(v29, v28, v30);
          v32 = 6;
          if ( v31 - 2 < 6 )
            v32 = v31 - 2;
          v33 = a1;
          if ( a1[1].m128i_i64[1] > 7uLL )
            v33 = (__m128i *)a1->m128i_i64[0];
          v34 = v31 - v32;
          memcpy((char *)v33->m128i_i64 + 4, (char *)v33->m128i_i64 + 2 * v32 + 4, 2 * v34 - 2);
          a1[1].m128i_i64[0] = v34;
        }
      }
      else
      {
        v23 = a1[1].m128i_u64[0];
        if ( v23 < 4 )
          v22 = a1[1].m128i_i64[0];
        v24 = a1;
        if ( a1[1].m128i_i64[1] > 7uLL )
          v24 = (__m128i *)a1->m128i_i64[0];
        v25 = v23 - v22;
        memcpy(v24, (char *)v24 + 2 * v22, 2 * v25 + 2);
        a1[1].m128i_i64[0] = v25;
      }
    }
  }
  return 0;
}

