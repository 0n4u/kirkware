// RVA 0x3e76c0  size 185 B  kind function
// class -
// symbol sub_1E5DCFE76C0  category unclassified
// body is Hex-Rays output, unmodified: 003e76c0.c
// RVA 0x3E76C0  EA 0x1E5DCFE76C0  size 185
// name sub_1E5DCFE76C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE76C0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // ebx

  v4 = off_1E5DD2F6DB8(1);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 16) = v4;
    *(_QWORD *)v4 = &off_1E5DD1AE660;
    *(_DWORD *)(v4 + 24) = 4;
    *(_QWORD *)(v4 + 32) = *(_QWORD *)(a1 + 4456);
    *(_QWORD *)(v4 + 40) = *(_QWORD *)(a1 + 4464);
    *(_QWORD *)(v4 + 48) = -1;
    *(_QWORD *)(v4 + 56) = 0;
    *(_QWORD *)(*(_QWORD *)(v4 + 16) + 48LL) = a2;
    sub_1E5DCFE7A50(a1);
    v6 = sub_1E5DCFE7AB0(a1, v5);
  }
  else
  {
    off_1E5DD2F6DA0(nullptr);
    v6 = 27;
  }
  sub_1E5DCFE93B0(a1, "add fread reader, len=%lld -> %d", a2, v6);
  return v6;
}

