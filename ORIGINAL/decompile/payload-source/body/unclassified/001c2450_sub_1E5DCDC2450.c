// RVA 0x1c2450  size 1411 B  kind function
// class -
// symbol sub_1E5DCDC2450  category unclassified
// body is Hex-Rays output, unmodified: 001c2450.c
// RVA 0x1C2450  EA 0x1E5DCDC2450  size 1411
// name sub_1E5DCDC2450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int128 *__fastcall sub_1E5DCDC2450(__int64 a1, int *a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7, float a8)
{
  __int128 *v10; // rax
  __int128 *result; // rax
  __int64 v12; // rdx
  int v13; // r14d
  float v14; // xmm6_4
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdx
  int v27; // eax
  float v28; // [rsp+50h] [rbp-59h] BYREF
  float v29; // [rsp+54h] [rbp-55h]
  __int64 v30; // [rsp+58h] [rbp-51h] BYREF
  __int64 v31; // [rsp+60h] [rbp-49h] BYREF
  int v32; // [rsp+68h] [rbp-41h] BYREF
  int v33; // [rsp+6Ch] [rbp-3Dh]
  int v34; // [rsp+70h] [rbp-39h]
  float v35; // [rsp+74h] [rbp-35h]
  __int64 v36; // [rsp+78h] [rbp-31h] BYREF
  _DWORD v37[2]; // [rsp+80h] [rbp-29h] BYREF
  _DWORD v38[2]; // [rsp+88h] [rbp-21h] BYREF
  _DWORD v39[2]; // [rsp+90h] [rbp-19h] BYREF
  __int64 v40; // [rsp+98h] [rbp-11h] BYREF
  __int64 v41; // [rsp+F0h] [rbp+47h] BYREF

  v30 = a4;
  v31 = a3;
  if ( !*((_QWORD *)sub_1E5DCDC1FC0() + 9) )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, int, _DWORD, __int64 *, _QWORD))(*(_QWORD *)qword_1E5DD76B780
                                                                                                  + 184LL))(
      qword_1E5DD76B780,
      (unsigned int)(dword_1E5DD76B788 / 9),
      (unsigned int)(dword_1E5DD76B6F8 / 9),
      1,
      1,
      22,
      0,
      &v41,
      0);
    *((_QWORD *)sub_1E5DCDC1FC0() + 9) = v41;
  }
  if ( !*((_QWORD *)sub_1E5DCDC1FC0() + 10) )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, int, _DWORD, __int64 *, _QWORD))(*(_QWORD *)qword_1E5DD76B780
                                                                                                  + 184LL))(
      qword_1E5DD76B780,
      (unsigned int)(dword_1E5DD76B788 / 9),
      (unsigned int)(dword_1E5DD76B6F8 / 9),
      1,
      1,
      22,
      0,
      &v41,
      0);
    *((_QWORD *)sub_1E5DCDC1FC0() + 10) = v41;
  }
  v10 = sub_1E5DCDC1FC0();
  if ( !*((_BYTE *)v10 + 96) )
  {
    *((_BYTE *)v10 + 96) = 1;
    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)qword_1E5DD76B780 + 848LL))(
      qword_1E5DD76B780,
      &unk_1E5DD255F30);
  }
  result = sub_1E5DCDC1FC0();
  if ( !*((_BYTE *)result + 112) )
  {
    *((_BYTE *)result + 112) = 1;
    result = (__int128 *)(*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)qword_1E5DD76B780 + 848LL))(
                           qword_1E5DD76B780,
                           &unk_1E5DD255CE0);
  }
  if ( *(_QWORD *)(a1 + 72) && *(_QWORD *)(a1 + 80) )
  {
    v12 = 56LL * *a2 + *((_QWORD *)a2 + 1) - 56LL;
    if ( *(_DWORD *)(v12 + 32) )
    {
      sub_1E5DCDF7390(a2);
      v12 = *((_QWORD *)a2 + 1) + 56LL * (*a2 - 1);
    }
    *(_QWORD *)(v12 + 40) = sub_1E5DCDC2080;
    *(_QWORD *)(v12 + 48) = 0;
    sub_1E5DCDF7390(a2);
    v13 = 0;
    v14 = a8 * 8.0;
    if ( (float)(a8 * 8.0) > 0.0 )
    {
      v41 = 0x3F8000003F800000LL;
      v36 = 0;
      v37[0] = 1065353216;
      v37[1] = 1065353216;
      v38[0] = -1082130432;
      v38[1] = -1082130432;
      v39[0] = 1065353216;
      v39[1] = 1065353216;
      v40 = 0;
      v32 = 1065353216;
      v33 = 1065353216;
      v28 = -1.0;
      v29 = -1.0;
      do
      {
        v15 = 56LL * *a2 + *((_QWORD *)a2 + 1) - 56LL;
        if ( *(_DWORD *)(v15 + 32) )
        {
          sub_1E5DCDF7390(a2);
          v15 = *((_QWORD *)a2 + 1) + 56LL * (*a2 - 1);
        }
        *(_QWORD *)(v15 + 40) = sub_1E5DCDC20A0;
        *(_QWORD *)(v15 + 48) = 0;
        sub_1E5DCDF7390(a2);
        v16 = *(_QWORD *)(a1 + 72);
        v17 = *((_QWORD *)a2 + 19);
        if ( v16 != v17 )
          sub_1E5DCDF77D0(a2, v16);
        sub_1E5DCDF7890(a2, 6, 4);
        sub_1E5DCDF79B0((_DWORD)a2, (unsigned int)v38, (unsigned int)v37, (unsigned int)&v36, (__int64)&v41, -1);
        if ( v16 != v17 )
        {
          v18 = a2[26];
          a2[26] = v18 - 1;
          if ( (_DWORD)v18 == 1 )
            v19 = 0;
          else
            v19 = *(_QWORD *)(*((_QWORD *)a2 + 14) + 8 * v18 - 16);
          *((_QWORD *)a2 + 19) = v19;
          sub_1E5DCDF7510(a2);
        }
        v20 = 56LL * *a2 + *((_QWORD *)a2 + 1) - 56LL;
        if ( *(_DWORD *)(v20 + 32) )
        {
          sub_1E5DCDF7390(a2);
          v20 = *((_QWORD *)a2 + 1) + 56LL * (*a2 - 1);
        }
        *(_QWORD *)(v20 + 40) = sub_1E5DCDC2130;
        *(_QWORD *)(v20 + 48) = 0;
        sub_1E5DCDF7390(a2);
        v21 = *(_QWORD *)(a1 + 80);
        v22 = *((_QWORD *)a2 + 19);
        if ( v21 != v22 )
          sub_1E5DCDF77D0(a2, v21);
        sub_1E5DCDF7890(a2, 6, 4);
        sub_1E5DCDF79B0((_DWORD)a2, (unsigned int)&v28, (unsigned int)&v32, (unsigned int)&v40, (__int64)v39, -1);
        if ( v21 != v22 )
        {
          v23 = a2[26];
          a2[26] = v23 - 1;
          if ( (_DWORD)v23 == 1 )
            v24 = 0;
          else
            v24 = *(_QWORD *)(*((_QWORD *)a2 + 14) + 8 * v23 - 16);
          *((_QWORD *)a2 + 19) = v24;
          sub_1E5DCDF7510(a2);
        }
        ++v13;
      }
      while ( v14 > (float)v13 );
    }
    v25 = 56LL * *a2 + *((_QWORD *)a2 + 1) - 56LL;
    if ( *(_DWORD *)(v25 + 32) )
    {
      sub_1E5DCDF7390(a2);
      v25 = *((_QWORD *)a2 + 1) + 56LL * (*a2 - 1);
    }
    *(_QWORD *)(v25 + 40) = sub_1E5DCDC21C0;
    *(_QWORD *)(v25 + 48) = 0;
    sub_1E5DCDF7390(a2);
    v26 = 56LL * *a2 + *((_QWORD *)a2 + 1) - 56LL;
    if ( *(_DWORD *)(v26 + 32) )
    {
      sub_1E5DCDF7390(a2);
      v26 = *((_QWORD *)a2 + 1) + 56LL * (*a2 - 1);
    }
    *(_QWORD *)(v26 + 40) = -1;
    *(_QWORD *)(v26 + 48) = 0;
    sub_1E5DCDF7390(a2);
    v32 = *(_DWORD *)a5;
    v33 = *(_DWORD *)(a5 + 4);
    v34 = *(_DWORD *)(a5 + 8);
    v35 = *(float *)(qword_1E5DD3EA8C8 + 14576) * *(float *)(a5 + 12);
    *(float *)&v41 = *(float *)&v30 / (float)dword_1E5DD76B788;
    *((float *)&v41 + 1) = *((float *)&v30 + 1) / (float)dword_1E5DD76B6F8;
    v28 = *(float *)&v31 / (float)dword_1E5DD76B788;
    v29 = *((float *)&v31 + 1) / (float)dword_1E5DD76B6F8;
    v27 = sub_1E5DCDC7170(&v32);
    return (__int128 *)sub_1E5DCDFBE70(
                         (_DWORD)a2,
                         *(_QWORD *)(a1 + 72),
                         (unsigned int)&v31,
                         (unsigned int)&v30,
                         (__int64)&v28,
                         (__int64)&v41,
                         v27,
                         a6,
                         0);
  }
  return result;
}

