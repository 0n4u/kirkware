// RVA 0x229040  size 456 B  kind function
// class -
// symbol sub_1E5DCE29040  category unclassified
// body is Hex-Rays output, unmodified: 00229040.c
// RVA 0x229040  EA 0x1E5DCE29040  size 456
// name sub_1E5DCE29040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE29040(_QWORD *a1, __int64 a2)
{
  _BYTE *v4; // rsi
  void *v5; // rcx
  char *v6; // rbx
  char *v7; // rdi
  char *v8; // rax
  LPVOID lpMem; // [rsp+38h] [rbp-30h] BYREF
  char *v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+48h] [rbp-20h]
  unsigned __int64 v13; // [rsp+50h] [rbp-18h]
  int v14; // [rsp+58h] [rbp-10h]

  *(_DWORD *)(a2 + 32) = 0;
  v4 = (_BYTE *)sub_1E5DD0D29A0(4, "C");
  if ( (unsigned __int8)sub_1E5DCE2A000(a1, a2) && *a1 == a1[1] )
    goto LABEL_19;
  v14 = 6;
  sub_1E5DCE28020(a2, (__int64)&lpMem);
  if ( v14 == 1 )
  {
    sub_1E5DCE2C760(&lpMem, &lpMem, *((_QWORD *)lpMem + 1));
    v5 = lpMem;
    goto LABEL_18;
  }
  if ( v14 == 2 )
  {
    v6 = (char *)lpMem;
    if ( !lpMem )
      goto LABEL_19;
    v7 = v11;
    if ( lpMem != v11 )
    {
      do
      {
        sub_1E5DCE27FC0((__int64)v6);
        v6 += 40;
      }
      while ( v6 != v7 );
      v6 = (char *)lpMem;
    }
    v8 = v6;
    if ( (unsigned __int64)(8 * ((v12 - (__int64)v6) >> 3)) >= 0x1000 )
    {
      v6 = *((char **)v6 - 1);
      if ( (unsigned __int64)(v8 - v6 - 8) > 0x1F )
        goto LABEL_24;
    }
    v5 = v6;
LABEL_18:
    operator_delete(v5);
    goto LABEL_19;
  }
  if ( v14 == 3 && v13 > 0xF )
  {
    v5 = lpMem;
    if ( v13 + 1 < 0x1000 )
      goto LABEL_18;
    v5 = *((void **)lpMem - 1);
    if ( (unsigned __int64)((_BYTE *)lpMem - (_BYTE *)v5 - 8) <= 0x1F )
      goto LABEL_18;
LABEL_24:
    invalid_parameter_noinfo_noreturn();
  }
LABEL_19:
  if ( v4 && (*v4 != 67 || v4[1]) )
    sub_1E5DD0D29A0(4, v4);
  return a2;
}

