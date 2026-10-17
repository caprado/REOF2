void func_0071d290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0071d290: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0071d294: sd $s0, 0x40($sp)
    s0 = a1;                                                    // 0x0071d298: move $s0, $a1
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x0071d29c: sd $s1, 0x48($sp)
    s1 = a0;                                                    // 0x0071d2a0: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x0071d2a4: sd $s2, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x0071d2a8: sd $s3, 0x58($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0071d2ac: sd $ra, 0x60($sp)
    *(float*)((sp) + 0x78) = FPU_F22;  // Store float           // 0x0071d2b0: swc1 $f22, 0x78($sp)
    *(float*)((sp) + 0x70) = FPU_F21;  // Store float           // 0x0071d2b4: swc1 $f21, 0x70($sp)
    *(float*)((sp) + 0x68) = FPU_F20;  // Store float           // 0x0071d2b8: swc1 $f20, 0x68($sp)
    v1 = 0x72 << 16;                                            // 0x0071d2bc: lui $v1, 0x72
    v1 = 0x0071d308;  // v1 + -0x2cf8                           // 0x0071d2c0: addiu $v1, $v1, -0x2cf8
    v0 = g_0071d308;  // Global at 0x0071d308                   // 0x0071d2c4: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x71d2e8;                           // 0x0071d2c8: bnez $v0, 0x71d2e8
    /* nop */                                                   // 0x0071d2cc: nop 
    a0 = 0x72 << 16;                                            // 0x0071d2d0: lui $a0, 0x72
    a0 = 0x0071d31c;  // a0 + -0x2ce4                           // 0x0071d2d4: addiu $a0, $a0, -0x2ce4
    a3 = g_0071d310;  // Global at 0x0071d310                   // 0x0071d2d8: lw $a3, 8($v1)
    a1 = g_0071d314;  // Global at 0x0071d314                   // 0x0071d2dc: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x0071d2e0: jal 0x714f00
    a2 = g_0071d30c;  // Global at 0x0071d30c                   // 0x0071d2e4: lw $a2, 4($v1)
label_0x71d2e8:
    goto label_0x71d31c;                                        // 0x0071d2e8: b 0x71d31c
    /* nop */                                                   // 0x0071d2ec: nop 
    s3 = a3 + 0x4590;                                           // 0x0071d2f0: addiu $s3, $a3, 0x4590
    t0 = *(int32_t*)((t7) + -0x3003);                           // 0x0071d2f4: lw $t0, -0x3003($t7)
    s6 = t0 + 0x61a8;                                           // 0x0071d2f8: addiu $s6, $t0, 0x61a8
    *(uint8_t*)((s1) + -0x4da7) = sp;                           // 0x0071d2fc: sb $sp, -0x4da7($s1)
    v0 = t4 + k1;                                               // 0x0071d300: add $v0, $t4, $k1
    t1 = *(int64_t*)((a0) + 0x3b07);                            // 0x0071d304: ld $t1, 0x3b07($a0)
    /* nop */                                                   // 0x0071d308: nop 
    /* cache 7, -0xde4($fp) */                                  // 0x0071d30c: cache 7, -0xde4($fp)
    VPU_VF1 = *(vec128_t*)0xffffdb38;  // Load 128-bit vector   // 0x0071d310: lqc2 $vf1, -0x24c8($zero)
    /* cache 7, -0xc8c($fp) */                                  // 0x0071d314: cache 7, -0xc8c($fp)
    /* nop */                                                   // 0x0071d318: nop 
