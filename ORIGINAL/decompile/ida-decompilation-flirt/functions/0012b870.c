// RVA 0x12B870  EA 0x1E5DCD2B870  size 562
// name sub_1E5DCD2B870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD2B870(__int64 a1, __int64 a2, size_t *a3)
{
  int v6; // eax
  size_t v7; // r8
  size_t v8; // rdx
  size_t v9; // rcx
  __int64 i; // r9
  __int64 v11; // rcx
  __int64 v12; // rax
  __m128i si128; // xmm6
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rbx
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  _OWORD v21[2]; // [rsp+20h] [rbp-A8h] BYREF
  _OWORD v22[2]; // [rsp+40h] [rbp-88h] BYREF
  _OWORD v23[2]; // [rsp+60h] [rbp-68h] BYREF
  __int128 v24; // [rsp+80h] [rbp-48h]
  __m128i v25; // [rsp+90h] [rbp-38h]
  __int64 v26[4]; // [rsp+A0h] [rbp-28h] BYREF

  __ExceptionPtrDestroy(&unk_1E5DD2FA130);
  if ( v6 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FA17C == 0x7FFFFFFF )
  {
    dword_1E5DD2FA17C = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v7 = a3[2];
  v8 = (size_t)a3;
  if ( a3[3] > 0xF )
    v8 = *a3;
  v9 = 0;
  for ( i = 0xCBF29CE484222325uLL; v9 < v7; ++v9 )
    i = 0x100000001B3LL * (*(unsigned __int8 *)(v8 + v9) ^ (unsigned __int64)i);
  v11 = sub_1E5DCC10F60(&qword_1E5DD769820, v26, a3, i)[1];
  v12 = qword_1E5DD769828;
  if ( v11 )
    v12 = v11;
  if ( v12 == qword_1E5DD769828 )
  {
    sub_1E5DCC0F400((__int64)v21, a1);
    sub_1E5DCC0F400((__int64)v22, a2);
    sub_1E5DCC0F400((__int64)v23, (__int64)a3);
    v24 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v25 = si128;
    LOBYTE(v24) = 0;
    v14 = qword_1E5DD769810;
    v15 = qword_1E5DD769800;
    if ( qword_1E5DD769800 <= (unsigned __int64)(qword_1E5DD769810 + 1) )
    {
      sub_1E5DCD2D250();
      v14 = qword_1E5DD769810;
      v15 = qword_1E5DD769800;
    }
    qword_1E5DD769808 &= v15 - 1;
    v16 = qword_1E5DD769808 + v14;
    v17 = 8 * ((qword_1E5DD769808 + v14) & (v15 - 1));
    v18 = qword_1E5DD7697F8;
    if ( !*(_QWORD *)((char *)qword_1E5DD7697F8 + v17) )
    {
      *(_QWORD *)((char *)qword_1E5DD7697F8 + v17) = operator new(0x80u);
      v15 = qword_1E5DD769800;
      v18 = qword_1E5DD7697F8;
    }
    v19 = v18[v16 & (v15 - 1)];
    *(_OWORD *)v19 = v21[0];
    *(_OWORD *)(v19 + 16) = v21[1];
    *(_OWORD *)(v19 + 32) = v22[0];
    *(_OWORD *)(v19 + 48) = v22[1];
    *(_OWORD *)(v19 + 64) = v23[0];
    *(_OWORD *)(v19 + 80) = v23[1];
    *(_OWORD *)(v19 + 96) = v24;
    *(__m128i *)(v19 + 112) = si128;
    ++qword_1E5DD769810;
  }
  return Mtx_unlock((_Mtx_t)&unk_1E5DD2FA130);
}

