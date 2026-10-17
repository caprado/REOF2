void func_006cb738() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 + -1;                                               // 0x006cb738: addiu $v1, $a0, -1
    v0 = ((unsigned)v1 < (unsigned)0x3b) ? 1 : 0;               // 0x006cb73c: sltiu $v0, $v1, 0x3b
    if (v0 == 0) goto label_0x6cb9f8;                           // 0x006cb740: beqz $v0, 0x6cb9f8
    a2 = 1;                                                     // 0x006cb744: addiu $a2, $zero, 1
    v0 = 0x75 << 16;                                            // 0x006cb748: lui $v0, 0x75
    v1 = v1 << 2;                                               // 0x006cb74c: sll $v1, $v1, 2
    v0 = 0x0074bea0;  // v0 + -0x4160                           // 0x006cb750: addiu $v0, $v0, -0x4160
    v1 = v1 + v0;                                               // 0x006cb754: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006cb758: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006cb75c: jr $a0
    /* nop */                                                   // 0x006cb760: nop 
label_0x6cb764:
    v0 = 0x7c << 16;                                            // 0x006cb764: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb768: b 0x6cb9fc
    g_007c0b40 = a1;  // Global at 0x007c0b40                   // 0x006cb76c: sw $a1, 0xb40($v0)
label_0x6cb770:
    v0 = 0x7c << 16;                                            // 0x006cb770: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb774: b 0x6cb9fc
    g_007c0b44 = a1;  // Global at 0x007c0b44                   // 0x006cb778: sw $a1, 0xb44($v0)
label_0x6cb77c:
    v0 = 0x7c << 16;                                            // 0x006cb77c: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb780: b 0x6cb9fc
    g_007c0b48 = a1;  // Global at 0x007c0b48                   // 0x006cb784: sw $a1, 0xb48($v0)
label_0x6cb788:
    v0 = 0x7c << 16;                                            // 0x006cb788: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb78c: b 0x6cb9fc
    g_007c0b4c = a1;  // Global at 0x007c0b4c                   // 0x006cb790: sw $a1, 0xb4c($v0)
label_0x6cb794:
    v0 = 0x7c << 16;                                            // 0x006cb794: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb798: b 0x6cb9fc
    g_007c0b50 = a1;  // Global at 0x007c0b50                   // 0x006cb79c: sw $a1, 0xb50($v0)
label_0x6cb7a0:
    v0 = 0x7c << 16;                                            // 0x006cb7a0: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb7a4: b 0x6cb9fc
    g_007c0b54 = a1;  // Global at 0x007c0b54                   // 0x006cb7a8: sw $a1, 0xb54($v0)
label_0x6cb7ac:
    v0 = 0x7c << 16;                                            // 0x006cb7ac: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb7b0: b 0x6cb9fc
    g_007c0b58 = a1;  // Global at 0x007c0b58                   // 0x006cb7b4: sw $a1, 0xb58($v0)
label_0x6cb7b8:
    v0 = 0x7c << 16;                                            // 0x006cb7b8: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb7bc: b 0x6cb9fc
    g_007c0b5c = a1;  // Global at 0x007c0b5c                   // 0x006cb7c0: sw $a1, 0xb5c($v0)
label_0x6cb7c4:
    v0 = 0x7c << 16;                                            // 0x006cb7c4: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb7c8: b 0x6cb9fc
    g_007c0b60 = a1;  // Global at 0x007c0b60                   // 0x006cb7cc: sw $a1, 0xb60($v0)
label_0x6cb7d0:
    v0 = 0x7c << 16;                                            // 0x006cb7d0: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb7d4: b 0x6cb9fc
    g_007c0b64 = a1;  // Global at 0x007c0b64                   // 0x006cb7d8: sw $a1, 0xb64($v0)
label_0x6cb7dc:
    v0 = 0x7c << 16;                                            // 0x006cb7dc: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb7e0: b 0x6cb9fc
    g_007c0b68 = a1;  // Global at 0x007c0b68                   // 0x006cb7e4: sw $a1, 0xb68($v0)
