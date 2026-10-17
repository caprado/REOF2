void func_00718178() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00718178: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071817c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00718180: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00718184: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00718188: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0071818c: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00718190: sd $ra, 0x30($sp)
    *(float*)((sp) + 0x48) = FPU_F22;  // Store float           // 0x00718194: swc1 $f22, 0x48($sp)
    *(float*)((sp) + 0x40) = FPU_F21;  // Store float           // 0x00718198: swc1 $f21, 0x40($sp)
    *(float*)((sp) + 0x38) = FPU_F20;  // Store float           // 0x0071819c: swc1 $f20, 0x38($sp)
    v1 = 0x72 << 16;                                            // 0x007181a0: lui $v1, 0x72
    v1 = 0x007181ec;  // v1 + -0x7e14                           // 0x007181a4: addiu $v1, $v1, -0x7e14
    v0 = g_007181ec;  // Global at 0x007181ec                   // 0x007181a8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x7181cc;                           // 0x007181ac: bnez $v0, 0x7181cc
    /* nop */                                                   // 0x007181b0: nop 
    a0 = 0x72 << 16;                                            // 0x007181b4: lui $a0, 0x72
    a0 = 0x00718200;  // a0 + -0x7e00                           // 0x007181b8: addiu $a0, $a0, -0x7e00
    a3 = g_007181f4;  // Global at 0x007181f4                   // 0x007181bc: lw $a3, 8($v1)
    a1 = g_007181f8;  // Global at 0x007181f8                   // 0x007181c0: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x007181c4: jal 0x714f00
    a2 = g_007181f0;  // Global at 0x007181f0                   // 0x007181c8: lw $a2, 4($v1)
label_0x7181cc:
    goto label_0x718200;                                        // 0x007181cc: b 0x718200
    /* nop */                                                   // 0x007181d0: nop 
    v0 = *(int64_t*)((a1) + -0x3141);                           // 0x007181d4: ld $v0, -0x3141($a1)
    func_0223b41c();  // 223b41c                                // 0x007181d8: jal 0x223b41c
    s2 = *(int64_t*)((a0) + 0x2b8f);                            // 0x007181dc: ld $s2, 0x2b8f($a0)
    *(uint64_t*)((s3) + 0x470a) = s5;                           // 0x007181e0: sd $s5, 0x470a($s3)
    t4 = *(int32_t*)((sp) + -0x5e03);                           // 0x007181e4: lw $t4, -0x5e03($sp)
    s4 = t2 + s5;                                               // 0x007181e8: add $s4, $t2, $s5
    /* nop */                                                   // 0x007181ec: nop 
    *(vec128_t*)((s4) + -0x5607) = t0;                          // 0x007181f0: sq $t0, -0x5607($s4)
    /* .word 0xd607a384 (not an instruction) */                 // 0x007181f4: .word 0xd607a384
    *(vec128_t*)((s4) + -0x56cb) = t0;                          // 0x007181f8: sq $t0, -0x56cb($s4)
    /* nop */                                                   // 0x007181fc: nop 
