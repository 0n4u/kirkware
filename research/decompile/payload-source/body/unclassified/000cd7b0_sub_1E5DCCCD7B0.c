// RVA 0xcd7b0  size 581 B  kind function
// class -
// symbol sub_1E5DCCCD7B0  category unclassified
// body is Hex-Rays output, unmodified: 000cd7b0.c
// RVA 0xCD7B0  EA 0x1E5DCCCD7B0  size 581
// name sub_1E5DCCCD7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCD7B0(__int64 a1, __int64 a2)
{
  char v4; // di
  char v5; // r14
  __int64 v7; // rcx
  __int64 v8; // rsi
  void (__fastcall ***v9)(_QWORD, __int64); // rax
  _BYTE *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx
  unsigned __int8 *v14; // rdx
  int v15; // eax
  __int64 v16; // rcx
  char v17; // al
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  char *v22; // rbx
  __m128i *v23; // rax
  _QWORD v24[3]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v26[13]; // [rsp+40h] [rbp-68h] BYREF

  v4 = 0;
  v5 = 0;
  v24[2] = a1;
  v7 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  if ( sub_1E5DCC89540(a1, 0) )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 64) + 8LL);
    v24[1] = v8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    v24[0] = sub_1E5DCC35980((__int64)v24);
    if ( v8 )
    {
      v9 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      if ( v9 )
        (**v9)(v9, 1);
    }
    *(_QWORD *)(a2 + 16) = 0;
    v10 = (_BYTE *)a2;
    if ( *(_QWORD *)(a2 + 24) > 0xFu )
      v10 = *(_BYTE **)a2;
    *v10 = 0;
    v11 = *(int *)(*(_QWORD *)a1 + 4LL);
    v12 = *(_QWORD *)(v11 + a1 + 40);
    if ( v12 <= 0 || (unsigned __int64)v12 >= 0x7FFFFFFFFFFFFFFFLL )
      v12 = 0x7FFFFFFFFFFFFFFFLL;
    v13 = *(_QWORD *)(v11 + a1 + 72);
    v14 = **(unsigned __int8 ***)(v13 + 56);
    if ( v14 && **(int **)(v13 + 80) > 0 )
      v15 = *v14;
    else
      v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 48LL))(v13);
    while ( v12 )
    {
      if ( v15 == -1 )
      {
        v4 = 1;
        break;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v24[0] + 24LL) + 2LL * (unsigned __int8)v15) & 0x48) != 0 )
        break;
      sub_1E5DCC29E30((void **)a2, v15);
      v5 = 1;
      --v12;
      v15 = sub_1E5DCC6B460(*(int ***)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72));
    }
  }
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 40) = 0;
  if ( !v5 )
    v4 |= 2u;
  v16 = *(int *)(*(_QWORD *)a1 + 4LL);
  v17 = 4;
  if ( *(_QWORD *)(v16 + a1 + 72) )
    v17 = 0;
  v18 = ((unsigned __int8)v4 | (unsigned __int8)(*(_BYTE *)(v16 + a1 + 16) | v17)) & 0x17;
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
    sub_1E5DCC2F1B0(v26, v22, v23);
    sub_1E5DD0BE040(v26, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x1E5DCCCD9F4LL);
  }
  v20 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  return a1;
}

