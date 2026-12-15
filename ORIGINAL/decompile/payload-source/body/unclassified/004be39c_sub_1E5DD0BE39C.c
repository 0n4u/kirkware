// RVA 0x4be39c  size 69 B  kind function
// class -
// symbol sub_1E5DD0BE39C  category unclassified
// body is Hex-Rays output, unmodified: 004be39c.c
// RVA 0x4BE39C  EA 0x1E5DD0BE39C  size 69
// name sub_1E5DD0BE39C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD0BE39C()
{
  void *v0; // rbx

  if ( dword_1E5DD2F8F90 != -1 )
  {
    v0 = (void *)sub_1E5DD0C19C0();
    sub_1E5DD0C1A08(dword_1E5DD2F8F90, nullptr);
    if ( v0 )
    {
      if ( v0 != &unk_1E5DD3E5770 )
        sub_1E5DD0C58E0(v0);
    }
  }
}

