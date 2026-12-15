// RVA 0x6ae60  size 799 B  kind function
// class -
// symbol sub_1E5DCC6AE60  category unclassified
// body is Hex-Rays output, unmodified: 0006ae60.c
// RVA 0x6AE60  EA 0x1E5DCC6AE60  size 799
// name sub_1E5DCC6AE60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC6AE60(__int64 *a1, __int64 a2)
{
  char v4; // si
  __int64 v5; // rcx
  __int64 v6; // rcx
  bool v7; // al
  __int64 v8; // rcx
  int v9; // ebx
  unsigned __int8 *v10; // rcx
  int *v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  unsigned __int8 *v14; // rdx
  int v15; // eax
  unsigned __int8 *v16; // rcx
  _QWORD *v17; // rcx
  int *v18; // rdx
  _QWORD *v19; // rcx
  _BYTE *v20; // rdx
  int v21; // eax
  char v22; // dl
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // rdx
  __int64 v26; // rcx
  char *v28; // rbx
  __m128i *v29; // rax
  __int64 *v31; // [rsp+30h] [rbp-88h] BYREF
  __int64 *v32; // [rsp+40h] [rbp-78h]
  char v33; // [rsp+48h] [rbp-70h]
  _QWORD v34[13]; // [rsp+50h] [rbp-68h] BYREF
  char v35; // [rsp+D0h] [rbp+18h]

  v31 = a1;
  v4 = 0;
  v35 = 0;
  v32 = a1;
  v5 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = *(int *)(*a1 + 4);
  if ( *(_DWORD *)((char *)a1 + v6 + 16) )
  {
    v33 = 0;
    v7 = 0;
  }
  else
  {
    v8 = *(__int64 *)((char *)a1 + v6 + 80);
    if ( !v8 || (__int64 *)v8 == a1 )
    {
      v33 = 1;
      v7 = 1;
    }
    else
    {
      sub_1E5DCC39B30(v8);
      v7 = *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4) + 16) == 0;
      v33 = v7;
    }
  }
  if ( v7 && a2 )
  {
    v9 = -1;
    while ( 1 )
    {
      v10 = **(unsigned __int8 ***)(a2 + 56);
      if ( v9 == -1 )
      {
        if ( v10 && **(int **)(a2 + 80) > 0 )
        {
          v9 = *v10;
          goto LABEL_29;
        }
      }
      else
      {
        if ( !v10 )
          goto LABEL_22;
        v11 = *(int **)(a2 + 80);
        if ( *v11 > 1 )
        {
          --*v11;
          v12 = *(_QWORD **)(a2 + 56);
          v9 = *(unsigned __int8 *)++*v12;
          goto LABEL_29;
        }
        if ( *v11 > 0 )
        {
          --*v11;
          v13 = *(_QWORD **)(a2 + 56);
          v14 = (unsigned __int8 *)(*v13)++;
          v15 = *v14;
        }
        else
        {
LABEL_22:
          v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2);
        }
        if ( v15 == -1 )
        {
          v9 = -1;
          goto LABEL_29;
        }
        v16 = **(unsigned __int8 ***)(a2 + 56);
        if ( v16 && **(int **)(a2 + 80) > 0 )
        {
          v9 = *v16;
          goto LABEL_29;
        }
      }
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2);
LABEL_29:
      if ( v9 == -1 )
        break;
      v17 = *(_QWORD **)((char *)a1 + *(int *)(*a1 + 4) + 72);
      if ( *(_QWORD *)v17[8] && (v18 = (int *)v17[11], *v18 > 0) )
      {
        --*v18;
        v19 = (_QWORD *)v17[8];
        v20 = (_BYTE *)(*v19)++;
        v21 = (unsigned __int8)v9;
        *v20 = v9;
      }
      else
      {
        v21 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v17 + 24LL))(v17, (unsigned __int8)v9);
      }
      if ( v21 == -1 )
      {
        v4 = 4;
        *(__int64 *)((char *)v31 + *(int *)(*v31 + 4) + 40) = 0;
        goto LABEL_38;
      }
      v35 = 1;
    }
  }
  *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 40) = 0;
  if ( a2 )
  {
LABEL_38:
    if ( !v35 )
      v4 |= 2u;
    v22 = 4;
  }
  else
  {
    v22 = 4;
    v4 = 4;
  }
  v23 = *(int *)(*a1 + 4);
  if ( *(__int64 *)((char *)a1 + v23 + 72) )
    v22 = 0;
  v24 = ((unsigned __int8)v4 | (unsigned __int8)(*((_BYTE *)a1 + v23 + 16) | v22)) & 0x17;
  *(_DWORD *)((char *)a1 + v23 + 16) = v24;
  v25 = *(_DWORD *)((_BYTE *)a1 + v23 + 20) & (unsigned int)v24;
  if ( (_DWORD)v25 )
  {
    if ( (v25 & 4) != 0 )
    {
      v28 = "ios_base::badbit set";
    }
    else
    {
      v28 = "ios_base::failbit set";
      if ( (v25 & 2) == 0 )
        v28 = "ios_base::eofbit set";
    }
    v29 = (__m128i *)sub_1E5DCC2E9D0((__int64)&v31, 1);
    sub_1E5DCC2F1B0(v34, v28, v29);
    sub_1E5DD0BE040(v34, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x1E5DCC6B17ELL);
  }
  if ( !(unsigned int)sub_1E5DD0A0748(v23, v25) )
    sub_1E5DCC3B6B0(v32);
  v26 = *(__int64 *)((char *)v32 + *(int *)(*v32 + 4) + 72);
  if ( v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  return a1;
}

