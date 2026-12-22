// RVA 0x1dd7e0  size 214 B  kind function
// class -
// symbol sub_1E5DCDDD7E0  category unknown
// body is Hex-Rays output, unmodified: 001dd7e0.c
// RVA 0x1DD7E0  EA 0x1E5DCDDD7E0  size 214
// name sub_1E5DCDDD7E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCDDD7E0()
{
  __int64 v0; // rbx
  void *v1; // rdx
  void (__fastcall *v2)(_QWORD, void *); // rax
  void *v3; // rcx

  v0 = qword_1E5DD3EA8C8;
  if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 24496) )
  {
    sub_1E5DCDDD5A0("\r\n");
    if ( *(_DWORD *)(v0 + 24500) == 1 )
    {
      sub_1E5DD0CBA84(*(_QWORD *)(v0 + 24504));
    }
    else if ( *(_DWORD *)(v0 + 24500) == 2 )
    {
      sub_1E5DD0CBCA8(*(_QWORD *)(v0 + 24504));
    }
    else if ( *(_DWORD *)(v0 + 24500) == 4 && *(int *)(v0 + 24512) > 1 )
    {
      v1 = &unk_1E5DD3EA17C;
      if ( *(_QWORD *)(v0 + 24520) )
        v1 = *(void **)(v0 + 24520);
      v2 = *(void (__fastcall **)(_QWORD, void *))(qword_1E5DD3EA8C8 + 176);
      if ( v2 )
        v2(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v1);
    }
    *(_BYTE *)(v0 + 24496) = 0;
    *(_DWORD *)(v0 + 24500) = 0;
    *(_QWORD *)(v0 + 24504) = 0;
    v3 = *(void **)(v0 + 24520);
    if ( v3 )
    {
      *(_QWORD *)(v0 + 24512) = 0;
      sub_1E5DCDCA910(v3);
      *(_QWORD *)(v0 + 24520) = 0;
    }
  }
}

