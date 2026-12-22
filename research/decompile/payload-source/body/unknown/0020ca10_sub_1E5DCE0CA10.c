// RVA 0x20ca10  size 73 B  kind function
// class -
// symbol sub_1E5DCE0CA10  category unknown
// body is Hex-Rays output, unmodified: 0020ca10.c
// RVA 0x20CA10  EA 0x1E5DCE0CA10  size 73
// name sub_1E5DCE0CA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCE0CA10()
{
  __int64 v0; // rcx
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v0 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  if ( !*(_BYTE *)(*(_QWORD *)(v0 + 16456) + 187LL) )
  {
    v1 = 0;
    sub_1E5DCDD6540((float *)&v1, -1.0);
  }
}