label_0x71d31c:
    /* .word 0x7143092c (not an instruction) */                 // 0x0071d31c: .word 0x7143092c
    if (a1 != s7) { func_0071be00();  // 71be00 goto label_0x709144; }  // 0x0071d320: bnel $a1, $s7, 0x709144
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d324: jal 0x71be00
    if (a0 != a3) { if (t8 == a3) goto label_0x7279e0; goto label_0x70894c; }  // 0x0071d328: bnel $a0, $a3, 0x70894c
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d32c: beql $t8, $a3, 0x7279e0
    if (t1 != s5) { /* .word 0x4c4309ac (not an instruction) */ goto label_0x6ff7e4; }  // 0x0071d330: bnel $t1, $s5, 0x6ff7e4
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d334: .word 0x4c4309ac
    func_0071be00();  // 71be00                                 // 0x0071d338: jal 0x71be00
    if (a0 != a3) { if (a2 != v1) goto label_0x708564; goto label_0x709160; }  // 0x0071d33c: bnel $a0, $a3, 0x709160
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d340: bnel $a2, $v1, 0x708564
    if (t6 == v1) { if (t4 != a3) goto label_0x71ff6c; goto label_0x7077e8; }  // 0x0071d344: beql $t6, $v1, 0x7077e8
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d348: bnel $t4, $a3, 0x71ff6c
    if (t4 != v1) { if (t6 == t3) goto label_0x70f83c; goto label_0x720770; }  // 0x0071d34c: bnel $t4, $v1, 0x720770
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d350: beql $t6, $t3, 0x70f83c
    if (t2 == s7) { if (fp == s7) goto label_0x717a10; goto label_0x71f788; }  // 0x0071d354: beql $t2, $s7, 0x71f788
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d358: beql $fp, $s7, 0x717a10
    *(uint32_t*)((s2) + -0x4996) = t3;                          // 0x0071d35c: sw $t3, -0x4996($s2)
    if (t6 == s3) { if (t8 == v1) goto label_0x71fa18; goto label_0x70f854; }  // 0x0071d360: beql $t6, $s3, 0x70f854
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d364: beql $t8, $v1, 0x71fa18
    if (a1 != s7) { if (a2 != v1) goto label_0x709190; goto label_0x708d8c; }  // 0x0071d368: bnel $a1, $s7, 0x708d8c
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d36c: bnel $a2, $v1, 0x709190
    if (t6 != ra) { if (t6 != s7) goto label_0x738798; goto label_0x737f94; }  // 0x0071d370: bnel $t6, $ra, 0x737f94
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d374: bnel $t6, $s7, 0x738798
    if (t6 == t3) { if (t2 == k1) goto label_0x7377b0; goto label_0x70f864; }  // 0x0071d378: beql $t6, $t3, 0x70f864
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d37c: beql $t2, $k1, 0x7377b0
    if (a2 == k1) { *(uint32_t*)((s2) + -0x4996) = t3; goto label_0x717a38; }  // 0x0071d380: beql $a2, $k1, 0x717a38
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d384: sw $t3, -0x4996($s2)
    if (t6 == s3) { v1 = *(int32_t*)((s2) + -0x7f31); goto label_0x70f87c; }  // 0x0071d388: beql $t6, $s3, 0x70f87c
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d38c: lw $v1, -0x7f31($s2)
    *(uint32_t*)((s2) + -0x6932) = a3;                          // 0x0071d390: sw $a3, -0x6932($s2)
    if (t2 == s3) { if (a1 != s7) goto label_0x70bdbc; goto label_0x705018; }  // 0x0071d394: beql $t2, $s3, 0x705018
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d398: bnel $a1, $s7, 0x70bdbc
    v1 = t2 + -0x7ed1;                                          // 0x0071d39c: addi $v1, $t2, -0x7ed1
    if (t2 == s3) { if (a2 != v1) goto label_0x70b9c8; goto label_0x704424; }  // 0x0071d3a0: beql $t2, $s3, 0x704424
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d3a4: bnel $a2, $v1, 0x70b9c8
    /* sdl $v1, -0x7fd1($t2) */                                 // 0x0071d3a8: sdl $v1, -0x7fd1($t2)
    if (t2 == s3) { if (t2 == at) goto label_0x71b870; goto label_0x704830; }  // 0x0071d3ac: beql $t2, $s3, 0x704830
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d3b0: beql $t2, $at, 0x71b870
    if (t6 == v1) { func_0071a158();  // 71a158 goto label_0x707858; }  // 0x0071d3b4: beql $t6, $v1, 0x707858
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d3b8: jal 0x71a158
    if (t6 == v1) { if (t2 == s3) goto label_0x717844; goto label_0x707860; }  // 0x0071d3bc: beql $t6, $v1, 0x707860
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d3c0: beql $t2, $s3, 0x717844
    if (t0 != s3) { if (t4 != t5) goto label_0x7087ec; goto label_0x707848; }  // 0x0071d3c4: bnel $t0, $s3, 0x707848
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d3c8: bnel $t4, $t5, 0x7087ec
    if (t0 == at) { if (t6 == v1) goto label_0x707874; goto label_0x707800; }  // 0x0071d3cc: beql $t0, $at, 0x707800
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d3d0: beql $t6, $v1, 0x707874
    if (t6 == v1) { if (t0 == at) goto label_0x7378dc; goto label_0x707878; }  // 0x0071d3d4: beql $t6, $v1, 0x707878
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d3d8: beql $t0, $at, 0x7378dc
    if (t0 == at) { if (t8 != v1) goto label_0x70cb64; goto label_0x71f960; }  // 0x0071d3dc: beql $t0, $at, 0x71f960
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d3e0: bnel $t8, $v1, 0x70cb64
    if (t0 > 0) { if (t2 == v1) goto label_0x71746c; goto label_0x707a68; }  // 0x0071d3e4: bgtzl $t0, 0x707a68
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d3e8: beql $t2, $v1, 0x71746c
    if (t3 == v1) { if (gp == v1) goto label_0x70faa8; goto label_0x7079f0; }  // 0x0071d3ec: beql $t3, $v1, 0x7079f0
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d3f0: beql $gp, $v1, 0x70faa8
    if (t0 == at) { if (t0 > 0) goto label_0x707a7c; goto label_0x7277f8; }  // 0x0071d3f4: beql $t0, $at, 0x7277f8
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d3f8: bgtzl $t0, 0x707a7c
    if (t2 == v1) { if (t6 != t1) goto label_0x718224; goto label_0x717480; }  // 0x0071d3fc: beql $t2, $v1, 0x717480
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d400: bnel $t6, $t1, 0x718224
    *(uint32_t*)((v0) + -0x4956) = t7;                          // 0x0071d404: sw $t7, -0x4956($v0)
    if (t6 == s3) { v1 = *(int32_t*)((s2) + -0x7f31); goto label_0x7178fc; }  // 0x0071d408: beql $t6, $s3, 0x7178fc
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d40c: lw $v1, -0x7f31($s2)
    *(uint32_t*)((s2) + -0x6932) = a3;                          // 0x0071d410: sw $a3, -0x6932($s2)
    if (t2 == s3) { if (a2 != v1) goto label_0x70ba3c; goto label_0x705098; }  // 0x0071d414: beql $t2, $s3, 0x705098
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d418: bnel $a2, $v1, 0x70ba3c
    v1 = t2 + -0x7ed1;                                          // 0x0071d41c: addi $v1, $t2, -0x7ed1
    if (t2 == s3) { if (t2 == at) goto label_0x71b8e4; goto label_0x7044a4; }  // 0x0071d420: beql $t2, $s3, 0x7044a4
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d424: beql $t2, $at, 0x71b8e4
    /* sdl $v1, -0x7fd1($t2) */                                 // 0x0071d428: sdl $v1, -0x7fd1($t2)
    if (t2 == s3) { func_0071a158();  // 71a158 goto label_0x7048b0; }  // 0x0071d42c: beql $t2, $s3, 0x7048b0
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d430: jal 0x71a158
    if (t6 == v1) { if (t2 == s3) goto label_0x7178bc; goto label_0x7078d8; }  // 0x0071d434: beql $t6, $v1, 0x7078d8
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d438: beql $t2, $s3, 0x7178bc
    if (t0 != s3) { if (t4 != a1) goto label_0x708864; goto label_0x7078c0; }  // 0x0071d43c: bnel $t0, $s3, 0x7078c0
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d440: bnel $t4, $a1, 0x708864
    if (t0 == at) { if (t6 == v1) goto label_0x7078ec; goto label_0x707878; }  // 0x0071d444: beql $t0, $at, 0x707878
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d448: beql $t6, $v1, 0x7078ec
    if (t6 == v1) { if (t0 == at) goto label_0x737954; goto label_0x7078f0; }  // 0x0071d44c: beql $t6, $v1, 0x7078f0
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d450: beql $t0, $at, 0x737954
    if (t0 == at) { if (t8 != v1) goto label_0x70cbdc; goto label_0x71f9d8; }  // 0x0071d454: beql $t0, $at, 0x71f9d8
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d458: bnel $t8, $v1, 0x70cbdc
    if (t0 > 0) { if (t2 == v1) goto label_0x7174e4; goto label_0x707ae0; }  // 0x0071d45c: bgtzl $t0, 0x707ae0
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d460: beql $t2, $v1, 0x7174e4
    if (t3 == v1) { if (gp == v1) goto label_0x70fb20; goto label_0x707a68; }  // 0x0071d464: beql $t3, $v1, 0x707a68
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d468: beql $gp, $v1, 0x70fb20
    if (t0 == at) { if (t0 > 0) goto label_0x707af4; goto label_0x727870; }  // 0x0071d46c: beql $t0, $at, 0x727870
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d470: bgtzl $t0, 0x707af4
    if (t2 == v1) { if (t6 != t1) goto label_0x71829c; goto label_0x7174f8; }  // 0x0071d474: beql $t2, $v1, 0x7174f8
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d478: bnel $t6, $t1, 0x71829c
    *(uint32_t*)((v0) + -0x4956) = t7;                          // 0x0071d47c: sw $t7, -0x4956($v0)
    if (t6 == s3) { goto label_0x71d4b4; goto label_0x717974; } // 0x0071d480: beql $t6, $s3, 0x717974
    /* (delay slot executed only when the branch above is taken) */  // 0x0071d484: b 0x71d4b4
    /* nop */                                                   // 0x0071d488: nop 
    *(uint8_t*)((s7) + 0x2599) = t4;                            // 0x0071d48c: sb $t4, 0x2599($s7)
    k0 = *(int16_t*)((a1) + -0x69b5);                           // 0x0071d490: lh $k0, -0x69b5($a1)
    *(uint64_t*)((t9) + -0x2456) = s4;                          // 0x0071d494: sd $s4, -0x2456($t9)
    s3 = *(int64_t*)((a3) + -0x57b1);                           // 0x0071d498: ld $s3, -0x57b1($a3)
    t8 = *(int16_t*)((t1) + -0x785);                            // 0x0071d49c: lh $t8, -0x785($t1)
    t5 = s5 + -0x2b60;                                          // 0x0071d4a0: addiu $t5, $s5, -0x2b60
    /* cache 7, -0x3ee($fp) */                                  // 0x0071d4a4: cache 7, -0x3ee($fp)
    VPU_VF1 = *(vec128_t*)0xffffdb39;  // Load 128-bit vector   // 0x0071d4a8: lqc2 $vf1, -0x24c7($zero)
    /* cache 7, -0x286($fp) */                                  // 0x0071d4ac: cache 7, -0x286($fp)
    /* nop */                                                   // 0x0071d4b0: nop 
label_0x71d4b4:
    v0 = 0x72 << 16;                                            // 0x0071d4b4: lui $v0, 0x72
    v0 = 0x0071d4a4;  // v0 + -0x2b5c                           // 0x0071d4b8: addiu $v0, $v0, -0x2b5c
    a0 = 0x72 << 16;                                            // 0x0071d4bc: lui $a0, 0x72
    a0 = 0x0071d484;  // a0 + -0x2b7c                           // 0x0071d4c0: addiu $a0, $a0, -0x2b7c
    a3 = g_0071d4a8;  // Global at 0x0071d4a8                   // 0x0071d4c4: lw $a3, 4($v0)
    a1 = g_0071d4ac;  // Global at 0x0071d4ac                   // 0x0071d4c8: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x0071d4cc: jal 0x714f00
    a2 = g_0071d4a4;  // Global at 0x0071d4a4                   // 0x0071d4d0: lw $a2, 0($v0)
    v0 = 0;                                                     // 0x0071d4d4: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0071d4d8: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x0071d4dc: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x0071d4e0: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x0071d4e4: ld $s3, 0x58($sp)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0071d4e8: ld $ra, 0x60($sp)
    FPU_F22 = *(float*)((sp) + 0x78);  // Load float            // 0x0071d4ec: lwc1 $f22, 0x78($sp)
    FPU_F21 = *(float*)((sp) + 0x70);  // Load float            // 0x0071d4f0: lwc1 $f21, 0x70($sp)
    FPU_F20 = *(float*)((sp) + 0x68);  // Load float            // 0x0071d4f4: lwc1 $f20, 0x68($sp)
    return;                                                     // 0x0071d4f8: jr $ra
    sp = sp + 0x80;                                             // 0x0071d4fc: addiu $sp, $sp, 0x80
}