label_0x6cb7e8:
    v0 = 0x7c << 16;                                            // 0x006cb7e8: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb7ec: b 0x6cb9fc
    g_007c0b6c = a1;  // Global at 0x007c0b6c                   // 0x006cb7f0: sw $a1, 0xb6c($v0)
label_0x6cb7f4:
    v0 = 0x7c << 16;                                            // 0x006cb7f4: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb7f8: b 0x6cb9fc
    g_007c0b70 = a1;  // Global at 0x007c0b70                   // 0x006cb7fc: sw $a1, 0xb70($v0)
label_0x6cb800:
    v0 = 0x7c << 16;                                            // 0x006cb800: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb804: b 0x6cb9fc
    g_007c0b74 = a1;  // Global at 0x007c0b74                   // 0x006cb808: sw $a1, 0xb74($v0)
label_0x6cb80c:
    v0 = 0x7c << 16;                                            // 0x006cb80c: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb810: b 0x6cb9fc
    g_007c0b78 = a1;  // Global at 0x007c0b78                   // 0x006cb814: sw $a1, 0xb78($v0)
label_0x6cb818:
    v0 = 0x7c << 16;                                            // 0x006cb818: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb81c: b 0x6cb9fc
    g_007c0b7c = a1;  // Global at 0x007c0b7c                   // 0x006cb820: sw $a1, 0xb7c($v0)
label_0x6cb824:
    v0 = 0x7c << 16;                                            // 0x006cb824: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb828: b 0x6cb9fc
    g_007c0b80 = a1;  // Global at 0x007c0b80                   // 0x006cb82c: sw $a1, 0xb80($v0)
label_0x6cb830:
    v0 = 0x7c << 16;                                            // 0x006cb830: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb834: b 0x6cb9fc
    g_007c0b84 = a1;  // Global at 0x007c0b84                   // 0x006cb838: sw $a1, 0xb84($v0)
label_0x6cb83c:
    v0 = 0x7c << 16;                                            // 0x006cb83c: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb840: b 0x6cb9fc
    g_007c0b88 = a1;  // Global at 0x007c0b88                   // 0x006cb844: sw $a1, 0xb88($v0)
label_0x6cb848:
    v0 = 0x7c << 16;                                            // 0x006cb848: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb84c: b 0x6cb9fc
    g_007c0b8c = a1;  // Global at 0x007c0b8c                   // 0x006cb850: sw $a1, 0xb8c($v0)
label_0x6cb854:
    v0 = 0x7c << 16;                                            // 0x006cb854: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb858: b 0x6cb9fc
    g_007c0b90 = a1;  // Global at 0x007c0b90                   // 0x006cb85c: sw $a1, 0xb90($v0)
label_0x6cb860:
    v0 = 0x7c << 16;                                            // 0x006cb860: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb864: b 0x6cb9fc
    g_007c0b94 = a1;  // Global at 0x007c0b94                   // 0x006cb868: sw $a1, 0xb94($v0)
label_0x6cb86c:
    v0 = 0x7c << 16;                                            // 0x006cb86c: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb870: b 0x6cb9fc
    g_007c0b98 = a1;  // Global at 0x007c0b98                   // 0x006cb874: sw $a1, 0xb98($v0)
label_0x6cb878:
    v0 = 0x7c << 16;                                            // 0x006cb878: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb87c: b 0x6cb9fc
    g_007c0b9c = a1;  // Global at 0x007c0b9c                   // 0x006cb880: sw $a1, 0xb9c($v0)
label_0x6cb884:
    v0 = 0x7c << 16;                                            // 0x006cb884: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb888: b 0x6cb9fc
    g_007c0ba0 = a1;  // Global at 0x007c0ba0                   // 0x006cb88c: sw $a1, 0xba0($v0)
label_0x6cb890:
    v0 = 0x7c << 16;                                            // 0x006cb890: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb894: b 0x6cb9fc
    g_007c0ba4 = a1;  // Global at 0x007c0ba4                   // 0x006cb898: sw $a1, 0xba4($v0)
label_0x6cb89c:
    v0 = 0x7c << 16;                                            // 0x006cb89c: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb8a0: b 0x6cb9fc
    g_007c0bac = a1;  // Global at 0x007c0bac                   // 0x006cb8a4: sw $a1, 0xbac($v0)
