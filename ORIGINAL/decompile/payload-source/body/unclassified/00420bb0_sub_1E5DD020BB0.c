// RVA 0x420bb0  size 242 B  kind function
// class -
// symbol sub_1E5DD020BB0  category unclassified
// body is Hex-Rays output, unmodified: 00420bb0.c
// RVA 0x420BB0  EA 0x1E5DD020BB0  size 242
// name sub_1E5DD020BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD020BB0(__int64 a1, bool *a2)
{
  __int64 v2; // rbx
  unsigned int v5; // eax
  char v6; // cl
  unsigned int v7; // ebp
  __int64 v8; // rax
  const char *v9; // r8
  __int64 v11; // rbx
  __int64 v12; // rax
  const char *v13; // r8

  v2 = *(_QWORD *)(a1 + 24);
  v5 = sub_1E5DD03E790(a1, v2 + 1688, 0, 0);
  v6 = *(_BYTE *)(v2 + 1958);
  v7 = v5;
  *a2 = v6 == 0;
  if ( v5 )
  {
    v8 = *(_QWORD *)(a1 + 24);
    if ( v8 )
      v9 = off_1E5DD1B9240[*(unsigned __int8 *)(v8 + 1958)];
    else
      v9 = "???";
    sub_1E5DCFE9350(a1, (__int64)"[%s] DO phase failed", v9);
    return v7;
  }
  if ( v6 )
    return v7;
  v11 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 456) + 16LL) )
    sub_1E5DD0337A0(a1);
  else
    *(_BYTE *)(v11 + 964) = 1;
  *(_BYTE *)(v11 + 1964) = 1;
  v12 = *(_QWORD *)(a1 + 24);
  if ( v12 )
    v13 = off_1E5DD1B9240[*(unsigned __int8 *)(v12 + 1958)];
  else
    v13 = "???";
  sub_1E5DCFE9350(a1, (__int64)"[%s] DO phase is complete2", v13);
  return 0;
}

