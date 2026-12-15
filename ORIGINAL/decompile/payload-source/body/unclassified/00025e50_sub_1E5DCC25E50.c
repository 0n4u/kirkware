// RVA 0x25e50  size 410 B  kind function
// class -
// symbol sub_1E5DCC25E50  category unclassified
// body is Hex-Rays output, unmodified: 00025e50.c
// RVA 0x25E50  EA 0x1E5DCC25E50  size 410
// name sub_1E5DCC25E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC25E50(char *a1, char *a2, __int64 a3)
{
  char v3; // r9
  char *v4; // rbx
  unsigned int v5; // ecx
  int v6; // eax
  _QWORD *v7; // rdi
  char v8; // dl
  __int64 v9; // rax
  __int128 *v10; // rcx
  char v12; // cl
  __int64 v13; // rcx
  signed __int64 v14; // r8
  __int128 v15; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+30h] [rbp-38h]
  __int128 v17; // [rsp+40h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-18h]

  v3 = *a1;
  v4 = a1;
  if ( *a1 != 125 && v3 != 58 )
  {
    if ( (unsigned __int8)(v3 - 48) > 9u )
      goto LABEL_26;
    v5 = 0;
    if ( v3 == 48 )
    {
      ++v4;
    }
    else
    {
      do
      {
        if ( v5 > 0xCCCCCCC )
          goto LABEL_25;
        v6 = *v4++;
        v5 = v6 + 2 * (5 * v5 - 24);
      }
      while ( v4 != a2 && *v4 >= 48 && *v4 <= 57 );
      if ( v5 > 0x7FFFFFFF )
LABEL_25:
        sub_1E5DCC17520((__int64)"Number is too big");
    }
    if ( v4 == a2 || *v4 != 125 && *v4 != 58 )
LABEL_26:
      sub_1E5DCC17520((__int64)"Invalid format string.");
    v7 = *(_QWORD **)a3;
    v8 = *(_BYTE *)(*(_QWORD *)a3 + 24LL);
    if ( (unsigned __int8)(v8 - 1) > 5u && v8 != 10 )
    {
      v9 = v7[1];
      if ( *(__int64 *)(v9 + 24) > 0 )
        sub_1E5DCC17520((__int64)"Can not switch from automatic to manual indexing");
      *(_QWORD *)(v9 + 24) = -1;
      sub_1E5DCC239B0((__int64)&v15, v7[2], v5);
      v10 = &v17;
      v17 = v15;
      v18 = v16;
      goto LABEL_18;
    }
LABEL_23:
    sub_1E5DCC17520((__int64)"Precision not allowed for this argument type.");
  }
  v7 = *(_QWORD **)a3;
  v12 = *(_BYTE *)(*(_QWORD *)a3 + 24LL);
  if ( (unsigned __int8)(v12 - 1) <= 5u || v12 == 10 )
    goto LABEL_23;
  v13 = v7[1];
  v14 = *(_QWORD *)(v13 + 24);
  if ( v14 < 0 )
    sub_1E5DCC17520((__int64)"Can not switch from manual to automatic indexing");
  *(_QWORD *)(v13 + 24) = v14 + 1;
  sub_1E5DCC239B0((__int64)&v17, v7[2], v14);
  v10 = &v15;
  v15 = v17;
  v16 = v18;
LABEL_18:
  *(_DWORD *)(*v7 + 4LL) = sub_1E5DCC28DF0(v10);
  return v4;
}