label_0x6cb8a8:
    v0 = 0x7c << 16;                                            // 0x006cb8a8: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb8ac: b 0x6cb9fc
    g_007c0bb0 = a1;  // Global at 0x007c0bb0                   // 0x006cb8b0: sw $a1, 0xbb0($v0)
label_0x6cb8b4:
    v0 = 0x7c << 16;                                            // 0x006cb8b4: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb8b8: b 0x6cb9fc
    g_007c0bb4 = a1;  // Global at 0x007c0bb4                   // 0x006cb8bc: sw $a1, 0xbb4($v0)
label_0x6cb8c0:
    v0 = 0x7c << 16;                                            // 0x006cb8c0: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb8c4: b 0x6cb9fc
    g_007c0bb8 = a1;  // Global at 0x007c0bb8                   // 0x006cb8c8: sw $a1, 0xbb8($v0)
label_0x6cb8cc:
    v0 = 0x7c << 16;                                            // 0x006cb8cc: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb8d0: b 0x6cb9fc
    g_007c0bbc = a1;  // Global at 0x007c0bbc                   // 0x006cb8d4: sw $a1, 0xbbc($v0)
label_0x6cb8d8:
    v0 = 0x7c << 16;                                            // 0x006cb8d8: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb8dc: b 0x6cb9fc
    g_007c0ba8 = a1;  // Global at 0x007c0ba8                   // 0x006cb8e0: sw $a1, 0xba8($v0)
label_0x6cb8e4:
    v0 = 0x7c << 16;                                            // 0x006cb8e4: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb8e8: b 0x6cb9fc
    g_007c0bc0 = a1;  // Global at 0x007c0bc0                   // 0x006cb8ec: sw $a1, 0xbc0($v0)
label_0x6cb8f0:
    v0 = 0x7c << 16;                                            // 0x006cb8f0: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb8f4: b 0x6cb9fc
    g_007c0bc4 = a1;  // Global at 0x007c0bc4                   // 0x006cb8f8: sw $a1, 0xbc4($v0)
label_0x6cb8fc:
    v0 = 0x7c << 16;                                            // 0x006cb8fc: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb900: b 0x6cb9fc
    g_007c0bc8 = a1;  // Global at 0x007c0bc8                   // 0x006cb904: sw $a1, 0xbc8($v0)
label_0x6cb908:
    v0 = 0x7c << 16;                                            // 0x006cb908: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb90c: b 0x6cb9fc
    g_007c0bcc = a1;  // Global at 0x007c0bcc                   // 0x006cb910: sw $a1, 0xbcc($v0)
label_0x6cb914:
    v0 = 0x7c << 16;                                            // 0x006cb914: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb918: b 0x6cb9fc
    g_007c0bd0 = a1;  // Global at 0x007c0bd0                   // 0x006cb91c: sw $a1, 0xbd0($v0)
label_0x6cb920:
    v0 = 0x7c << 16;                                            // 0x006cb920: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb924: b 0x6cb9fc
    g_007c0bd4 = a1;  // Global at 0x007c0bd4                   // 0x006cb928: sw $a1, 0xbd4($v0)
label_0x6cb92c:
    v0 = 0x7c << 16;                                            // 0x006cb92c: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb930: b 0x6cb9fc
    g_007c0bd8 = a1;  // Global at 0x007c0bd8                   // 0x006cb934: sw $a1, 0xbd8($v0)
label_0x6cb938:
    v0 = 0x7c << 16;                                            // 0x006cb938: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb93c: b 0x6cb9fc
    g_007c0bdc = a1;  // Global at 0x007c0bdc                   // 0x006cb940: sw $a1, 0xbdc($v0)
label_0x6cb944:
    v0 = 0x7c << 16;                                            // 0x006cb944: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb948: b 0x6cb9fc
    g_007c0be0 = a1;  // Global at 0x007c0be0                   // 0x006cb94c: sw $a1, 0xbe0($v0)
