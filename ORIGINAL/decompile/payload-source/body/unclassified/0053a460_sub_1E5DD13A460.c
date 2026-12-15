// RVA 0x53a460  size 298 B  kind function
// class -
// symbol sub_1E5DD13A460  category unclassified
// body is Hex-Rays output, unmodified: 0053a460.c
// RVA 0x53A460  EA 0x1E5DD13A460  size 298
// name sub_1E5DD13A460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13A460(int a1, __int64 a2, __int64 a3, int a4, unsigned int a5, int a6, const char *a7)
{
  int v8; // r13d
  int v9; // ebx
  int *v10; // rsi
  __int64 v11; // r14
  const char *v12; // rdi
  int v13; // ebp
  const char *v14; // rax
  __int64 result; // rax
  const char *v16; // [rsp+50h] [rbp-48h]
  int v18; // [rsp+A8h] [rbp+10h]

  v18 = a2;
  v8 = a3;
  v9 = 1;
  v16 = (const char *)sub_1E5DD13DF80(a5, a2, a3);
  v10 = (int *)&unk_1E5DD2180B0;
  v11 = 29;
  do
  {
    v12 = "does not exist";
    v13 = *v10;
    if ( (v9 & a6) != 0 )
      v12 = "exists";
    v14 = off_1E5DD2F9D20[(unsigned int)sub_1E5DD1382F0(v13)];
    if ( a7 )
      result = sub_1E5DD1599B0(a1, v18, v8, a4, "%s: %s(%u) extension %s %s.", v16, v14, v13, v12, a7);
    else
      result = sub_1E5DD1599B0(a1, v18, v8, a4, "%s: %s(%u) extension %s.", v16, v14, v13, v12);
    v9 = __ROL4__(v9, 1);
    ++v10;
    --v11;
  }
  while ( v11 );
  return result;
}

