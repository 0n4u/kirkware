// RVA 0x444fe0  size 203 B  kind function
// class -
// symbol sub_1E5DD044FE0  category unclassified
// body is Hex-Rays output, unmodified: 00444fe0.c
// RVA 0x444FE0  EA 0x1E5DD044FE0  size 203
// name sub_1E5DD044FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD044FE0(_QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rbx
  int v3; // eax
  _QWORD *v4; // rdx
  __int64 v5; // [rsp+0h] [rbp-148h] BYREF
  _QWORD *v6; // [rsp+20h] [rbp-128h]
  _QWORD *v7; // [rsp+28h] [rbp-120h]
  _BYTE v8[256]; // [rsp+30h] [rbp-118h] BYREF

  if ( a1 )
  {
    v1 = (_QWORD *)a1[33];
    v6 = a1;
    v2 = a1;
    v7 = v1;
    if ( v1 && a1[34] && v1 != a1 )
    {
      v3 = sub_1E5DD16AF30(v8, &v5);
      v2 = v6;
      if ( !v3 )
      {
        v4 = v7;
        v6[33] = v8;
        v2[34] = 0;
        v2[32] = sub_1E5DD0BE220;
        sub_1E5DD04DE40(v2, v4);
      }
    }
    v2[34] = 0;
    v2[33] = 0;
    v2[32] = 0;
  }
}

