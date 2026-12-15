// RVA 0x38b80  size 682 B  kind function
// class -
// symbol std::num_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 00038b80.c
// RVA 0x38B80  EA 0x1E5DCC38B80  size 682
// name std::num_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::num_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc4(
        int a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        char a5,
        double a6)
{
  unsigned __int64 v10; // r10
  int v11; // eax
  double v12; // xmm6_8
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // ecx
  bool v19; // bl
  int v20; // r8d
  char *v21; // rcx
  int v22; // edx
  char v23; // al
  char v24; // r8
  __int128 *v25; // rcx
  __int64 v26; // rcx
  __int128 *v27; // rax
  void *v28; // rcx
  __int128 v30; // [rsp+40h] [rbp-40h] BYREF
  __int128 v31; // [rsp+50h] [rbp-30h] BYREF
  __int64 v32; // [rsp+60h] [rbp-20h]
  unsigned __int64 v33; // [rsp+68h] [rbp-18h]
  int v34; // [rsp+C0h] [rbp+40h] BYREF
  char v35; // [rsp+C8h] [rbp+48h] BYREF
  char v36; // [rsp+C9h] [rbp+49h] BYREF
  char v37; // [rsp+CAh] [rbp+4Ah] BYREF

  v31 = 0;
  v10 = 0;
  v32 = 0;
  v33 = 15;
  LOBYTE(v31) = 0;
  v11 = *(_DWORD *)(a4 + 24) & 0x3000;
  v12 = a6;
  if ( v11 == 12288 )
  {
    LODWORD(v13) = -1;
    v14 = 13;
    goto LABEL_15;
  }
  v13 = *(_QWORD *)(a4 + 32);
  if ( v13 <= 0 )
  {
    if ( v13 )
    {
      v15 = 6;
    }
    else
    {
      if ( !v11 )
      {
        v14 = 1;
        goto LABEL_15;
      }
      v15 = 0;
    }
  }
  else
  {
    v15 = (unsigned int)v13;
  }
  v14 = (int)v15;
  if ( v11 == 0x2000 && fabs(a6) > 1.0e10 )
  {
    sub_1E5DD0C7770(v15, &v34);
    v16 = -v34;
    if ( v34 > 0 )
      v16 = v34;
    v14 += 30103 * v16 / 100000;
    v10 = v32;
  }
LABEL_15:
  v17 = v14 + 50;
  if ( v14 + 50 > v10 )
  {
    sub_1E5DCC36B40((void **)&v31, v17 - v10, 0);
  }
  else
  {
    v32 = v14 + 50;
    *((_BYTE *)&v31 + v17) = 0;
  }
  v18 = (__int16)sub_1E5DD0C58D0();
  v19 = v18 <= 0;
  v20 = *(_DWORD *)(a4 + 24);
  if ( v18 > 0 )
    LOWORD(v20) = v20 & 0xFFEF;
  v35 = 37;
  if ( (v20 & 0x20) != 0 )
    v36 = 43;
  v21 = &v36;
  if ( (v20 & 0x20) != 0 )
    v21 = &v37;
  if ( (v20 & 0x10) != 0 )
    *v21++ = 35;
  *(_WORD *)v21 = 10798;
  v21[2] = 76;
  v22 = v20 & 0x3000;
  if ( (v20 & 4) != 0 )
  {
    if ( v22 == 0x2000 )
    {
      v23 = 70;
      goto LABEL_39;
    }
    if ( v22 == 12288 )
    {
      v23 = 65;
      goto LABEL_39;
    }
    v23 = 71;
    v24 = 69;
  }
  else
  {
    if ( v22 == 0x2000 )
    {
      v23 = 102;
      goto LABEL_39;
    }
    if ( v22 == 12288 )
    {
      v23 = 97;
      goto LABEL_39;
    }
    v23 = 103;
    v24 = 101;
  }
  if ( v22 == 4096 )
    v23 = v24;
LABEL_39:
  v21[3] = v23;
  v21[4] = 0;
  v25 = &v31;
  if ( v33 > 0xF )
    LODWORD(v25) = v31;
  v26 = (int)sub_1E5DCC153F0((int)v25, v32, (int)&v35, (unsigned int)v13, v12);
  v27 = &v31;
  if ( v33 > 0xF )
    v27 = (__int128 *)v31;
  sub_1E5DCC3A460(a1, a2, (unsigned int)&v30, a4, a5, (__int64)v27, v26, v19, *a3, a3[1]);
  if ( v33 > 0xF )
  {
    v28 = (void *)v31;
    if ( v33 + 1 >= 0x1000 )
    {
      v28 = *(void **)(v31 - 8);
      if ( (unsigned __int64)(v31 - (_QWORD)v28 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v28);
  }
  return a2;
}

