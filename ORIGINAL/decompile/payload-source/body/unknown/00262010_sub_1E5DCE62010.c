// RVA 0x262010  size 296 B  kind function
// class -
// symbol sub_1E5DCE62010  category unknown
// body is Hex-Rays output, unmodified: 00262010.c
// RVA 0x262010  EA 0x1E5DCE62010  size 296
// name sub_1E5DCE62010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE62010(__int64 a1, __int64 a2)
{
  unsigned int v2; // r14d
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rcx
  char *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = a1;
  v2 = 1;
  while ( !BYTE5(qword_1E5DD769ED4) )
  {
    v3 = dword_1E5DD769ED0;
    if ( dword_1E5DD769ED0 <= 0 )
      break;
    result = v2--;
    if ( (int)result <= 0 )
      break;
    v5 = qword_1E5DD769EB8;
    v6 = 144LL * dword_1E5DD769ED0--;
    if ( *(_QWORD *)(144 * v3 + qword_1E5DD769EB8 - 128) )
    {
      v7 = v6 + qword_1E5DD769EB8;
      v8 = v6 + qword_1E5DD769EB8;
      sub_1E5DCE578A0(v3, (int *)(v6 + qword_1E5DD769EB8 - 112), (unsigned int *)(v6 + qword_1E5DD769EB8 - 104));
      sub_1E5DCE62790(
        v9,
        (unsigned int)(*(_DWORD *)(v8 - 112) - 1),
        (unsigned int)(*(_DWORD *)(v7 - 104) - *(_DWORD *)(v8 - 112) + 2));
    }
    if ( *(_QWORD *)(v6 + v5 - 80) )
    {
      v10 = (char *)(v6 + v5 - 96);
      v12 = *(_QWORD *)(v6 + v5 - 64);
      if ( *(_QWORD *)(v6 + v5 - 72) > 0xFu )
        v10 = *(char **)v10;
      sub_1E5DCE57A30(v3, (int *)&v12, v10);
      sub_1E5DCE62790(
        v11,
        (unsigned int)(*(_DWORD *)(v6 + v5 - 64) - 1),
        (unsigned int)(*(_DWORD *)(v6 + v5 - 56) - *(_DWORD *)(v6 + v5 - 64) + 2));
    }
    xmmword_1E5DD769EA0 = *(_OWORD *)(v6 + v5 - 48);
    qword_1E5DD769EB0 = *(_QWORD *)(v6 + v5 - 32);
    result = sub_1E5DCE639A0(v3, a2);
  }
  return result;
}