label_0x6cb950:
    v0 = 0x7c << 16;                                            // 0x006cb950: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb954: b 0x6cb9fc
    g_007c0be4 = a1;  // Global at 0x007c0be4                   // 0x006cb958: sw $a1, 0xbe4($v0)
label_0x6cb95c:
    v0 = 0x7c << 16;                                            // 0x006cb95c: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb960: b 0x6cb9fc
    g_007c0be8 = a1;  // Global at 0x007c0be8                   // 0x006cb964: sw $a1, 0xbe8($v0)
label_0x6cb968:
    v0 = 0x7c << 16;                                            // 0x006cb968: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb96c: b 0x6cb9fc
    g_007c0bec = a1;  // Global at 0x007c0bec                   // 0x006cb970: sw $a1, 0xbec($v0)
label_0x6cb974:
    v0 = 0x7c << 16;                                            // 0x006cb974: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb978: b 0x6cb9fc
    g_007c0bf0 = a1;  // Global at 0x007c0bf0                   // 0x006cb97c: sw $a1, 0xbf0($v0)
label_0x6cb980:
    v0 = 0x7c << 16;                                            // 0x006cb980: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb984: b 0x6cb9fc
    g_007c0c00 = a1;  // Global at 0x007c0c00                   // 0x006cb988: sw $a1, 0xc00($v0)
label_0x6cb98c:
    v0 = 0x7c << 16;                                            // 0x006cb98c: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb990: b 0x6cb9fc
    g_007c0bfc = a1;  // Global at 0x007c0bfc                   // 0x006cb994: sw $a1, 0xbfc($v0)
label_0x6cb998:
    v0 = 0x7c << 16;                                            // 0x006cb998: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb99c: b 0x6cb9fc
    g_007c0c04 = a1;  // Global at 0x007c0c04                   // 0x006cb9a0: sw $a1, 0xc04($v0)
label_0x6cb9a4:
    v0 = 0x7c << 16;                                            // 0x006cb9a4: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb9a8: b 0x6cb9fc
    g_007c0bf4 = a1;  // Global at 0x007c0bf4                   // 0x006cb9ac: sw $a1, 0xbf4($v0)
label_0x6cb9b0:
    v0 = 0x7c << 16;                                            // 0x006cb9b0: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb9b4: b 0x6cb9fc
    g_007c0bf8 = a1;  // Global at 0x007c0bf8                   // 0x006cb9b8: sw $a1, 0xbf8($v0)
label_0x6cb9bc:
    v0 = 0x7c << 16;                                            // 0x006cb9bc: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb9c0: b 0x6cb9fc
    g_007c0c08 = a1;  // Global at 0x007c0c08                   // 0x006cb9c4: sw $a1, 0xc08($v0)
label_0x6cb9c8:
    v0 = 0x7c << 16;                                            // 0x006cb9c8: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb9cc: b 0x6cb9fc
    g_007c0c0c = a1;  // Global at 0x007c0c0c                   // 0x006cb9d0: sw $a1, 0xc0c($v0)
label_0x6cb9d4:
    v0 = 0x7c << 16;                                            // 0x006cb9d4: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb9d8: b 0x6cb9fc
    g_007c0c10 = a1;  // Global at 0x007c0c10                   // 0x006cb9dc: sw $a1, 0xc10($v0)
label_0x6cb9e0:
    v0 = 0x7c << 16;                                            // 0x006cb9e0: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb9e4: b 0x6cb9fc
    g_007c0c14 = a1;  // Global at 0x007c0c14                   // 0x006cb9e8: sw $a1, 0xc14($v0)
label_0x6cb9ec:
    v0 = 0x7c << 16;                                            // 0x006cb9ec: lui $v0, 0x7c
    goto label_0x6cb9fc;                                        // 0x006cb9f0: b 0x6cb9fc
    g_007c0c18 = a1;  // Global at 0x007c0c18                   // 0x006cb9f4: sw $a1, 0xc18($v0)
label_0x6cb9f8:
    a2 = 0;                                                     // 0x006cb9f8: move $a2, $zero
label_0x6cb9fc:
    return;                                                     // 0x006cb9fc: jr $ra
    v0 = a2;                                                    // 0x006cba00: move $v0, $a2
}