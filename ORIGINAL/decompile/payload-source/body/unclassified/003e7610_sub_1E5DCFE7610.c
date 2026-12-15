// RVA 0x3e7610  size 168 B  kind function
// class -
// symbol sub_1E5DCFE7610  category unclassified
// body is Hex-Rays output, unmodified: 003e7610.c
// RVA 0x3E7610  EA 0x1E5DCFE7610  size 168
// name sub_1E5DCFE7610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7610(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // ebx

  v6 = off_1E5DD2F6DB8(1);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 16) = v6;
    *(_QWORD *)v6 = &off_1E5DD1AE780;
    *(_DWORD *)(v6 + 24) = 4;
    *(_QWORD *)(v6 + 32) = a2;
    *(_QWORD *)(v6 + 40) = a3;
    *(_QWORD *)(v6 + 48) = 0;
    sub_1E5DCFE7A50(a1);
    v8 = sub_1E5DCFE7AB0(a1, v7);
  }
  else
  {
    off_1E5DD2F6DA0(nullptr);
    v8 = 27;
  }
  sub_1E5DCFE93B0(a1, "add buf reader, len=%zu -> %d", a3, v8);
  return v8;
}