label_0x718200:
    s3 = a3 + 0x7a3f;                                           // 0x00718200: addi $s3, $a3, 0x7a3f
    ra = a3 | 0x7a5f;                                           // 0x00718204: ori $ra, $a3, 0x7a5f
    /* sdl $a3, -0x55f($v1) */                                  // 0x00718208: sdl $a3, -0x55f($v1)
    fp = s4 + -0x1584;                                          // 0x0071820c: addi $fp, $s4, -0x1584
    func_00719ab8();  // 719ab8                                 // 0x00718210: jal 0x719ab8
    a3 = s4 & 0xfaaf;                                           // 0x00718214: andi $a3, $s4, 0xfaaf
    a3 = a3 | 0x7abe;                                           // 0x00718218: ori $a3, $a3, 0x7abe
    a3 = a3 + 0x5aaf;                                           // 0x0071821c: addiu $a3, $a3, 0x5aaf
    *(float*)((a3) + 0x5891) = FPU_F11;  // Store float         // 0x00718220: swc1 $f11, 0x5891($a3)
    /* sdr $ra, 0x5a31($a3) */                                  // 0x00718224: sdr $ra, 0x5a31($a3)
    a3 = v0 & 0xfaaf;                                           // 0x00718228: andi $a3, $v0, 0xfaaf
    a3 = a3 + 0x5aaf;                                           // 0x0071822c: addiu $a3, $a3, 0x5aaf
    s3 = a1 + -0x2554;                                          // 0x00718230: addi $s3, $a1, -0x2554
    s3 = v1 + -0x2559;                                          // 0x00718234: addi $s3, $v1, -0x2559
    t3 = a3 + 0x58ee;                                           // 0x00718238: addiu $t3, $a3, 0x58ee
    *(uint8_t*)((a3) + 0x5a3d) = s3;                            // 0x0071823c: sb $s3, 0x5a3d($a3)
    /* sdl $t7, 0x5a0d($a3) */                                  // 0x00718240: sdl $t7, 0x5a0d($a3)
    a0 = ((unsigned)t8 < (unsigned)-0x5902) ? 1 : 0;            // 0x00718244: sltiu $a0, $t8, -0x5902
    t3 = a3 + 0x582d;                                           // 0x00718248: addiu $t3, $a3, 0x582d
    /* xori to $zero (no effect) */                             // 0x0071824c: xori $zero, $t6, 0xa25f
    /* swr $zero, -0x5981($t8) */                               // 0x00718250: swr $zero, -0x5981($t8)
    v1 = s1 + 0x5bbd;                                           // 0x00718254: addiu $v1, $s1, 0x5bbd
    /* sdl $a3, -0x55f($s5) */                                  // 0x00718258: sdl $a3, -0x55f($s5)
    at = t7 + 0x565f;                                           // 0x0071825c: addiu $at, $t7, 0x565f
    v1 = s2 + 0x5bbd;                                           // 0x00718260: addiu $v1, $s2, 0x5bbd
    a3 = s7 & 0xfaaf;                                           // 0x00718264: andi $a3, $s7, 0xfaaf
    v1 = t6 + 0x465f;                                           // 0x00718268: addiu $v1, $t6, 0x465f
    v1 = s3 + 0x5bbd;                                           // 0x0071826c: addiu $v1, $s3, 0x5bbd
    v1 = s7 + 0x5a5f;                                           // 0x00718270: daddiu $v1, $s7, 0x5a5f
    a3 = a3 + 0x5aaf;                                           // 0x00718274: addiu $a3, $a3, 0x5aaf
    func_0071a158();  // 71a158                                 // 0x00718278: jal 0x71a158
    a3 = a3 + 0x5aaf;                                           // 0x0071827c: addiu $a3, $a3, 0x5aaf
    t7 = a3 + 0x5bbd;                                           // 0x00718280: addiu $t7, $a3, 0x5bbd
    a3 = a3 + -0x244b;                                          // 0x00718284: addiu $a3, $a3, -0x244b
    a3 = v1 + -0x255a;                                          // 0x00718288: daddi $a3, $v1, -0x255a
    a3 = a3 + 0x5a37;                                           // 0x0071828c: daddi $a3, $a3, 0x5a37
    a3 = a3 + 0x5aaf;                                           // 0x00718290: addiu $a3, $a3, 0x5aaf
    a3 = a3 + 0x5aaf;                                           // 0x00718294: addiu $a3, $a3, 0x5aaf
    /* ldl $ra, 0x5bb7($a3) */                                  // 0x00718298: ldl $ra, 0x5bb7($a3)
    /* ldr $s3, 0x5bb7($a3) */                                  // 0x0071829c: ldr $s3, 0x5bb7($a3)
    a3 = 0x9bb7 << 16;                                          // 0x007182a0: lui $a3, 0x9bb7
    a2 = 0x9bb7dbb7;  // a3 | 0xdbb7                            // 0x007182a4: ori $a2, $a3, 0xdbb7
    t7 = 0x9bb83776;  // a2 + 0x5bbf                            // 0x007182a8: addiu $t7, $a2, 0x5bbf
    a3 = a3 & 0x5bbb;                                           // 0x007182ac: andi $a3, $a3, 0x5bbb
    t3 = a3 + 0x7a17;                                           // 0x007182b0: addi $t3, $a3, 0x7a17
    s7 = a3 + 0x5bb7;                                           // 0x007182b4: daddi $s7, $a3, 0x5bb7
    a2 = a3 | 0xdbb7;                                           // 0x007182b8: ori $a2, $a3, 0xdbb7
    t7 = a2 + 0x5bbf;                                           // 0x007182bc: addiu $t7, $a2, 0x5bbf
    /* .word 0x70a3daae (not an instruction) */                 // 0x007182c0: .word 0x70a3daae
    /* sdr $a0, -0x1902($t8) */                                 // 0x007182c4: sdr $a0, -0x1902($t8)
    t7 = a3 + 0x582d;                                           // 0x007182c8: addiu $t7, $a3, 0x582d
    goto label_0x7182fc;                                        // 0x007182cc: b 0x7182fc
    /* nop */                                                   // 0x007182d0: nop 
    s2 = s2 + fp;                                               // 0x007182d4: add $s2, $s2, $fp
    t7 = *(int16_t*)((t4) + -0x291d);                           // 0x007182d8: lh $t7, -0x291d($t4)
    t5 = *(int16_t*)((fp) + -0x5d25);                           // 0x007182dc: lh $t5, -0x5d25($fp)
    *(uint64_t*)((t5) + -0x78de) = t3;                          // 0x007182e0: sd $t3, -0x78de($t5)
    sp = *(int16_t*)((t7) + -0x4d5d);                           // 0x007182e4: lh $sp, -0x4d5d($t7)
    t9 = *(int16_t*)((t9) + -0x517d);                           // 0x007182e8: lh $t9, -0x517d($t9)
    t9 = *(vec128_t*)((t7) + -0x5772);                          // 0x007182ec: lq $t9, -0x5772($t7)
    /* .word 0xd607a385 (not an instruction) */                 // 0x007182f0: .word 0xd607a385
    t9 = *(vec128_t*)((t7) + -0x57be);                          // 0x007182f4: lq $t9, -0x57be($t7)
    /* nop */                                                   // 0x007182f8: nop 
