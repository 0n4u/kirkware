// RVA 0x86ab0  size 542 B  kind function
// class -
// symbol sub_1E5DCC86AB0  category crt-stl
// body is Hex-Rays output, unmodified: 00086ab0.c
// RVA 0x86AB0  EA 0x1E5DCC86AB0  size 542
// name sub_1E5DCC86AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC86AB0(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  int v3; // r15d
  __int64 v4; // r14
  char v6; // bl
  char v7; // si
  __int64 v9; // rcx
  _BYTE *v10; // rax
  __int64 v11; // rcx
  unsigned __int8 *v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  int *v15; // rdx
  __int64 v16; // rcx
  char v17; // al
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  char *v22; // rbx
  __m128i *v23; // rax
  _BYTE v24[16]; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v25[5]; // [rsp+48h] [rbp-50h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = 0;
  v7 = 0;
  v9 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  LOBYTE(a2) = 1;
  if ( !(unsigned __int8)sub_1E5DCC89540(a1, a2) )
    goto LABEL_21;
  *(_QWORD *)(v4 + 16) = 0;
  v10 = (_BYTE *)v4;
  if ( *(_QWORD *)(v4 + 24) > 0xFu )
    v10 = *(_BYTE **)v4;
  *v10 = 0;
  v11 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  v12 = **(unsigned __int8 ***)(v11 + 56);
  if ( v12 && **(int **)(v11 + 80) > 0 )
    v13 = *v12;
  else
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 48LL))(v11);
  while ( 1 )
  {
    if ( v13 == -1 )
    {
      v6 = 1;
      goto LABEL_20;
    }
    if ( v13 == v3 )
      break;
    if ( *(_QWORD *)(v4 + 16) >= 0x7FFFFFFFFFFFFFFFuLL )
    {
      v6 = 2;
      goto LABEL_20;
    }
    sub_1E5DCC29E30((void **)v4, v13);
    v7 = 1;
    v13 = sub_1E5DCC6B460(*(int ***)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72));
  }
  v7 = 1;
  v14 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( **(_QWORD **)(v14 + 56) && (v15 = *(int **)(v14 + 80), *v15 > 0) )
  {
    --*v15;
    ++**(_QWORD **)(v14 + 56);
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 56LL))(v14);
  }
LABEL_20:
  if ( !v7 )
LABEL_21:
    v6 |= 2u;
  v16 = *(int *)(*(_QWORD *)a1 + 4LL);
  v17 = 4;
  if ( *(_QWORD *)(v16 + a1 + 72) )
    v17 = 0;
  v18 = ((unsigned __int8)v6 | (unsigned __int8)(*(_BYTE *)(v16 + a1 + 16) | v17)) & 0x17;
  *(_DWORD *)(v16 + a1 + 16) = v18;
  v19 = *(_DWORD *)(v16 + a1 + 20) & v18;
  if ( v19 )
  {
    if ( (v19 & 4) != 0 )
    {
      v22 = "ios_base::badbit set";
    }
    else
    {
      v22 = "ios_base::failbit set";
      if ( (v19 & 2) == 0 )
        v22 = "ios_base::eofbit set";
    }
    v23 = (__m128i *)sub_1E5DCC2E9D0((__int64)v24, 1);
    sub_1E5DCC2F1B0(v25, v22, v23);
    sub_1E5DD0BE040(v25, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x1E5DCC86CCDLL);
  }
  v20 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  return a1;
}

