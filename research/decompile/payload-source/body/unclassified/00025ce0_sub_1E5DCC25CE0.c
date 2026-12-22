// RVA 0x25ce0  size 358 B  kind function
// class -
// symbol sub_1E5DCC25CE0  category unclassified
// body is Hex-Rays output, unmodified: 00025ce0.c
// RVA 0x25CE0  EA 0x1E5DCC25CE0  size 358
// name sub_1E5DCC25CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC25CE0(char *a1, char *a2, __int64 *a3)
{
  char *v3; // rbx
  char v4; // cl
  unsigned int v5; // eax
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int128 *v10; // rcx
  __int64 v11; // rcx
  signed __int64 v12; // r8
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]
  __int128 v16; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-18h]

  v3 = a1;
  v4 = *a1;
  if ( v4 == 125 || v4 == 58 )
  {
    v8 = *a3;
    v11 = *(_QWORD *)(*a3 + 8);
    v12 = *(_QWORD *)(v11 + 24);
    if ( v12 < 0 )
      sub_1E5DCC17520((__int64)"Can not switch from manual to automatic indexing");
    *(_QWORD *)(v11 + 24) = v12 + 1;
    sub_1E5DCC239B0((__int64)&v16, *(_QWORD *)(v8 + 16), v12);
    v10 = &v14;
    v14 = v16;
    v15 = v17;
  }
  else
  {
    if ( (unsigned __int8)(v4 - 48) > 9u )
      goto LABEL_21;
    v5 = 0;
    if ( v4 == 48 )
    {
      ++v3;
    }
    else
    {
      do
      {
        if ( v5 > 0xCCCCCCC )
          goto LABEL_20;
        v6 = 5 * v5;
        v7 = *v3++;
        v5 = v7 + 2 * v6 - 48;
      }
      while ( v3 != a2 && *v3 >= 48 && *v3 <= 57 );
      if ( v5 > 0x7FFFFFFF )
LABEL_20:
        sub_1E5DCC17520((__int64)"Number is too big");
    }
    if ( v3 == a2 || *v3 != 125 && *v3 != 58 )
LABEL_21:
      sub_1E5DCC17520((__int64)"Invalid format string.");
    v8 = *a3;
    v9 = *(_QWORD *)(*a3 + 8);
    if ( *(__int64 *)(v9 + 24) > 0 )
      sub_1E5DCC17520((__int64)"Can not switch from automatic to manual indexing");
    *(_QWORD *)(v9 + 24) = -1;
    sub_1E5DCC239B0((__int64)&v14, *(_QWORD *)(v8 + 16), v5);
    v10 = &v16;
    v16 = v14;
    v17 = v15;
  }
  **(_DWORD **)v8 = sub_1E5DCC28BD0(v10);
  return v3;
}

