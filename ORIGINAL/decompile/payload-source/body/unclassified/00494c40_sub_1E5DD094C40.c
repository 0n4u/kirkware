// RVA 0x494c40  size 478 B  kind function
// class -
// symbol sub_1E5DD094C40  category unclassified
// body is Hex-Rays output, unmodified: 00494c40.c
// RVA 0x494C40  EA 0x1E5DD094C40  size 478
// name sub_1E5DD094C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD094C40(
        __int64 **a1,
        __int64 a2,
        _QWORD *a3,
        __int64 (__fastcall *a4)(__int64 *, __int64, _QWORD, _QWORD, unsigned __int64 *))
{
  __int64 *v4; // rdi
  __int64 *v9; // rax
  __int64 result; // rax
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rax
  __int64 *v14; // rcx
  __int64 v15; // rax
  size_t v16; // rbx
  unsigned __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18; // [rsp+38h] [rbp-30h]
  size_t v19; // [rsp+40h] [rbp-28h]

  v4 = *a1;
  if ( !*a1 )
  {
    v9 = (__int64 *)sub_1E5DD087470(4288, a2);
    v4 = v9;
    if ( !v9 )
      return 5;
    *a1 = v9;
    a1[3] = (__int64 *)sub_1E5DD094A10;
    a1[4] = (__int64 *)sub_1E5DD094BE0;
    *v9 = 0;
    v9[4] = 0;
    v9[6] = 0;
    v9[7] = 0;
    v9[8] = 0;
    v9[9] = 0;
    v9[10] = 0;
    v9[11] = 0;
    v9[12] = -1;
    v9[13] = 0;
    v9[14] = 0;
    v9[15] = 0;
    v9[16] = 0;
    v9[17] = 0;
    v9[18] = 0;
    v9[19] = 0;
    v9[20] = 0;
  }
  result = a4(v4 + 6, a2, *a3, a3[2], &v17);
  if ( (_DWORD)result )
    return result;
  v11 = v17;
  if ( v17 >= 0x1000 )
  {
    if ( v17 > 0xFFFFFFFFFFFFFDB0uLL )
      return 5;
  }
  else
  {
    v11 = 4096;
  }
  v17 = (v11 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
  v12 = v17 + 576;
  if ( v4[4] == v17 + 576 )
    goto LABEL_11;
  sub_1E5DD087A50((void *)*v4, a2);
  v13 = sub_1E5DD087470(v12, a2);
  *v4 = v13;
  if ( !v13 )
    return 5;
  v4[4] = v12;
LABEL_11:
  v14 = *a1;
  v15 = **a1;
  v14[1] = 576;
  v14[2] = 0;
  *(_BYTE *)(v15 + 575) = 0;
  *((_WORD *)v14 + 20) = 0;
  if ( v18 && v19 )
  {
    v16 = v17;
    if ( v19 < v17 )
      v16 = v19;
    memmove((void *)(v4[1] + *v4), (const void *)(v18 + v19 - v16), v16);
    v4[1] += v16;
    v4[2] = v16;
  }
  *((_WORD *)v4 + 84) = 0;
  v4[22] = 0;
  v4[23] = 0;
  return sub_1E5DD087AF0((__int64)(v4 + 11), a2, a3 + 3);
}

