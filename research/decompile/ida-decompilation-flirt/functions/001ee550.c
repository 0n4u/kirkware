// RVA 0x1EE550  EA 0x1E5DCDEE550  size 636
// name sub_1E5DCDEE550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDEE550(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v2; // edi
  unsigned int v3; // ebx
  __m128i *v4; // r14
  char *v5; // rbx
  char *v6; // rdi
  unsigned int v7; // esi
  size_t v8; // rcx
  __int64 v9; // rbx
  void *v10; // rcx
  void *v12[2]; // [rsp+50h] [rbp-30h] BYREF
  void *Src[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+70h] [rbp-10h]
  __int64 v15; // [rsp+B0h] [rbp+30h] BYREF
  unsigned int v16; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+48h] BYREF

  v15 = a1;
  if ( !qword_1E5DD40A990 )
    return 0;
  if ( !qword_1E5DD76BCF0 )
    return 0;
  if ( !qword_1E5DD76BD58 )
    return 0;
  v17 = 0;
  v1 = (*(__int64 (**)(void))(*(_QWORD *)qword_1E5DD76BCF0 + 288LL))();
  v2 = v1;
  if ( v1 == -1
    || !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD, __int64 *, unsigned int *))(*(_QWORD *)qword_1E5DD76BD58
                                                                                      + 40LL))(
          qword_1E5DD76BD58,
          v1,
          &v15,
          &v16)
    || !(_DWORD)v15
    || !v16 )
  {
    return 0;
  }
  v3 = 4 * v16 * v15;
  v4 = (__m128i *)operator new((int)v3);
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD, __m128i *, _QWORD))(*(_QWORD *)qword_1E5DD76BD58 + 48LL))(
          qword_1E5DD76BD58,
          v2,
          v4,
          v3)
    || (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, int, _DWORD, __int64 *, _QWORD))(*(_QWORD *)qword_1E5DD40A990 + 184LL))(
         qword_1E5DD40A990,
         (unsigned int)v15,
         v16,
         1,
         512,
         21,
         0,
         &v17,
         0) < 0
    || !v17 )
  {
    j_j_j__free_base(v4);
    return 0;
  }
  *(_OWORD *)Src = 0;
  v14 = 0;
  sub_1E5DCCCF3A0((__int64)Src, 4 * v16 * (unsigned int)v15);
  sub_1E5DCDEE3E0(v4, (unsigned __int64)Src[0], 4 * v16 * (unsigned int)v15);
  *(_OWORD *)v12 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void **, _QWORD, int))(*(_QWORD *)v17 + 152LL))(v17, 0, v12, 0, 0x2000) >= 0
    && (v5 = (char *)v12[1]) != nullptr )
  {
    v6 = (char *)Src[0];
    v7 = 0;
    if ( v16 )
    {
      v8 = (unsigned int)(4 * v15);
      do
      {
        memcpy(v5, v6, v8);
        v8 = (unsigned int)(4 * v15);
        v6 += v8;
        v5 += SLODWORD(v12[0]);
        ++v7;
      }
      while ( v7 < v16 );
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 160LL))(v17, 0);
    j_j_j__free_base(v4);
    v9 = v17;
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    j_j_j__free_base(v4);
    v9 = 0;
  }
  v10 = Src[0];
  if ( Src[0] )
  {
    if ( v14 - (unsigned __int64)Src[0] >= 0x1000 )
    {
      v10 = *((void **)Src[0] - 1);
      if ( (unsigned __int64)((char *)Src[0] - (char *)v10 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v10);
  }
  return v9;
}