label_0x7182fc:
    v0 = 0x72 << 16;                                            // 0x007182fc: lui $v0, 0x72
    v0 = 0x007182ec;  // v0 + -0x7d14                           // 0x00718300: addiu $v0, $v0, -0x7d14
    a0 = 0x72 << 16;                                            // 0x00718304: lui $a0, 0x72
    a0 = 0x007182cc;  // a0 + -0x7d34                           // 0x00718308: addiu $a0, $a0, -0x7d34
    a3 = g_007182f0;  // Global at 0x007182f0                   // 0x0071830c: lw $a3, 4($v0)
    a1 = g_007182f4;  // Global at 0x007182f4                   // 0x00718310: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x00718314: jal 0x714f00
    a2 = g_007182ec;  // Global at 0x007182ec                   // 0x00718318: lw $a2, 0($v0)
    v0 = s3;                                                    // 0x0071831c: move $v0, $s3
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00718320: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00718324: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00718328: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0071832c: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00718330: ld $ra, 0x30($sp)
    FPU_F22 = *(float*)((sp) + 0x48);  // Load float            // 0x00718334: lwc1 $f22, 0x48($sp)
    FPU_F21 = *(float*)((sp) + 0x40);  // Load float            // 0x00718338: lwc1 $f21, 0x40($sp)
    FPU_F20 = *(float*)((sp) + 0x38);  // Load float            // 0x0071833c: lwc1 $f20, 0x38($sp)
    return;                                                     // 0x00718340: jr $ra
    sp = sp + 0x50;                                             // 0x00718344: addiu $sp, $sp, 0x50
}