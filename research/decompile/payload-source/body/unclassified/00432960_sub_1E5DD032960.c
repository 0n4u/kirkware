// RVA 0x432960  size 120 B  kind function
// class -
// symbol sub_1E5DD032960  category unclassified
// body is Hex-Rays output, unmodified: 00432960.c
// RVA 0x432960  EA 0x1E5DD032960  size 120
// name sub_1E5DD032960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD032960(__int64 *a1)
{
  __int64 v1; // rbx
  void (__fastcall *v3)(_QWORD); // rax
  void *v4; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = *(void (__fastcall **)(_QWORD))(v1 + 56);
    if ( v3 )
    {
      v3(*(_QWORD *)(v1 + 48));
      *(_QWORD *)(v1 + 56) = 0;
      *(_QWORD *)(v1 + 48) = 0;
    }
    sub_1E5DCFFDBA0(v1 + 16, 0);
    off_1E5DD2F6DA0(*(LPVOID *)v1);
    v4 = *(void **)(v1 + 8);
    *(_QWORD *)v1 = 0;
    off_1E5DD2F6DA0(v4);
    *(_QWORD *)(v1 + 8) = 0;
    *(_BYTE *)(v1 + 64) = 1;
    off_1E5DD2F6DA0((LPVOID)v1);
    *a1 = 0;
  }
}

