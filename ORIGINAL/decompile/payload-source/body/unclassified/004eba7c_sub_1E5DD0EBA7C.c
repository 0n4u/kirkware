// RVA 0x4eba7c  size 156 B  kind function
// class -
// symbol sub_1E5DD0EBA7C  category unclassified
// body is Hex-Rays output, unmodified: 004eba7c.c
// RVA 0x4EBA7C  EA 0x1E5DD0EBA7C  size 156
// name sub_1E5DD0EBA7C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EBA7C(unsigned __int64 a1)
{
  void *v1; // rdi
  _UNKNOWN **v3; // rbx
  _UNKNOWN **v4; // rax

  v1 = nullptr;
  if ( *(_QWORD *)(a1 + 336) )
  {
    v4 = (_UNKNOWN **)sub_1E5DD0E22D0(1u, 0x2C0u);
    v3 = v4;
    if ( v4 )
    {
      if ( sub_1E5DD0EB634((__int64)v4, a1) )
      {
        *((_DWORD *)v3 + 87) = 1;
        sub_1E5DD0E06E0(nullptr);
        goto LABEL_8;
      }
      sub_1E5DD0EB974((LPVOID *)v3);
      v1 = v3;
    }
    sub_1E5DD0E06E0(v1);
    return 1;
  }
  v3 = &off_1E5DD1F74F0;
LABEL_8:
  sub_1E5DD0EAADC(*(_QWORD *)(a1 + 288));
  *(_QWORD *)(a1 + 288) = v3;
  return 0;
}

