// RVA 0x1f0210  size 365 B  kind function
// class -
// symbol sub_1E5DCDF0210  category unclassified
// body is Hex-Rays output, unmodified: 001f0210.c
// RVA 0x1F0210  EA 0x1E5DCDF0210  size 365
// name sub_1E5DCDF0210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF0210(_QWORD *a1)
{
  char v2; // di
  __int64 v3; // rcx
  unsigned int v4; // esi
  __int64 v5; // rcx
  unsigned __int8 *v6; // rdx
  __int64 v7; // rcx
  char v8; // al
  int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  char *v13; // rbx
  __m128i *v14; // rax
  _BYTE v15[16]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v16[9]; // [rsp+40h] [rbp-48h] BYREF

  v2 = 0;
  a1[1] = 0;
  v3 = *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL) + 72);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  if ( sub_1E5DCC89540((__int64)a1, 1) )
  {
    v5 = *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL) + 72);
    v6 = **(unsigned __int8 ***)(v5 + 56);
    if ( v6 && **(int **)(v5 + 80) > 0 )
      v4 = *v6;
    else
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
    if ( v4 == -1 )
      v2 = 1;
  }
  else
  {
    v4 = -1;
  }
  v7 = *(int *)(*a1 + 4LL);
  v8 = 4;
  if ( *(_QWORD *)((char *)a1 + v7 + 72) )
    v8 = 0;
  v9 = ((unsigned __int8)v2 | (unsigned __int8)(*((_BYTE *)a1 + v7 + 16) | v8)) & 0x17;
  *(_DWORD *)((char *)a1 + v7 + 16) = v9;
  v10 = *(_DWORD *)((_BYTE *)a1 + v7 + 20) & v9;
  if ( v10 )
  {
    if ( (v10 & 4) != 0 )
    {
      v13 = "ios_base::badbit set";
    }
    else
    {
      v13 = "ios_base::failbit set";
      if ( (v10 & 2) == 0 )
        v13 = "ios_base::eofbit set";
    }
    v14 = (__m128i *)sub_1E5DCC2E9D0((__int64)v15, 1);
    sub_1E5DCC2F1B0(v16, v13, v14);
    sub_1E5DD0BE040(v16, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x1E5DCDF037CLL);
  }
  v11 = *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL) + 72);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return v4;
}

