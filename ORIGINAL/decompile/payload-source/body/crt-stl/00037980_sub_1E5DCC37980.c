// RVA 0x37980  size 723 B  kind function
// class -
// symbol sub_1E5DCC37980  category crt-stl
// body is Hex-Rays output, unmodified: 00037980.c
// RVA 0x37980  EA 0x1E5DCC37980  size 723
// name sub_1E5DCC37980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC37980(__int64 *a1, _BYTE *a2, unsigned __int64 a3)
{
  _BYTE *v4; // r12
  char v6; // di
  __int64 v7; // r9
  __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  bool v13; // al
  __int64 *v14; // rax
  char v15; // si
  __int64 v16; // rcx
  _QWORD *v17; // r8
  unsigned int v18; // r9d
  int *v19; // rcx
  _QWORD *v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // rcx
  _QWORD *v23; // r8
  unsigned int v24; // r9d
  int *v25; // rcx
  _QWORD *v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // rcx
  bool v29; // zf
  __int64 v30; // rcx
  int v31; // esi
  int v32; // esi
  __int64 v33; // rcx
  char *v35; // rbx
  __m128i *v36; // rax
  char v37[16]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v38[6]; // [rsp+40h] [rbp-58h] BYREF

  v4 = a2;
  v6 = 0;
  v7 = *(int *)(*a1 + 4);
  v8 = *(__int64 *)((char *)a1 + v7 + 40);
  if ( v8 <= 0 || v8 <= a3 )
    v9 = 0;
  else
    v9 = v8 - a3;
  v10 = *(__int64 *)((char *)a1 + v7 + 72);
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  v11 = *a1;
  v12 = *(int *)(*a1 + 4);
  if ( *(_DWORD *)((char *)a1 + v12 + 16) )
  {
    v13 = 0;
  }
  else
  {
    v14 = *(__int64 **)((char *)a1 + v12 + 80);
    if ( !v14 || v14 == a1 )
    {
      v13 = 1;
    }
    else
    {
      sub_1E5DCC39B30(v14);
      v11 = *a1;
      v13 = *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4) + 16) == 0;
    }
  }
  if ( v13 )
  {
    if ( (*(_DWORD *)((_BYTE *)a1 + *(int *)(v11 + 4) + 24) & 0x1C0) != 0x40 )
    {
      while ( v9 )
      {
        v16 = *(int *)(*a1 + 4);
        v17 = *(_QWORD **)((char *)a1 + v16 + 72);
        v18 = *((unsigned __int8 *)a1 + v16 + 88);
        if ( *(_QWORD *)v17[8] && (v19 = (int *)v17[11], *v19 > 0) )
        {
          --*v19;
          v20 = (_QWORD *)v17[8];
          a2 = (_BYTE *)(*v20)++;
          *a2 = v18;
          v21 = v18;
        }
        else
        {
          v21 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v17 + 24LL))(v17, v18);
        }
        if ( v21 == -1 )
        {
          v15 = 4;
          v6 = 4;
          goto LABEL_23;
        }
        --v9;
      }
    }
    v28 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
    v29 = (*(__int64 (__fastcall **)(__int64, _BYTE *, unsigned __int64))(*(_QWORD *)v28 + 72LL))(v28, v4, a3) == a3;
    v15 = 4;
    if ( v29 )
    {
LABEL_23:
      while ( v9 )
      {
        v22 = *(int *)(*a1 + 4);
        v23 = *(_QWORD **)((char *)a1 + v22 + 72);
        v24 = *((unsigned __int8 *)a1 + v22 + 88);
        if ( *(_QWORD *)v23[8] && (v25 = (int *)v23[11], *v25 > 0) )
        {
          --*v25;
          v26 = (_QWORD *)v23[8];
          a2 = (_BYTE *)(*v26)++;
          *a2 = v24;
          v27 = v24;
        }
        else
        {
          v27 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v23 + 24LL))(v23, v24);
        }
        if ( v27 == -1 )
        {
          v6 |= 4u;
          break;
        }
        --v9;
      }
    }
    else
    {
      v6 = 4;
    }
    *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 40) = 0;
  }
  else
  {
    v15 = 4;
    v6 = 4;
  }
  v30 = *(int *)(*a1 + 4);
  if ( *(__int64 *)((char *)a1 + v30 + 72) )
    v15 = 0;
  v31 = ((unsigned __int8)v6 | (unsigned __int8)(*((_BYTE *)a1 + v30 + 16) | v15)) & 0x17;
  *(_DWORD *)((char *)a1 + v30 + 16) = v31;
  v32 = *(_DWORD *)((_BYTE *)a1 + v30 + 20) & v31;
  if ( v32 )
  {
    if ( (v32 & 4) != 0 )
    {
      v35 = "ios_base::badbit set";
    }
    else
    {
      v35 = "ios_base::failbit set";
      if ( (v32 & 2) == 0 )
        v35 = "ios_base::eofbit set";
    }
    v36 = (__m128i *)sub_1E5DCC2E9D0((__int64)v37, 1);
    sub_1E5DCC2F1B0(v38, v35, v36);
    sub_1E5DD0BE040(v38, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x1E5DCC37C52LL);
  }
  if ( !(unsigned int)sub_1E5DD0A0748(v30, a2) )
    sub_1E5DCC3B6B0(a1);
  v33 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
  if ( v33 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  return a1;
}

