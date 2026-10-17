void func_007172b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007172b8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x007172bc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x007172c0: sd $ra, 8($sp)
    v1 = 0x71 << 16;                                            // 0x007172c4: lui $v1, 0x71
    v1 = 0x00717310;  // v1 + 0x7310                            // 0x007172c8: addiu $v1, $v1, 0x7310
    v0 = g_00717310;  // Global at 0x00717310                   // 0x007172cc: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x7172f0;                           // 0x007172d0: bnez $v0, 0x7172f0
    /* nop */                                                   // 0x007172d4: nop 
    a0 = 0x71 << 16;                                            // 0x007172d8: lui $a0, 0x71
    a0 = 0x00717324;  // a0 + 0x7324                            // 0x007172dc: addiu $a0, $a0, 0x7324
    a3 = g_00717318;  // Global at 0x00717318                   // 0x007172e0: lw $a3, 8($v1)
    a1 = g_0071731c;  // Global at 0x0071731c                   // 0x007172e4: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x007172e8: jal 0x714f00
    a2 = g_00717314;  // Global at 0x00717314                   // 0x007172ec: lw $a2, 4($v1)
label_0x7172f0:
    goto label_0x717324;                                        // 0x007172f0: b 0x717324
    /* nop */                                                   // 0x007172f4: nop 
    t9 = v1 + t6;                                               // 0x007172f8: add $t9, $v1, $t6
    *(uint8_t*)((s2) + 0xf89) = t7;                             // 0x007172fc: sb $t7, 0xf89($s2)
    a2 = t1 + 0x6a58;                                           // 0x00717300: addiu $a2, $t1, 0x6a58
    s2 = t0 + v1;                                               // 0x00717304: add $s2, $t0, $v1
    gp = *(int64_t*)((fp) + -0x35a1);                           // 0x00717308: ld $gp, -0x35a1($fp)
    *(uint8_t*)((v0) + 0x349) = v1;                             // 0x0071730c: sb $v1, 0x349($v0)
    /* nop */                                                   // 0x00717310: nop 
    /* sdl $fp, -0x6466($k1) */                                 // 0x00717314: sdl $fp, -0x6466($k1)
    /* .word 0xd6079c4c (not an instruction) */                 // 0x00717318: .word 0xd6079c4c
    /* sdl $fp, -0x647e($k1) */                                 // 0x0071731c: sdl $fp, -0x647e($k1)
    /* nop */                                                   // 0x00717320: nop 
label_0x717324:
    VPU_VF28 = *(vec128_t*)((s0) + -0x8cb);  // Load 128-bit vector  // 0x00717324: lqc2 $vf28, -0x8cb($s0)
    v1 = 0x74 << 16;                                            // 0x00717328: lui $v1, 0x74
    gp = t1 + -0xa56;                                           // 0x0071732c: addiu $gp, $t1, -0xa56
    v0 = g_00746a00;  // Global at 0x00746a00                   // 0x00717330: lw $v0, 0x6a00($v1)
    t8 = t6 + 0x7da8;                                           // 0x00717334: addi $t8, $t6, 0x7da8
    t8 = v0 + 0x657a;                                           // 0x00717338: addiu $t8, $v0, 0x657a
    goto label_0x71736c;                                        // 0x0071733c: b 0x71736c
    /* nop */                                                   // 0x00717340: nop 
    t9 = s7 + -0x670;                                           // 0x00717344: addiu $t9, $s7, -0x670
    at = t3 + s4;                                               // 0x00717348: add $at, $t3, $s4
    s4 = t1 + 0x2d50;                                           // 0x0071734c: addiu $s4, $t1, 0x2d50
    func_0368f490();  // 368f490                                // 0x00717350: jal 0x368f490
    t3 = s2 + 0x24a0;                                           // 0x00717354: addiu $t3, $s2, 0x24a0
    s7 = t4 + 0x1738;                                           // 0x00717358: addiu $s7, $t4, 0x1738
    /* sdl $fp, -0x6565($k1) */                                 // 0x0071735c: sdl $fp, -0x6565($k1)
    /* .word 0xd6079c4d (not an instruction) */                 // 0x00717360: .word 0xd6079c4d
    /* sdl $fp, -0x657d($k1) */                                 // 0x00717364: sdl $fp, -0x657d($k1)
    /* nop */                                                   // 0x00717368: nop 
label_0x71736c:
    v0 = 0x71 << 16;                                            // 0x0071736c: lui $v0, 0x71
    v0 = 0x0071735c;  // v0 + 0x735c                            // 0x00717370: addiu $v0, $v0, 0x735c
    a0 = 0x71 << 16;                                            // 0x00717374: lui $a0, 0x71
    a0 = 0x0071733c;  // a0 + 0x733c                            // 0x00717378: addiu $a0, $a0, 0x733c
    a3 = g_00717360;  // Global at 0x00717360                   // 0x0071737c: lw $a3, 4($v0)
    a1 = g_00717364;  // Global at 0x00717364                   // 0x00717380: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x00717384: jal 0x714f00
    a2 = g_0071735c;  // Global at 0x0071735c                   // 0x00717388: lw $a2, 0($v0)
    v0 = s0;                                                    // 0x0071738c: move $v0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x00717390: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00717394: ld $s0, 0($sp)
    return;                                                     // 0x00717398: jr $ra
    sp = sp + 0x10;                                             // 0x0071739c: addiu $sp, $sp, 0x10
}