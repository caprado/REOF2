void func_006b8150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x50;                                            // 0x006b8150: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b8154: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x006b8158: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006b815c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b8160: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b8164: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b8168: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b816c: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b8170: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006b8174: sd $s7, 0x38($sp)
    if (s3 == 0) goto label_0x6b8d30;                           // 0x006b8178: beqz $s3, 0x6b8d30
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b817c: sd $ra, 0x40($sp)
    v1 = 0x6c << 16;                                            // 0x006b8180: lui $v1, 0x6c
    v1 = 0x006b81cc;  // v1 + -0x7e34                           // 0x006b8184: addiu $v1, $v1, -0x7e34
    v0 = g_006b81cc;  // Global at 0x006b81cc                   // 0x006b8188: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b81ac;                           // 0x006b818c: bnez $v0, 0x6b81ac
    /* nop */                                                   // 0x006b8190: nop 
    a0 = 0x6c << 16;                                            // 0x006b8194: lui $a0, 0x6c
    a0 = 0x006b81e0;  // a0 + -0x7e20                           // 0x006b8198: addiu $a0, $a0, -0x7e20
    a3 = g_006b81d4;  // Global at 0x006b81d4                   // 0x006b819c: lw $a3, 8($v1)
    a1 = g_006b81d8;  // Global at 0x006b81d8                   // 0x006b81a0: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b81a4: jal 0x6db1a0
    a2 = g_006b81d0;  // Global at 0x006b81d0                   // 0x006b81a8: lw $a2, 4($v1)
label_0x6b81ac:
    goto label_0x6b81e0;                                        // 0x006b81ac: b 0x6b81e0
    /* nop */                                                   // 0x006b81b0: nop 
    func_02ff5748();  // 2ff5748                                // 0x006b81b4: jal 0x2ff5748
    t7 = *(int16_t*)((s0) + 0x5ab3);                            // 0x006b81b8: lh $t7, 0x5ab3($s0)
    t2 = *(int16_t*)((s7) + -0x791d);                           // 0x006b81bc: lh $t2, -0x791d($s7)
    t6 = *(int32_t*)((fp) + -0x2a0b);                           // 0x006b81c0: lw $t6, -0x2a0b($fp)
    func_02adc72c();  // 2adc72c                                // 0x006b81c4: jal 0x2adc72c
    t1 = *(int32_t*)((sp) + -0x7a53);                           // 0x006b81c8: lw $t1, -0x7a53($sp)
    /* nop */                                                   // 0x006b81cc: nop 
    /* .word 0xf7b4d753 (not an instruction) */                 // 0x006b81d0: .word 0xf7b4d753
    sp = *(int16_t*)0xffffacd0;                                 // 0x006b81d4: lh $sp, -0x5330($zero)
    /* .word 0xf7b4d6fb (not an instruction) */                 // 0x006b81d8: .word 0xf7b4d6fb
    /* nop */                                                   // 0x006b81dc: nop 
label_0x6b81e0:
    v0 = 0x74 << 16;                                            // 0x006b81e0: lui $v0, 0x74
    v1 = g_00740670;  // Global at 0x00740670                   // 0x006b81e4: lw $v1, 0x670($v0)
    /* .word 0x42d169cf (not an instruction) */                 // 0x006b81e8: .word 0x42d169cf
    v0 = 0x76 << 16;                                            // 0x006b81ec: lui $v0, 0x76
    /* .word 0x02d56bce (not an instruction) */                 // 0x006b81f0: .word 0x02d56bce
    s4 = *(int8_t*)((s6) + 0x6bfe);                             // 0x006b81f4: lb $s4, 0x6bfe($s6)
    s4 = *(int8_t*)((s6) + 0x6bfe);                             // 0x006b81f8: lb $s4, 0x6bfe($s6)
    s4 = *(int8_t*)((s6) + 0x6bfe);                             // 0x006b81fc: lb $s4, 0x6bfe($s6)
    FPU_CTRL21 = v0;                                            // 0x006b8200: ctc1 $v0, $21
    if (a3 != a2) goto label_0x6b3638;                          // 0x006b8204: bne $a3, $a2, 0x6b3638
    /* sdr $s3, 0x79f8($v0) */                                  // 0x006b8208: sdr $s3, 0x79f8($v0)
    *(float*)((at) + 0x39f8) = FPU_F19;  // Store float         // 0x006b820c: swc1 $f19, 0x39f8($at)
    *(uint16_t*)((t7) + 0x6da8) = s6;                           // 0x006b8210: sh $s6, 0x6da8($t7)
    v0 = *(int16_t*)((a0) + 0xd2c);                             // 0x006b8214: lh $v0, 0xd2c($a0)
    FPU_F2 = *(float*)((a2) + -0x52b8);  // Load float          // 0x006b8218: lwc1 $f2, -0x52b8($a2)
    s4 = *(int16_t*)((a0) + 0xd2c);                             // 0x006b821c: lh $s4, 0xd2c($a0)
    s4 = *(int8_t*)((s6) + 0x6bfe);                             // 0x006b8220: lb $s4, 0x6bfe($s6)
    a0 = 0x6c << 16;                                            // 0x006b8224: lui $a0, 0x6c
    a0 = 0x006b8200;  // a0 + -0x7e00                           // 0x006b8228: addiu $a0, $a0, -0x7e00
    /* .word 0xf2dde8f2 (not an instruction) */                 // 0x006b822c: .word 0xf2dde8f2
    /* .word 0x72ddf8f2 (not an instruction) */                 // 0x006b8230: .word 0x72ddf8f2
    /* .word 0xf2ddc8f3 (not an instruction) */                 // 0x006b8234: .word 0xf2ddc8f3
    /* .word 0x72ddd8f3 (not an instruction) */                 // 0x006b8238: .word 0x72ddd8f3
    /* .word 0xf2dda8f0 (not an instruction) */                 // 0x006b823c: .word 0xf2dda8f0
    /* MMI: pmfhl.lh $s7 */                                     // 0x006b8240: pmfhl.lh $s7
    /* .word 0xf2dd88f1 (not an instruction) */                 // 0x006b8244: .word 0xf2dd88f1
    /* MMI: pmthl.lw $s6 */                                     // 0x006b8248: pmthl.lw $s6
    /* .word 0xf2dd9c72 (not an instruction) */                 // 0x006b824c: .word 0xf2dd9c72
    return func_006b72a0();  // Tail call                       // 0x006b8250: j 0x6b72a0
    /* .word 0xf2de3c7f (not an instruction) */                 // 0x006b8254: .word 0xf2de3c7f
    v1 = *(int32_t*)((v0) + 0x1950);                            // 0x006b8258: lw $v1, 0x1950($v0)
    /* .word 0xc2f161ad (not an instruction) */                 // 0x006b825c: .word 0xc2f161ad
    /* .word 0xf2dde8f2 (not an instruction) */                 // 0x006b8260: .word 0xf2dde8f2
    v0 = 0x76 << 16;                                            // 0x006b8264: lui $v0, 0x76
    t3 = 0x76 << 16;                                            // 0x006b8268: lui $t3, 0x76
    a1 = g_00761920;  // Global at 0x00761920                   // 0x006b826c: lw $a1, 0x1920($v0)
    a2 = 0x76 << 16;                                            // 0x006b8270: lui $a2, 0x76
    v1 = g_00761910;  // Global at 0x00761910                   // 0x006b8274: lw $v1, 0x1910($t3)
    g_007639ec = s0;  // Global at 0x007639ec                   // 0x006b8278: sb $s0, 0x39ec($v0)
    a0 = g_00761924;  // Global at 0x00761924                   // 0x006b827c: lw $a0, 0x1924($a2)
    s0 = *(int8_t*)((fp) + 0x399e);                             // 0x006b8280: lb $s0, 0x399e($fp)
    s0 = *(int16_t*)((s6) + 0x2bcc);                            // 0x006b8284: lh $s0, 0x2bcc($s6)
    if (k0 == s4) goto label_0x6cf1bc;                          // 0x006b8288: beq $k0, $s4, 0x6cf1bc
    /* .word 0x02d1699f (not an instruction) */                 // 0x006b828c: .word 0x02d1699f
    v1 = 0x76 << 16;                                            // 0x006b8290: lui $v1, 0x76
    /* .word 0x02d56b9e (not an instruction) */                 // 0x006b8294: .word 0x02d56b9e
    s4 = *(int8_t*)((s6) + 0x6bfe);                             // 0x006b8298: lb $s4, 0x6bfe($s6)
    s4 = *(int8_t*)((s6) + 0x6bfe);                             // 0x006b829c: lb $s4, 0x6bfe($s6)
    s4 = *(int8_t*)((s6) + 0x6bfe);                             // 0x006b82a0: lb $s4, 0x6bfe($s6)
    v0 = t4 | 0x8d58;                                           // 0x006b82a4: ori $v0, $t4, 0x8d58
    s2 = *(uint16_t*)((t6) + -0x6688);                          // 0x006b82a8: lhu $s2, -0x6688($t6)
    s3 = t4 + 0x3d98;                                           // 0x006b82ac: addiu $s3, $t4, 0x3d98
    /* .word 0x70d2a8b8 (not an instruction) */                 // 0x006b82b0: .word 0x70d2a8b8
    /* MMI: paddsh $s5, $a2, $s2 */                             // 0x006b82b4: paddsh $s5, $a2, $s2
    /* .word 0xf0d2ac89 (not an instruction) */                 // 0x006b82b8: .word 0xf0d2ac89
    /* sdr $v0, -0x608($zero) */                                // 0x006b82bc: sdr $v0, -0x608($zero)
    /* .word 0xd0d25ca8 (not an instruction) */                 // 0x006b82c0: .word 0xd0d25ca8
    v0 = t7 + -0x4264;                                          // 0x006b82c4: daddiu $v0, $t7, -0x4264
    s4 = *(int8_t*)((s6) + 0x6bfe);                             // 0x006b82c8: lb $s4, 0x6bfe($s6)
    s4 = *(int8_t*)((s6) + 0x6bfe);                             // 0x006b82cc: lb $s4, 0x6bfe($s6)
    s4 = *(int8_t*)((s6) + 0x6bfe);                             // 0x006b82d0: lb $s4, 0x6bfe($s6)
    a0 = 0x6c << 16;                                            // 0x006b82d4: lui $a0, 0x6c
    a0 = 0x006b82a4;  // a0 + -0x7d5c                           // 0x006b82d8: addiu $a0, $a0, -0x7d5c
    /* .word 0xf2dde8f2 (not an instruction) */                 // 0x006b82dc: .word 0xf2dde8f2
    /* .word 0x72ddf8f2 (not an instruction) */                 // 0x006b82e0: .word 0x72ddf8f2
    /* .word 0xf2ddc8f3 (not an instruction) */                 // 0x006b82e4: .word 0xf2ddc8f3
    /* .word 0x72ddd8f3 (not an instruction) */                 // 0x006b82e8: .word 0x72ddd8f3
    /* .word 0xf2dda8f0 (not an instruction) */                 // 0x006b82ec: .word 0xf2dda8f0
    /* MMI: pmfhl.lh $s7 */                                     // 0x006b82f0: pmfhl.lh $s7
    /* .word 0xf2dd88f1 (not an instruction) */                 // 0x006b82f4: .word 0xf2dd88f1
    /* MMI: pmthl.lw $s6 */                                     // 0x006b82f8: pmthl.lw $s6
    /* .word 0xf2dd9c72 (not an instruction) */                 // 0x006b82fc: .word 0xf2dd9c72
    return func_006b72a0();  // Tail call                       // 0x006b8300: j 0x6b72a0
    /* .word 0xf2de3c7f (not an instruction) */                 // 0x006b8304: .word 0xf2de3c7f
    v0 = g_00761928;  // Global at 0x00761928                   // 0x006b8308: lw $v0, 0x1928($v1)
    syscall();                                                  // 0x006b830c: syscall 0xf41ad
    t5 = s6 - s1;  // 64-bit                                    // 0x006b8310: dsubu $t5, $s6, $s1
    s4 = *(int8_t*)((s6) + 0x6bfe);                             // 0x006b8314: lb $s4, 0x6bfe($s6)
    t5 = s6 - s5;  // 64-bit                                    // 0x006b8318: dsub $t5, $s6, $s5
    s4 = *(int8_t*)((s6) + 0x6bfe);                             // 0x006b831c: lb $s4, 0x6bfe($s6)
    s4 = *(int8_t*)((s6) + 0x6bfe);                             // 0x006b8320: lb $s4, 0x6bfe($s6)
    s4 = *(int8_t*)((s6) + 0x6bfe);                             // 0x006b8324: lb $s4, 0x6bfe($s6)
    v0 = t4 | 0x8d58;                                           // 0x006b8328: ori $v0, $t4, 0x8d58
    s2 = *(uint16_t*)((t6) + -0x6688);                          // 0x006b832c: lhu $s2, -0x6688($t6)
    s3 = t4 + 0x3d98;                                           // 0x006b8330: addiu $s3, $t4, 0x3d98
    /* .word 0x70d2a8b8 (not an instruction) */                 // 0x006b8334: .word 0x70d2a8b8
    if (a2 == s2) goto label_0x6b375c;                          // 0x006b8338: beq $a2, $s2, 0x6b375c
    FPU_F23 = *(float*)((v0) + 0x6d88);  // Load float          // 0x006b833c: lwc1 $f23, 0x6d88($v0)
    if (a2 == s2) goto label_0x6c7764;                          // 0x006b8340: beq $a2, $s2, 0x6c7764
    a3 = 0x006befec;  // a0 | 0x6dc8                            // 0x006b8344: ori $a3, $a0, 0x6dc8
    /* .word 0xd4325ca8 (not an instruction) */                 // 0x006b8348: .word 0xd4325ca8
    /* .word 0x02d46b9c (not an instruction) */                 // 0x006b834c: .word 0x02d46b9c
    s4 = *(int8_t*)((s6) + 0x6bfe);                             // 0x006b8350: lb $s4, 0x6bfe($s6)
    a0 = 0x6c << 16;                                            // 0x006b8354: lui $a0, 0x6c
    a0 = 0x006b8328;  // a0 + -0x7cd8                           // 0x006b8358: addiu $a0, $a0, -0x7cd8
    /* .word 0xf2dde8f2 (not an instruction) */                 // 0x006b835c: .word 0xf2dde8f2
    /* .word 0x72ddf8f2 (not an instruction) */                 // 0x006b8360: .word 0x72ddf8f2
    /* .word 0xf2ddc8f3 (not an instruction) */                 // 0x006b8364: .word 0xf2ddc8f3
    /* .word 0x72ddd8f3 (not an instruction) */                 // 0x006b8368: .word 0x72ddd8f3
    /* .word 0xf2dda8f0 (not an instruction) */                 // 0x006b836c: .word 0xf2dda8f0
    /* MMI: pmfhl.lh $s7 */                                     // 0x006b8370: pmfhl.lh $s7
    /* .word 0xf2dd88f1 (not an instruction) */                 // 0x006b8374: .word 0xf2dd88f1
    /* MMI: pmthl.lw $s6 */                                     // 0x006b8378: pmthl.lw $s6
    /* .word 0xf2dd9c72 (not an instruction) */                 // 0x006b837c: .word 0xf2dd9c72
    return func_006b72a0();  // Tail call                       // 0x006b8380: j 0x6b72a0
    /* .word 0xf2de3c7f (not an instruction) */                 // 0x006b8384: .word 0xf2de3c7f
    goto label_0x6b83b8;                                        // 0x006b8388: b 0x6b83b8
    /* nop */                                                   // 0x006b838c: nop 
    v1 = *(int16_t*)((t8) + 0x1c93);                            // 0x006b8390: lh $v1, 0x1c93($t8)
    v1 = *(int32_t*)((fp) + 0x35bd);                            // 0x006b8394: lw $v1, 0x35bd($fp)
    s6 = *(int16_t*)((s5) + 0x61e3);                            // 0x006b8398: lh $s6, 0x61e3($s5)
    s2 = t5 + k0;                                               // 0x006b839c: add $s2, $t5, $k0
    t6 = *(int32_t*)((sp) + 0x729d);                            // 0x006b83a0: lw $t6, 0x729d($sp)
    s6 = *(int64_t*)((t4) + -0x6da1);                           // 0x006b83a4: ld $s6, -0x6da1($t4)
    /* .word 0xf357d4b7 (not an instruction) */                 // 0x006b83a8: .word 0xf357d4b7
    sp = *(int16_t*)0xffffacd1;                                 // 0x006b83ac: lh $sp, -0x532f($zero)
    /* .word 0xf357d51f (not an instruction) */                 // 0x006b83b0: .word 0xf357d51f
    /* nop */                                                   // 0x006b83b4: nop 
label_0x6b83b8:
    s7 = 0x76 << 16;                                            // 0x006b83b8: lui $s7, 0x76
    s4 = 0x0076192c;  // s7 + 0x192c                            // 0x006b83bc: addiu $s4, $s7, 0x192c
    s5 = t0 << 2;                                               // 0x006b83c0: sll $s5, $t0, 2
    v0 = g_0076192c;  // Global at 0x0076192c                   // 0x006b83c4: lw $v0, 0($s4)
    a0 = s5 + v0;                                               // 0x006b83c8: addu $a0, $s5, $v0
    s0 = *(int32_t*)(a0);                                       // 0x006b83cc: lw $s0, 0($a0)
    v0 = ((unsigned)s0 < (unsigned)4) ? 1 : 0;                  // 0x006b83d0: sltiu $v0, $s0, 4
    if (v0 == 0) goto label_0x6b89e0;                           // 0x006b83d4: beqz $v0, 0x6b89e0
    v0 = 0x76 << 16;                                            // 0x006b83d8: lui $v0, 0x76
    a2 = 1;                                                     // 0x006b83dc: addiu $a2, $zero, 1
    if (s0 != a2) goto label_0x6b84c0;                          // 0x006b83e0: bne $s0, $a2, 0x6b84c0
    s5 = 0;                                                     // 0x006b83e4: move $s5, $zero
    v1 = 0x6c << 16;                                            // 0x006b83e8: lui $v1, 0x6c
    v1 = 0x006b8434;  // v1 + -0x7bcc                           // 0x006b83ec: addiu $v1, $v1, -0x7bcc
    v0 = g_006b8434;  // Global at 0x006b8434                   // 0x006b83f0: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b8414;                           // 0x006b83f4: bnez $v0, 0x6b8414
    /* nop */                                                   // 0x006b83f8: nop 
    a0 = 0x6c << 16;                                            // 0x006b83fc: lui $a0, 0x6c
    a0 = 0x006b8448;  // a0 + -0x7bb8                           // 0x006b8400: addiu $a0, $a0, -0x7bb8
    a3 = g_006b843c;  // Global at 0x006b843c                   // 0x006b8404: lw $a3, 8($v1)
    a1 = g_006b8440;  // Global at 0x006b8440                   // 0x006b8408: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b840c: jal 0x6db1a0
    a2 = g_006b8438;  // Global at 0x006b8438                   // 0x006b8410: lw $a2, 4($v1)
label_0x6b8414:
    goto label_0x6b8448;                                        // 0x006b8414: b 0x6b8448
    /* nop */                                                   // 0x006b8418: nop 
    a3 = *(int64_t*)((v0) + 0x6bb7);                            // 0x006b841c: ld $a3, 0x6bb7($v0)
    *(uint8_t*)((s0) + 0x64a1) = v0;                            // 0x006b8420: sb $v0, 0x64a1($s0)
    func_00d20424();  // d20424                                 // 0x006b8424: jal 0xd20424
    func_02c5a81c();  // 2c5a81c                                // 0x006b8428: jal 0x2c5a81c
    *(uint64_t*)((s3) + 0x47ea) = s5;                           // 0x006b842c: sd $s5, 0x47ea($s3)
    g_00258a71 = s5;  // Global at 0x00258a71 (gp+0x7981)       // 0x006b8430: sb $s5, 0x7981($gp)
    /* nop */                                                   // 0x006b8434: nop 
    if (k0 > 0) { sp = *(int16_t*)0xffffaea0; goto label_0x6b7fe0; }  // 0x006b8438: bgtzl $k0, 0x6b7fe0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b843c: lh $sp, -0x5160($zero)
    if (k0 > 0) { goto label_0x6b7f98; }                        // 0x006b8440: bgtzl $k0, 0x6b7f98
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8444: nop 
label_0x6b8448:
    if (s1 != t5) goto label_0x6d5ca8;                          // 0x006b8448: bne $s1, $t5, 0x6d5ca8
    if (s1 != t4) goto label_0x6d5d24;                          // 0x006b844c: bne $s1, $t4, 0x6d5d24
    if (s1 != t4) goto label_0x6d5d28;                          // 0x006b8450: bne $s1, $t4, 0x6d5d28
    if (s1 != t4) goto label_0x6d5d2c;                          // 0x006b8454: bne $s1, $t4, 0x6d5d2c
    v0 = s6 ^ 0xda39;                                           // 0x006b8458: xori $v0, $s6, 0xda39
    t0 = v0 ^ 0x7b31;                                           // 0x006b845c: xori $t0, $v0, 0x7b31
    /* lwr $zero, -0x24e7($v1) */                               // 0x006b8460: lwr $zero, -0x24e7($v1)
    /* lwr $zero, 0x7a11($t0) */                                // 0x006b8464: lwr $zero, 0x7a11($t0)
    if (s4 <= 0) { if (s1 != t1) goto label_0x6d6044; goto label_0x6ae850; }  // 0x006b8468: blezl $s4, 0x6ae850
    /* (delay slot executed only when the branch above is taken) */  // 0x006b846c: bne $s1, $t1, 0x6d6044
    if (s1 != t4) goto label_0x6d5d48;                          // 0x006b8470: bne $s1, $t4, 0x6d5d48
    a0 = 0x6c << 16;                                            // 0x006b8474: lui $a0, 0x6c
    a0 = 0x006b8458;  // a0 + -0x7ba8                           // 0x006b8478: addiu $a0, $a0, -0x7ba8
    func_006b72a0();  // 6b72a0                                 // 0x006b847c: jal 0x6b72a0
    if (s1 != t4) goto label_0x6d5d58;                          // 0x006b8480: bne $s1, $t4, 0x6d5d58
    goto label_0x6b84b4;                                        // 0x006b8484: b 0x6b84b4
    /* nop */                                                   // 0x006b8488: nop 
    a1 = *(int64_t*)((t3) + 0x1e8f);                            // 0x006b848c: ld $a1, 0x1e8f($t3)
    t6 = gp + t6;                                               // 0x006b8490: add $t6, $gp, $t6
    s0 = *(int16_t*)((fp) + -0x5ab5);                           // 0x006b8494: lh $s0, -0x5ab5($fp)
    t4 = *(int32_t*)((t2) + -0x13ab);                           // 0x006b8498: lw $t4, -0x13ab($t2)
    s7 = *(int16_t*)((v1) + 0x4993);                            // 0x006b849c: lh $s7, 0x4993($v1)
    *(uint64_t*)((k1) + -0x816) = s7;                           // 0x006b84a0: sd $s7, -0x816($k1)
    if (k0 > 0) { sp = *(int16_t*)0xffffaea1; goto label_0x6b4088; }  // 0x006b84a4: bgtzl $k0, 0x6b4088
    /* (delay slot executed only when the branch above is taken) */  // 0x006b84a8: lh $sp, -0x515f($zero)
    if (k0 > 0) { goto label_0x6b3fc0; }                        // 0x006b84ac: bgtzl $k0, 0x6b3fc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b84b0: nop 
label_0x6b84b4:
    goto label_0x6b8d34;                                        // 0x006b84b4: b 0x6b8d34
    s0 = *(int64_t*)(sp);                                       // 0x006b84b8: ld $s0, 0($sp)
    /* nop */                                                   // 0x006b84bc: nop 
label_0x6b84c0:
    v0 = 2;                                                     // 0x006b84c0: addiu $v0, $zero, 2
    if (s0 == v0) goto label_0x6b85a8;                          // 0x006b84c4: beq $s0, $v0, 0x6b85a8
    v1 = 0x76 << 16;                                            // 0x006b84c8: lui $v1, 0x76
    v1 = 0x6c << 16;                                            // 0x006b84cc: lui $v1, 0x6c
    v1 = 0x006b8518;  // v1 + -0x7ae8                           // 0x006b84d0: addiu $v1, $v1, -0x7ae8
    v0 = g_006b8518;  // Global at 0x006b8518                   // 0x006b84d4: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b84f8;                           // 0x006b84d8: bnez $v0, 0x6b84f8
    /* nop */                                                   // 0x006b84dc: nop 
    a0 = 0x6c << 16;                                            // 0x006b84e0: lui $a0, 0x6c
    a0 = 0x006b852c;  // a0 + -0x7ad4                           // 0x006b84e4: addiu $a0, $a0, -0x7ad4
    a3 = g_006b8520;  // Global at 0x006b8520                   // 0x006b84e8: lw $a3, 8($v1)
    a1 = g_006b8524;  // Global at 0x006b8524                   // 0x006b84ec: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b84f0: jal 0x6db1a0
    a2 = g_006b851c;  // Global at 0x006b851c                   // 0x006b84f4: lw $a2, 4($v1)
label_0x6b84f8:
    goto label_0x6b852c;                                        // 0x006b84f8: b 0x6b852c
    /* nop */                                                   // 0x006b84fc: nop 
    t6 = *(int32_t*)((v1) + -0x2a23);                           // 0x006b8500: lw $t6, -0x2a23($v1)
    *(uint8_t*)((s2) + 0x5f19) = s4;                            // 0x006b8504: sb $s4, 0x5f19($s2)
    s3 = *(int64_t*)((a2) + -0x5791);                           // 0x006b8508: ld $s3, -0x5791($a2)
    s2 = k1 + 0x5d20;                                           // 0x006b850c: addiu $s2, $k1, 0x5d20
    a3 = *(int32_t*)((v1) + 0x6b3d);                            // 0x006b8510: lw $a3, 0x6b3d($v1)
    g_0024a38a = s6;  // Global at 0x0024a38a (gp-0x6d66)       // 0x006b8514: sd $s6, -0x6d66($gp)
    /* nop */                                                   // 0x006b8518: nop 
    t3 = hi:lo += a0 * sp;                                      // 0x006b851c: maddu $t3, $a0, $sp
    sp = *(int16_t*)0xffffb090;                                 // 0x006b8520: lh $sp, -0x4f70($zero)
    t3 = hi:lo += a0 * sp;                                      // 0x006b8524: maddu $t3, $a0, $sp
    /* nop */                                                   // 0x006b8528: nop 
label_0x6b852c:
    FPU_F9 = *(float*)((fp) + -0x7c04);  // Load float          // 0x006b852c: lwc1 $f9, -0x7c04($fp)
    /* .word 0xef8983fc (not an instruction) */                 // 0x006b8530: .word 0xef8983fc
    /* .word 0xef8983fc (not an instruction) */                 // 0x006b8534: .word 0xef8983fc
    /* .word 0xef8983fc (not an instruction) */                 // 0x006b8538: .word 0xef8983fc
    s0 = ((unsigned)s1 < (unsigned)0x2641) ? 1 : 0;             // 0x006b853c: sltiu $s0, $s1, 0x2641
    t0 = 0x4a69 << 16;                                          // 0x006b8540: lui $t0, 0x4a69
    s5 = 0x241 << 16;                                           // 0x006b8544: lui $s5, 0x241
    s4 = s0 + 0x3a41;                                           // 0x006b8548: addiu $s4, $s0, 0x3a41
    /* ldr $s4, 0x63c($s0) */                                   // 0x006b854c: ldr $s4, 0x63c($s0)
    t1 = g_00249435;  // Global at 0x00249435 (gp-0x7cbb)       // 0x006b8550: lq $t1, -0x7cbb($gp)
    /* .word 0xef8983fc (not an instruction) */                 // 0x006b8554: .word 0xef8983fc
    /* .word 0xef8983fc (not an instruction) */                 // 0x006b8558: .word 0xef8983fc
    a0 = 0x6c << 16;                                            // 0x006b855c: lui $a0, 0x6c
    a0 = 0x006b853c;  // a0 + -0x7ac4                           // 0x006b8560: addiu $a0, $a0, -0x7ac4
    func_006b72a0();  // 6b72a0                                 // 0x006b8564: jal 0x6b72a0
    /* .word 0xef8983fc (not an instruction) */                 // 0x006b8568: .word 0xef8983fc
    goto label_0x6b859c;                                        // 0x006b856c: b 0x6b859c
    /* nop */                                                   // 0x006b8570: nop 
    func_00b771e4();  // b771e4                                 // 0x006b8574: jal 0xb771e4
    ra = t4 + t7;                                               // 0x006b8578: add $ra, $t4, $t7
    *(uint64_t*)((fp) + -0x3b7e) = s6;                          // 0x006b857c: sd $s6, -0x3b7e($fp)
    v1 = t3 + v1;                                               // 0x006b8580: add $v1, $t3, $v1
    t7 = *(int16_t*)((t0) + -0x422d);                           // 0x006b8584: lh $t7, -0x422d($t0)
    v0 = v0 + s3;                                               // 0x006b8588: add $v0, $v0, $s3
    t3 = hi1;                                                   // 0x006b858c: mfhi1 $t3
    sp = *(int16_t*)0xffffb091;                                 // 0x006b8590: lh $sp, -0x4f6f($zero)
    t3 = hi1;                                                   // 0x006b8594: mfhi1 $t3
    /* nop */                                                   // 0x006b8598: nop 
label_0x6b859c:
    goto label_0x6b8d34;                                        // 0x006b859c: b 0x6b8d34
    s0 = *(int64_t*)(sp);                                       // 0x006b85a0: ld $s0, 0($sp)
    /* nop */                                                   // 0x006b85a4: nop 
label_0x6b85a8:
    v0 = *(int32_t*)((v1) + 0x1914);                            // 0x006b85a8: lw $v0, 0x1914($v1)
    v0 = a1 & v0;                                               // 0x006b85ac: and $v0, $a1, $v0
    if (v0 == 0) { *(uint32_t*)(a0) = a2; goto label_0x6b8698; }  // 0x006b85b0: beqzl $v0, 0x6b8698
    /* (delay slot executed only when the branch above is taken) */  // 0x006b85b4: sw $a2, 0($a0)
    v1 = 0x6c << 16;                                            // 0x006b85b8: lui $v1, 0x6c
    v1 = 0x006b8604;  // v1 + -0x79fc                           // 0x006b85bc: addiu $v1, $v1, -0x79fc
    v0 = g_006b8604;  // Global at 0x006b8604                   // 0x006b85c0: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b85e4;                           // 0x006b85c4: bnez $v0, 0x6b85e4
    /* nop */                                                   // 0x006b85c8: nop 
    a0 = 0x6c << 16;                                            // 0x006b85cc: lui $a0, 0x6c
    a0 = 0x006b8618;  // a0 + -0x79e8                           // 0x006b85d0: addiu $a0, $a0, -0x79e8
    a3 = g_006b860c;  // Global at 0x006b860c                   // 0x006b85d4: lw $a3, 8($v1)
    a1 = g_006b8610;  // Global at 0x006b8610                   // 0x006b85d8: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b85dc: jal 0x6db1a0
    a2 = g_006b8608;  // Global at 0x006b8608                   // 0x006b85e0: lw $a2, 4($v1)
label_0x6b85e4:
    goto label_0x6b8618;                                        // 0x006b85e4: b 0x6b8618
    /* nop */                                                   // 0x006b85e8: nop 
    func_002d7c78();  // 2d7c78                                 // 0x006b85ec: jal 0x2d7c78
    *(uint8_t*)((s7) + -0x38cf) = t9;                           // 0x006b85f0: sb $t9, -0x38cf($s7)
    *(uint8_t*)((s5) + 0x3551) = v1;                            // 0x006b85f4: sb $v1, 0x3551($s5)
    a2 = t3 + 0x3880;                                           // 0x006b85f8: addiu $a2, $t3, 0x3880
    func_000bf7a4();  // bf7a4                                  // 0x006b85fc: jal 0xbf7a4
    func_012a7c84();  // 12a7c84                                // 0x006b8600: jal 0x12a7c84
    /* nop */                                                   // 0x006b8604: nop 
    s1 = k1 + 0xe2d;                                            // 0x006b8608: addiu $s1, $k1, 0xe2d
    sp = *(int16_t*)0xffffb280;                                 // 0x006b860c: lh $sp, -0x4d80($zero)
    s1 = k1 + 0xe69;                                            // 0x006b8610: addiu $s1, $k1, 0xe69
    /* nop */                                                   // 0x006b8614: nop 
label_0x6b8618:
    t8 = t5 + -0x12e9;                                          // 0x006b8618: addiu $t8, $t5, -0x12e9
    return func_07e3b45c();  // Tail call                       // 0x006b861c: j 0x7e3b45c
    return func_07e3b45c();  // Tail call                       // 0x006b8620: j 0x7e3b45c
    return func_07e3b45c();  // Tail call                       // 0x006b8624: j 0x7e3b45c
    /* cache 0x1d, 0x7caa($v0) */                               // 0x006b8628: cache 0x1d, 0x7caa($v0)
    t1 = *(uint8_t*)((v1) + 0x78b2);                            // 0x006b862c: lbu $t1, 0x78b2($v1)
    /* lwl $sp, 0x2db7($v1) */                                  // 0x006b8630: lwl $sp, 0x2db7($v1)
    gp = *(uint16_t*)((t2) + 0x5882);                           // 0x006b8634: lhu $gp, 0x5882($t2)
    /* lwl $sp, 0x50d7($v0) */                                  // 0x006b8638: lwl $sp, 0x50d7($v0)
    /* sdl $s1, 0x78c6($at) */                                  // 0x006b863c: sdl $s1, 0x78c6($at)
    /* sdl $t8, -0x12e9($t7) */                                 // 0x006b8640: sdl $t8, -0x12e9($t7)
    return func_07e3b45c();  // Tail call                       // 0x006b8644: j 0x7e3b45c
    return func_07e3b45c();  // Tail call                       // 0x006b8648: j 0x7e3b45c
    a0 = 0x6c << 16;                                            // 0x006b864c: lui $a0, 0x6c
    a0 = 0x006b8628;  // a0 + -0x79d8                           // 0x006b8650: addiu $a0, $a0, -0x79d8
    func_006b72a0();  // 6b72a0                                 // 0x006b8654: jal 0x6b72a0
    return func_07e3b45c();  // Tail call                       // 0x006b8658: j 0x7e3b45c
    goto label_0x6b868c;                                        // 0x006b865c: b 0x6b868c
    /* nop */                                                   // 0x006b8660: nop 
    gp = a3 + -0x6740;                                          // 0x006b8664: addiu $gp, $a3, -0x6740
    *(uint8_t*)((a1) + -0x71bf) = s2;                           // 0x006b8668: sb $s2, -0x71bf($a1)
    *(uint64_t*)((s3) + 0x6ea2) = t2;                           // 0x006b866c: sd $t2, 0x6ea2($s3)
    t4 = v1 + -0x2c50;                                          // 0x006b8670: addiu $t4, $v1, -0x2c50
    v0 = *(int32_t*)((t1) + 0x245);                             // 0x006b8674: lw $v0, 0x245($t1)
    s7 = g_0024d607;  // Global at 0x0024d607 (gp-0x3ae9)       // 0x006b8678: ld $s7, -0x3ae9($gp)
    s1 = k1 + 0xed2;                                            // 0x006b867c: addiu $s1, $k1, 0xed2
    sp = *(int16_t*)0xffffb281;                                 // 0x006b8680: lh $sp, -0x4d7f($zero)
    s1 = k1 + 0xe96;                                            // 0x006b8684: addiu $s1, $k1, 0xe96
    /* nop */                                                   // 0x006b8688: nop 
label_0x6b868c:
    goto label_0x6b8d34;                                        // 0x006b868c: b 0x6b8d34
    s0 = *(int64_t*)(sp);                                       // 0x006b8690: ld $s0, 0($sp)
    /* nop */                                                   // 0x006b8694: nop 
label_0x6b8698:
    t2 = 1;                                                     // 0x006b8698: addiu $t2, $zero, 1
    a3 = t0 + t2;                                               // 0x006b869c: addu $a3, $t0, $t2
    a1 = 3;                                                     // 0x006b86a0: addiu $a1, $zero, 3
    a0 = *(int32_t*)(s4);                                       // 0x006b86a4: lw $a0, 0($s4)
    v0 = a3 << 2;                                               // 0x006b86a8: sll $v0, $a3, 2
    v0 = v0 + a0;                                               // 0x006b86ac: addu $v0, $v0, $a0
    v1 = *(int32_t*)(v0);                                       // 0x006b86b0: lw $v1, 0($v0)
    if (v1 != a1) goto label_0x6b86f8;                          // 0x006b86b4: bne $v1, $a1, 0x6b86f8
    v0 = 0x76 << 16;                                            // 0x006b86b8: lui $v0, 0x76
    a2 = s4;                                                    // 0x006b86bc: move $a2, $s4
    t1 = 1;                                                     // 0x006b86c0: addiu $t1, $zero, 1
    /* nop */                                                   // 0x006b86c4: nop 
label_0x6b86c8:
    v0 = *(int32_t*)(a2);                                       // 0x006b86c8: lw $v0, 0($a2)
    v1 = a3 << 2;                                               // 0x006b86cc: sll $v1, $a3, 2
    t2 = t2 + 1;                                                // 0x006b86d0: addiu $t2, $t2, 1
    v1 = v1 + v0;                                               // 0x006b86d4: addu $v1, $v1, $v0
    a3 = t0 + t2;                                               // 0x006b86d8: addu $a3, $t0, $t2
    *(uint32_t*)(v1) = t1;                                      // 0x006b86dc: sw $t1, 0($v1)
    v0 = a3 << 2;                                               // 0x006b86e0: sll $v0, $a3, 2
    v1 = *(int32_t*)(a2);                                       // 0x006b86e4: lw $v1, 0($a2)
    v0 = v0 + v1;                                               // 0x006b86e8: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006b86ec: lw $a0, 0($v0)
    if (a0 == a1) goto label_0x6b86c8;                          // 0x006b86f0: beq $a0, $a1, 0x6b86c8
    v0 = 0x76 << 16;                                            // 0x006b86f4: lui $v0, 0x76
label_0x6b86f8:
    a1 = 0x76 << 16;                                            // 0x006b86f8: lui $a1, 0x76
    a2 = g_0076190c;  // Global at 0x0076190c                   // 0x006b86fc: lw $a2, 0x190c($v0)
    a0 = 0x76 << 16;                                            // 0x006b8700: lui $a0, 0x76
    a1 = 0x00761980;  // a1 + 0x1980                            // 0x006b8704: addiu $a1, $a1, 0x1980
    a0 = 0x0076197c;  // a0 + 0x197c                            // 0x006b8708: addiu $a0, $a0, 0x197c
    a2 = lo = (uint64_t)t2 * a2; hi = high32;                   // 0x006b870c: mult $a2, $t2, $a2
    v0 = g_00761980;  // Global at 0x00761980                   // 0x006b8710: lw $v0, 0($a1)
    v1 = g_0076197c;  // Global at 0x0076197c                   // 0x006b8714: lw $v1, 0($a0)
    a3 = 0x76 << 16;                                            // 0x006b8718: lui $a3, 0x76
    t1 = *(int32_t*)((t3) + 0x1910);                            // 0x006b871c: lw $t1, 0x1910($t3)
    v0 = v0 - t2;                                               // 0x006b8720: subu $v0, $v0, $t2
    t0 = g_00761964;  // Global at 0x00761964                   // 0x006b8724: lw $t0, 0x1964($a3)
    v1 = v1 - a2;                                               // 0x006b8728: subu $v1, $v1, $a2
    s2 = t2 << t1;                                              // 0x006b872c: sllv $s2, $t2, $t1
    g_00761980 = v0;  // Global at 0x00761980                   // 0x006b8730: sw $v0, 0($a1)
    if (t0 == 0) goto label_0x6b874c;                           // 0x006b8734: beqz $t0, 0x6b874c
    g_0076197c = v1;  // Global at 0x0076197c                   // 0x006b8738: sw $v1, 0($a0)
    a0 = s3;                                                    // 0x006b873c: move $a0, $s3
    a1 = 0xd0;                                                  // 0x006b8740: addiu $a1, $zero, 0xd0
    func_00107c70();  // 107c70                                 // 0x006b8744: jal 0x107c70
    a2 = s2;                                                    // 0x006b8748: move $a2, $s2
label_0x6b874c:
    s4 = 0x76 << 16;                                            // 0x006b874c: lui $s4, 0x76
    s0 = 0x00761968;  // s4 + 0x1968                            // 0x006b8750: addiu $s0, $s4, 0x1968
    v0 = g_00761968;  // Global at 0x00761968                   // 0x006b8754: lw $v0, 0($s0)
    if (v0 != 0) goto label_0x6b876c;                           // 0x006b8758: bnez $v0, 0x6b876c
    s1 = s3 + s2;                                               // 0x006b875c: addu $s1, $s3, $s2
    func_006b78b0();  // 6b78b0                                 // 0x006b8760: jal 0x6b78b0
    a0 = 0x14;                                                  // 0x006b8764: addiu $a0, $zero, 0x14
    g_00761968 = v0;  // Global at 0x00761968                   // 0x006b8768: sw $v0, 0($s0)
label_0x6b876c:
    *(uint32_t*)((v0) + 8) = s3;                                // 0x006b876c: sw $s3, 8($v0)
    v0 = 0x76 << 16;                                            // 0x006b8770: lui $v0, 0x76
    a0 = 0x00761938;  // v0 + 0x1938                            // 0x006b8774: addiu $a0, $v0, 0x1938
    v1 = g_00761968;  // Global at 0x00761968                   // 0x006b8778: lw $v1, 0($s0)
    *(uint32_t*)((v1) + 0xc) = s1;                              // 0x006b877c: sw $s1, 0xc($v1)
    v0 = g_00761968;  // Global at 0x00761968                   // 0x006b8780: lw $v0, 0($s0)
    *(uint32_t*)((v0) + 0x10) = s2;                             // 0x006b8784: sw $s2, 0x10($v0)
    v0 = g_00761938;  // Global at 0x00761938                   // 0x006b8788: lw $v0, 0($a0)
    if (v0 != 0) goto label_0x6b87b8;                           // 0x006b878c: bnez $v0, 0x6b87b8
    a3 = v0;                                                    // 0x006b8790: move $a3, $v0
    v0 = g_00761968;  // Global at 0x00761968                   // 0x006b8794: lw $v0, 0($s0)
    *(uint32_t*)(v0) = 0;                                       // 0x006b8798: sw $zero, 0($v0)
    v1 = g_00761968;  // Global at 0x00761968                   // 0x006b879c: lw $v1, 0($s0)
    *(uint32_t*)((v1) + 4) = a0;                                // 0x006b87a0: sw $a0, 4($v1)
    v0 = g_00761968;  // Global at 0x00761968                   // 0x006b87a4: lw $v0, 0($s0)
    g_00761968 = 0;  // Global at 0x00761968                    // 0x006b87a8: sw $zero, 0($s0)
    goto label_0x6b89ac;                                        // 0x006b87ac: b 0x6b89ac
    g_00761938 = v0;  // Global at 0x00761938                   // 0x006b87b0: sw $v0, 0($a0)
    /* nop */                                                   // 0x006b87b4: nop 
label_0x6b87b8:
    a0 = *(int32_t*)((a3) + 0xc);                               // 0x006b87b8: lw $a0, 0xc($a3)
    v0 = ((unsigned)a0 < (unsigned)s3) ? 1 : 0;                 // 0x006b87bc: sltu $v0, $a0, $s3
    if (v0 == 0) { v1 = *(int32_t*)((a3) + 8); goto label_0x6b8800; }  // 0x006b87c0: beqzl $v0, 0x6b8800
    /* (delay slot executed only when the branch above is taken) */  // 0x006b87c4: lw $v1, 8($a3)
    v0 = *(int32_t*)(a3);                                       // 0x006b87c8: lw $v0, 0($a3)
    if (v0 == 0) goto label_0x6b87fc;                           // 0x006b87cc: beqz $v0, 0x6b87fc
    v1 = v0;                                                    // 0x006b87d0: move $v1, $v0
    /* nop */                                                   // 0x006b87d4: nop 
label_0x6b87d8:
    a3 = v1;                                                    // 0x006b87d8: move $a3, $v1
    a0 = *(int32_t*)((a3) + 0xc);                               // 0x006b87dc: lw $a0, 0xc($a3)
    v0 = ((unsigned)a0 < (unsigned)s3) ? 1 : 0;                 // 0x006b87e0: sltu $v0, $a0, $s3
    if (v0 == 0) { v1 = *(int32_t*)((a3) + 8); goto label_0x6b8800; }  // 0x006b87e4: beqzl $v0, 0x6b8800
    /* (delay slot executed only when the branch above is taken) */  // 0x006b87e8: lw $v1, 8($a3)
    v0 = *(int32_t*)(a3);                                       // 0x006b87ec: lw $v0, 0($a3)
    /* nop */                                                   // 0x006b87f0: nop 
    if (v0 != 0) goto label_0x6b87d8;                           // 0x006b87f4: bnez $v0, 0x6b87d8
    v1 = v0;                                                    // 0x006b87f8: move $v1, $v0
label_0x6b87fc:
    v1 = *(int32_t*)((a3) + 8);                                 // 0x006b87fc: lw $v1, 8($a3)
label_0x6b8800:
    v0 = ((unsigned)s1 < (unsigned)v1) ? 1 : 0;                 // 0x006b8800: sltu $v0, $s1, $v1
    if (v0 == 0) goto label_0x6b8840;                           // 0x006b8804: beqz $v0, 0x6b8840
    a1 = s4 + 0x1968;                                           // 0x006b8808: addiu $a1, $s4, 0x1968
    v0 = *(int32_t*)(a1);                                       // 0x006b880c: lw $v0, 0($a1)
    *(uint32_t*)(v0) = a3;                                      // 0x006b8810: sw $a3, 0($v0)
    a0 = *(int32_t*)(a1);                                       // 0x006b8814: lw $a0, 0($a1)
    v0 = *(int32_t*)((a3) + 4);                                 // 0x006b8818: lw $v0, 4($a3)
    *(uint32_t*)((a0) + 4) = v0;                                // 0x006b881c: sw $v0, 4($a0)
    v1 = *(int32_t*)(a1);                                       // 0x006b8820: lw $v1, 0($a1)
    *(uint32_t*)((a3) + 4) = v1;                                // 0x006b8824: sw $v1, 4($a3)
    a0 = *(int32_t*)(a1);                                       // 0x006b8828: lw $a0, 0($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006b882c: lw $v0, 4($a0)
    *(uint32_t*)(v0) = a0;                                      // 0x006b8830: sw $a0, 0($v0)
    goto label_0x6b89ac;                                        // 0x006b8834: b 0x6b89ac
    *(uint32_t*)(a1) = 0;                                       // 0x006b8838: sw $zero, 0($a1)
    /* nop */                                                   // 0x006b883c: nop 
label_0x6b8840:
    if (a0 != s3) goto label_0x6b8898;                          // 0x006b8840: bne $a0, $s3, 0x6b8898
    /* nop */                                                   // 0x006b8844: nop 
    v0 = *(int32_t*)((a3) + 0x10);                              // 0x006b8848: lw $v0, 0x10($a3)
    v1 = *(int32_t*)(a3);                                       // 0x006b884c: lw $v1, 0($a3)
    a2 = v0 + s2;                                               // 0x006b8850: addu $a2, $v0, $s2
    *(uint32_t*)((a3) + 0xc) = s1;                              // 0x006b8854: sw $s1, 0xc($a3)
    if (v1 == 0) goto label_0x6b89ac;                           // 0x006b8858: beqz $v1, 0x6b89ac
    *(uint32_t*)((a3) + 0x10) = a2;                             // 0x006b885c: sw $a2, 0x10($a3)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006b8860: lw $v0, 8($v1)
    if (s1 != v0) goto label_0x6b89ac;                          // 0x006b8864: bne $s1, $v0, 0x6b89ac
    /* nop */                                                   // 0x006b8868: nop 
    s5 = v1;                                                    // 0x006b886c: move $s5, $v1
    v1 = *(int32_t*)((s5) + 0xc);                               // 0x006b8870: lw $v1, 0xc($s5)
    *(uint32_t*)((a3) + 0xc) = v1;                              // 0x006b8874: sw $v1, 0xc($a3)
    v0 = *(int32_t*)((s5) + 0x10);                              // 0x006b8878: lw $v0, 0x10($s5)
    v0 = a2 + v0;                                               // 0x006b887c: addu $v0, $a2, $v0
    *(uint32_t*)((a3) + 0x10) = v0;                             // 0x006b8880: sw $v0, 0x10($a3)
    v0 = *(int32_t*)(s5);                                       // 0x006b8884: lw $v0, 0($s5)
    if (v0 == 0) goto label_0x6b89ac;                           // 0x006b8888: beqz $v0, 0x6b89ac
    *(uint32_t*)(a3) = v0;                                      // 0x006b888c: sw $v0, 0($a3)
    goto label_0x6b89ac;                                        // 0x006b8890: b 0x6b89ac
    *(uint32_t*)((v0) + 4) = a3;                                // 0x006b8894: sw $a3, 4($v0)
label_0x6b8898:
    if (v1 != s1) { v0 = *(int32_t*)(a3); goto label_0x6b88b8; }  // 0x006b8898: bnel $v1, $s1, 0x6b88b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b889c: lw $v0, 0($a3)
    v0 = *(int32_t*)((a3) + 0x10);                              // 0x006b88a0: lw $v0, 0x10($a3)
    *(uint32_t*)((a3) + 8) = s3;                                // 0x006b88a4: sw $s3, 8($a3)
    v0 = v0 + s2;                                               // 0x006b88a8: addu $v0, $v0, $s2
    goto label_0x6b89ac;                                        // 0x006b88ac: b 0x6b89ac
    *(uint32_t*)((a3) + 0x10) = v0;                             // 0x006b88b0: sw $v0, 0x10($a3)
    /* nop */                                                   // 0x006b88b4: nop 
label_0x6b88b8:
    if (v0 != 0) goto label_0x6b88e0;                           // 0x006b88b8: bnez $v0, 0x6b88e0
    a0 = s4 + 0x1968;                                           // 0x006b88bc: addiu $a0, $s4, 0x1968
    v0 = *(int32_t*)(a0);                                       // 0x006b88c0: lw $v0, 0($a0)
    *(uint32_t*)(v0) = 0;                                       // 0x006b88c4: sw $zero, 0($v0)
    v1 = *(int32_t*)(a0);                                       // 0x006b88c8: lw $v1, 0($a0)
    *(uint32_t*)((v1) + 4) = a3;                                // 0x006b88cc: sw $a3, 4($v1)
    v0 = *(int32_t*)(a0);                                       // 0x006b88d0: lw $v0, 0($a0)
    *(uint32_t*)(a3) = v0;                                      // 0x006b88d4: sw $v0, 0($a3)
    goto label_0x6b89ac;                                        // 0x006b88d8: b 0x6b89ac
    *(uint32_t*)(a0) = 0;                                       // 0x006b88dc: sw $zero, 0($a0)
label_0x6b88e0:
    v1 = 0x6c << 16;                                            // 0x006b88e0: lui $v1, 0x6c
    v1 = 0x006b892c;  // v1 + -0x76d4                           // 0x006b88e4: addiu $v1, $v1, -0x76d4
    v0 = g_006b892c;  // Global at 0x006b892c                   // 0x006b88e8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b890c;                           // 0x006b88ec: bnez $v0, 0x6b890c
    /* nop */                                                   // 0x006b88f0: nop 
    a0 = 0x6c << 16;                                            // 0x006b88f4: lui $a0, 0x6c
    a0 = 0x006b8940;  // a0 + -0x76c0                           // 0x006b88f8: addiu $a0, $a0, -0x76c0
    a3 = g_006b8934;  // Global at 0x006b8934                   // 0x006b88fc: lw $a3, 8($v1)
    a1 = g_006b8938;  // Global at 0x006b8938                   // 0x006b8900: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b8904: jal 0x6db1a0
    a2 = g_006b8930;  // Global at 0x006b8930                   // 0x006b8908: lw $a2, 4($v1)
label_0x6b890c:
    goto label_0x6b8940;                                        // 0x006b890c: b 0x6b8940
    /* nop */                                                   // 0x006b8910: nop 
    *(uint8_t*)((a2) + 0x1459) = s4;                            // 0x006b8914: sb $s4, 0x1459($a2)
    a1 = *(int16_t*)((a0) + 0x1e4b);                            // 0x006b8918: lh $a1, 0x1e4b($a0)
    t3 = t0 + 0xb88;                                            // 0x006b891c: addiu $t3, $t0, 0xb88
    gp = *(int32_t*)((s4) + -0x35d3);                           // 0x006b8920: lw $gp, -0x35d3($s4)
    t1 = *(int16_t*)((fp) + -0x2f95);                           // 0x006b8924: lh $t1, -0x2f95($fp)
    v1 = *(int64_t*)((fp) + 0x1c97);                            // 0x006b8928: ld $v1, 0x1c97($fp)
    /* nop */                                                   // 0x006b892c: nop 
    sp = *(int16_t*)((t5) + 0x34b4);                            // 0x006b8930: lh $sp, 0x34b4($t5)
    sp = *(int16_t*)0xffffb46a;                                 // 0x006b8934: lh $sp, -0x4b96($zero)
    sp = *(int16_t*)((t5) + 0x3488);                            // 0x006b8938: lh $sp, 0x3488($t5)
    /* nop */                                                   // 0x006b893c: nop 
label_0x6b8940:
    *(vec128_t*)((t6) + 0x917) = VPU_VF15;  // Store 128-bit vector  // 0x006b8940: sqc2 $vf15, 0x917($t6)
    *(vec128_t*)((a3) + 0x917) = VPU_VF13;  // Store 128-bit vector  // 0x006b8944: sqc2 $vf13, 0x917($a3)
    *(vec128_t*)((a3) + 0x917) = VPU_VF13;  // Store 128-bit vector  // 0x006b8948: sqc2 $vf13, 0x917($a3)
    *(vec128_t*)((a3) + 0x917) = VPU_VF13;  // Store 128-bit vector  // 0x006b894c: sqc2 $vf13, 0x917($a3)
    /* sdr $at, -0x5845($at) */                                 // 0x006b8950: sdr $at, -0x5845($at)
    /* .word 0xd5636499 (not an instruction) */                 // 0x006b8954: .word 0xd5636499
    t1 = *(int64_t*)((a3) + 0x6419);                            // 0x006b8958: ld $t1, 0x6419($a3)
    if (v1 != v1) { if (s5 != at) goto label_0x6c1c44; goto label_0x6d1fc4; }  // 0x006b895c: bnel $v1, $v1, 0x6d1fc4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8960: bne $s5, $at, 0x6c1c44
    t5 = v1 | 0xc17;                                            // 0x006b8964: ori $t5, $v1, 0xc17
    *(vec128_t*)((a3) + 0x917) = VPU_VF13;  // Store 128-bit vector  // 0x006b8968: sqc2 $vf13, 0x917($a3)
    a0 = 0x6c << 16;                                            // 0x006b896c: lui $a0, 0x6c
    a0 = 0x006b8950;  // a0 + -0x76b0                           // 0x006b8970: addiu $a0, $a0, -0x76b0
    func_006b7298();  // 6b7298                                 // 0x006b8974: jal 0x6b7298
    *(vec128_t*)((a3) + 0x917) = VPU_VF13;  // Store 128-bit vector  // 0x006b8978: sqc2 $vf13, 0x917($a3)
    goto label_0x6b89ac;                                        // 0x006b897c: b 0x6b89ac
    /* nop */                                                   // 0x006b8980: nop 
    func_03747ab4();  // 3747ab4                                // 0x006b8984: jal 0x3747ab4
    *(uint8_t*)((sp) + -0xc6f) = s3;                            // 0x006b8988: sb $s3, -0xc6f($sp)
    t3 = *(int16_t*)((a3) + -0x142d);                           // 0x006b898c: lh $t3, -0x142d($a3)
    func_00782998();  // 782998                                 // 0x006b8990: jal 0x782998
    t2 = *(int16_t*)((t4) + 0x5503);                            // 0x006b8994: lh $t2, 0x5503($t4)
    *(uint8_t*)((fp) + 0x31f9) = t8;                            // 0x006b8998: sb $t8, 0x31f9($fp)
    s4 = *(int16_t*)((t5) + -0x4bc3);                           // 0x006b899c: lh $s4, -0x4bc3($t5)
    sp = *(int16_t*)0xffffb46b;                                 // 0x006b89a0: lh $sp, -0x4b95($zero)
    s4 = *(int16_t*)((t5) + -0x4bff);                           // 0x006b89a4: lh $s4, -0x4bff($t5)
    /* nop */                                                   // 0x006b89a8: nop 
label_0x6b89ac:
    if (s5 == 0) goto label_0x6b8d30;                           // 0x006b89ac: beqz $s5, 0x6b8d30
    a0 = s5;                                                    // 0x006b89b0: move $a0, $s5
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b89b4: ld $s5, 0x28($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b89b8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b89bc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b89c0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b89c4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b89c8: ld $s4, 0x20($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b89cc: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006b89d0: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b89d4: ld $ra, 0x40($sp)
    goto label_0x6b8150;  // loop to function start             // 0x006b89d8: j 0x6b8150
    sp = sp + 0x50;                                             // 0x006b89dc: addiu $sp, $sp, 0x50
label_0x6b89e0:
    a2 = *(uint16_t*)((s0) + 8);                                // 0x006b89e0: lhu $a2, 8($s0)
    v1 = g_00761914;  // Global at 0x00761914                   // 0x006b89e4: lw $v1, 0x1914($v0)
    a0 = *(uint16_t*)((s0) + 0xa);                              // 0x006b89e8: lhu $a0, 0xa($s0)
    v0 = a2 + -1;                                               // 0x006b89ec: addiu $v0, $a2, -1
    v1 = a1 & v1;                                               // 0x006b89f0: and $v1, $a1, $v1
    v0 = a1 & v0;                                               // 0x006b89f4: and $v0, $a1, $v0
    if (v0 == 0) goto label_0x6b8ae0;                           // 0x006b89f8: beqz $v0, 0x6b8ae0
    v1 = (unsigned)v1 >> a0;                                    // 0x006b89fc: srlv $v1, $v1, $a0
    v1 = 0x6c << 16;                                            // 0x006b8a00: lui $v1, 0x6c
    v1 = 0x006b8a4c;  // v1 + -0x75b4                           // 0x006b8a04: addiu $v1, $v1, -0x75b4
    v0 = g_006b8a4c;  // Global at 0x006b8a4c                   // 0x006b8a08: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b8a2c;                           // 0x006b8a0c: bnez $v0, 0x6b8a2c
    /* nop */                                                   // 0x006b8a10: nop 
    a0 = 0x6c << 16;                                            // 0x006b8a14: lui $a0, 0x6c
    a0 = 0x006b8a60;  // a0 + -0x75a0                           // 0x006b8a18: addiu $a0, $a0, -0x75a0
    a3 = g_006b8a54;  // Global at 0x006b8a54                   // 0x006b8a1c: lw $a3, 8($v1)
    a1 = g_006b8a58;  // Global at 0x006b8a58                   // 0x006b8a20: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b8a24: jal 0x6db1a0
    a2 = g_006b8a50;  // Global at 0x006b8a50                   // 0x006b8a28: lw $a2, 4($v1)
label_0x6b8a2c:
    goto label_0x6b8a60;                                        // 0x006b8a2c: b 0x6b8a60
    /* nop */                                                   // 0x006b8a30: nop 
    v0 = *(int32_t*)((fp) + 0x64c5);                            // 0x006b8a34: lw $v0, 0x64c5($fp)
    s2 = *(int16_t*)((t9) + 0x5d53);                            // 0x006b8a38: lh $s2, 0x5d53($t9)
    g_002540e9 = s6;  // Global at 0x002540e9 (gp+0x2ff9)       // 0x006b8a3c: sb $s6, 0x2ff9($gp)
    *(uint8_t*)((a1) + -0x75b7) = t6;                           // 0x006b8a40: sb $t6, -0x75b7($a1)
    g_00252d81 = v1;  // Global at 0x00252d81 (gp+0x1c91)       // 0x006b8a44: sb $v1, 0x1c91($gp)
    *(uint8_t*)((sp) + 0x5e41) = s3;                            // 0x006b8a48: sb $s3, 0x5e41($sp)
    /* nop */                                                   // 0x006b8a4c: nop 
    VPU_VF1 = *(vec128_t*)((k1) + 0x3190);  // Load 128-bit vector  // 0x006b8a50: lqc2 $vf1, 0x3190($k1)
    sp = *(int16_t*)0xffffb640;                                 // 0x006b8a54: lh $sp, -0x49c0($zero)
    VPU_VF1 = *(vec128_t*)((k1) + 0x31d4);  // Load 128-bit vector  // 0x006b8a58: lqc2 $vf1, 0x31d4($k1)
    /* nop */                                                   // 0x006b8a5c: nop 
label_0x6b8a60:
    if (a2 <= 0) { if (a2 <= 0) goto label_0x6c4560; goto label_0x6c211c; }  // 0x006b8a60: blezl $a2, 0x6c211c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8a64: blezl $a2, 0x6c4560
    if (a2 <= 0) { if (a2 <= 0) goto label_0x6c4568; goto label_0x6c4564; }  // 0x006b8a68: blezl $a2, 0x6c4564
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8a6c: blezl $a2, 0x6c4568
    ra = 0x43d7 << 16;                                          // 0x006b8a70: lui $ra, 0x43d7
    t9 = 0x48da << 16;                                          // 0x006b8a74: lui $t9, 0x48da
    t8 = (a3 < 0xedf) ? 1 : 0;                                  // 0x006b8a78: slti $t8, $a3, 0xedf
    /* .word 0x75b54997 (not an instruction) */                 // 0x006b8a7c: .word 0x75b54997
    /* ori to $zero (no effect) */                              // 0x006b8a80: ori $zero, $sp, 0xed7
    a0 = 0x40cc << 16;                                          // 0x006b8a84: lui $a0, 0x40cc
    if (a2 <= 0) { if (a2 <= 0) goto label_0x6c4588; goto label_0x6b8d84; }  // 0x006b8a88: blezl $a2, 0x6b8d84
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8a8c: blezl $a2, 0x6c4588
    if (a2 <= 0) { a0 = 0x6c << 16; goto label_0x6c458c; }      // 0x006b8a90: blezl $a2, 0x6c458c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8a94: lui $a0, 0x6c
    a0 = 0x006b8a70;  // a0 + -0x7590                           // 0x006b8a98: addiu $a0, $a0, -0x7590
    func_006b72a0();  // 6b72a0                                 // 0x006b8a9c: jal 0x6b72a0
    if (a2 <= 0) { goto label_0x6b8ad4; goto label_0x6c459c; }  // 0x006b8aa0: blezl $a2, 0x6c459c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8aa4: b 0x6b8ad4
    /* nop */                                                   // 0x006b8aa8: nop 
    s3 = *(int16_t*)((s0) + 0x452b);                            // 0x006b8aac: lh $s3, 0x452b($s0)
    t3 = g_0025351b;  // Global at 0x0025351b (gp+0x242b)       // 0x006b8ab0: lh $t3, 0x242b($gp)
    a1 = t5 + s0;                                               // 0x006b8ab4: add $a1, $t5, $s0
    *(uint64_t*)((s1) + 0x72aa) = t6;                           // 0x006b8ab8: sd $t6, 0x72aa($s1)
    t6 = g_0024b455;  // Global at 0x0024b455 (gp-0x5c9b)       // 0x006b8abc: lw $t6, -0x5c9b($gp)
    *(uint8_t*)((s0) + -0x500f) = k0;                           // 0x006b8ac0: sb $k0, -0x500f($s0)
    VPU_VF0 = *(vec128_t*)((k1) + -0x6ecf);  // Load 128-bit vector  // 0x006b8ac4: lqc2 $vf0, -0x6ecf($k1)
    sp = *(int16_t*)0xffffb641;                                 // 0x006b8ac8: lh $sp, -0x49bf($zero)
    VPU_VF0 = *(vec128_t*)((k1) + -0x6e8b);  // Load 128-bit vector  // 0x006b8acc: lqc2 $vf0, -0x6e8b($k1)
    /* nop */                                                   // 0x006b8ad0: nop 
label_0x6b8ad4:
    goto label_0x6b8d34;                                        // 0x006b8ad4: b 0x6b8d34
    s0 = *(int64_t*)(sp);                                       // 0x006b8ad8: ld $s0, 0($sp)
    /* nop */                                                   // 0x006b8adc: nop 
label_0x6b8ae0:
    v0 = (unsigned)v1 >> 5;                                     // 0x006b8ae0: srl $v0, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x006b8ae4: andi $v1, $v1, 0x1f
    v0 = v0 << 2;                                               // 0x006b8ae8: sll $v0, $v0, 2
    s6 = 1;                                                     // 0x006b8aec: addiu $s6, $zero, 1
    v0 = v0 + 0x10;                                             // 0x006b8af0: addiu $v0, $v0, 0x10
    s2 = s6 << v1;                                              // 0x006b8af4: sllv $s2, $s6, $v1
    s1 = s0 + v0;                                               // 0x006b8af8: addu $s1, $s0, $v0
    a0 = *(int32_t*)(s1);                                       // 0x006b8afc: lw $a0, 0($s1)
    v0 = a0 & s2;                                               // 0x006b8b00: and $v0, $a0, $s2
    if (v0 == 0) goto label_0x6b8be8;                           // 0x006b8b04: beqz $v0, 0x6b8be8
    v0 = 0x76 << 16;                                            // 0x006b8b08: lui $v0, 0x76
    v1 = 0x6c << 16;                                            // 0x006b8b0c: lui $v1, 0x6c
    v1 = 0x006b8b58;  // v1 + -0x74a8                           // 0x006b8b10: addiu $v1, $v1, -0x74a8
    v0 = g_006b8b58;  // Global at 0x006b8b58                   // 0x006b8b14: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b8b38;                           // 0x006b8b18: bnez $v0, 0x6b8b38
    /* nop */                                                   // 0x006b8b1c: nop 
    a0 = 0x6c << 16;                                            // 0x006b8b20: lui $a0, 0x6c
    a0 = 0x006b8b6c;  // a0 + -0x7494                           // 0x006b8b24: addiu $a0, $a0, -0x7494
    a3 = g_006b8b60;  // Global at 0x006b8b60                   // 0x006b8b28: lw $a3, 8($v1)
    a1 = g_006b8b64;  // Global at 0x006b8b64                   // 0x006b8b2c: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b8b30: jal 0x6db1a0
    a2 = g_006b8b5c;  // Global at 0x006b8b5c                   // 0x006b8b34: lw $a2, 4($v1)
label_0x6b8b38:
    goto label_0x6b8b6c;                                        // 0x006b8b38: b 0x6b8b6c
    /* nop */                                                   // 0x006b8b3c: nop 
    v0 = *(int32_t*)((t1) + -0x7cdb);                           // 0x006b8b40: lw $v0, -0x7cdb($t1)
    t2 = k0 + v1;                                               // 0x006b8b44: add $t2, $k0, $v1
    *(uint8_t*)((t0) + -0x6697) = sp;                           // 0x006b8b48: sb $sp, -0x6697($t0)
    func_0256f88c();  // 256f88c                                // 0x006b8b4c: jal 0x256f88c
    *(uint64_t*)((fp) + -0x44ae) = t5;                          // 0x006b8b50: sd $t5, -0x44ae($fp)
    func_03f4b750();  // 3f4b750                                // 0x006b8b54: jal 0x3f4b750
    /* nop */                                                   // 0x006b8b58: nop 
    /* .word 0xe3e1d152 (not an instruction) */                 // 0x006b8b5c: .word 0xe3e1d152
    sp = *(int16_t*)0xffffb81c;                                 // 0x006b8b60: lh $sp, -0x47e4($zero)
    /* .word 0xe3e1d112 (not an instruction) */                 // 0x006b8b64: .word 0xe3e1d112
    /* nop */                                                   // 0x006b8b68: nop 
label_0x6b8b6c:
    func_0982db50();  // 982db50                                // 0x006b8b6c: jal 0x982db50
    if (s3 < 0) goto label_0x6a5ac4;                            // 0x006b8b70: bltz $s3, 0x6a5ac4
    if (s3 < 0) goto label_0x6a5ac8;                            // 0x006b8b74: bltz $s3, 0x6a5ac8
    if (s3 < 0) goto label_0x6a5acc;                            // 0x006b8b78: bltz $s3, 0x6a5acc
    /* sdr $s3, 0xbe4($a2) */                                   // 0x006b8b7c: sdr $s3, 0xbe4($a2)
    t9 = *(uint16_t*)((s2) + 0x23e0);                           // 0x006b8b80: lhu $t9, 0x23e0($s2)
    t9 = a2 | 0x8362;                                           // 0x006b8b84: ori $t9, $a2, 0x8362
    if (s2 != gp) goto label_0x6b9924;                          // 0x006b8b88: bne $s2, $gp, 0x6b9924
    s2 = a2 | 0xed;                                             // 0x006b8b8c: ori $s2, $a2, 0xed
    if (s3 < 0) goto label_0x6a1ee4;                            // 0x006b8b90: bltz $s3, 0x6a1ee4
    if (s3 < 0) goto label_0x6a5ae8;                            // 0x006b8b94: bltz $s3, 0x6a5ae8
    if (s3 < 0) goto label_0x6a5aec;                            // 0x006b8b98: bltz $s3, 0x6a5aec
    a0 = 0x6c << 16;                                            // 0x006b8b9c: lui $a0, 0x6c
    a0 = 0x006b8b7c;  // a0 + -0x7484                           // 0x006b8ba0: addiu $a0, $a0, -0x7484
    func_006b72a0();  // 6b72a0                                 // 0x006b8ba4: jal 0x6b72a0
    if (s3 < 0) goto label_0x6a5afc;                            // 0x006b8ba8: bltz $s3, 0x6a5afc
    goto label_0x6b8bdc;                                        // 0x006b8bac: b 0x6b8bdc
    /* nop */                                                   // 0x006b8bb0: nop 
    s4 = *(int32_t*)((k1) + -0x3d6b);                           // 0x006b8bb4: lw $s4, -0x3d6b($k1)
    func_0219c73c();  // 219c73c                                // 0x006b8bb8: jal 0x219c73c
    sp = *(int32_t*)((t2) + -0x66bb);                           // 0x006b8bbc: lw $sp, -0x66bb($t2)
    *(uint8_t*)((fp) + -0x4c7f) = fp;                           // 0x006b8bc0: sb $fp, -0x4c7f($fp)
    *(uint8_t*)((s1) + -0x142f) = t3;                           // 0x006b8bc4: sb $t3, -0x142f($s1)
    t2 = *(int16_t*)((t8) + 0x6e53);                            // 0x006b8bc8: lh $t2, 0x6e53($t8)
    /* .word 0xe3251d1e (not an instruction) */                 // 0x006b8bcc: .word 0xe3251d1e
    sp = *(int16_t*)0xffffb81d;                                 // 0x006b8bd0: lh $sp, -0x47e3($zero)
    /* .word 0xe3251d5e (not an instruction) */                 // 0x006b8bd4: .word 0xe3251d5e
    /* nop */                                                   // 0x006b8bd8: nop 
label_0x6b8bdc:
    goto label_0x6b8d34;                                        // 0x006b8bdc: b 0x6b8d34
    s0 = *(int64_t*)(sp);                                       // 0x006b8be0: ld $s0, 0($sp)
    /* nop */                                                   // 0x006b8be4: nop 
label_0x6b8be8:
    v1 = *(int32_t*)((v0) + 0x1964);                            // 0x006b8be8: lw $v1, 0x1964($v0)
    if (v1 == 0) { v0 = a0 | s2; goto label_0x6b8c08; }         // 0x006b8bec: beqzl $v1, 0x6b8c08
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8bf0: or $v0, $a0, $s2
    a0 = s3;                                                    // 0x006b8bf4: move $a0, $s3
    func_00107c70();  // 107c70                                 // 0x006b8bf8: jal 0x107c70
    a1 = 0xd0;                                                  // 0x006b8bfc: addiu $a1, $zero, 0xd0
    a0 = *(int32_t*)(s1);                                       // 0x006b8c00: lw $a0, 0($s1)
    v0 = a0 | s2;                                               // 0x006b8c04: or $v0, $a0, $s2
label_0x6b8c08:
    s2 = 0x76 << 16;                                            // 0x006b8c08: lui $s2, 0x76
    *(uint32_t*)(s1) = v0;                                      // 0x006b8c0c: sw $v0, 0($s1)
    a1 = 0x0076197c;  // s2 + 0x197c                            // 0x006b8c10: addiu $a1, $s2, 0x197c
    v0 = *(uint16_t*)((s0) + 0xc);                              // 0x006b8c14: lhu $v0, 0xc($s0)
    a0 = *(uint16_t*)((s0) + 8);                                // 0x006b8c18: lhu $a0, 8($s0)
    v0 = v0 + 1;                                                // 0x006b8c1c: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006b8c20: sh $v0, 0xc($s0)
    v1 = g_0076197c;  // Global at 0x0076197c                   // 0x006b8c24: lw $v1, 0($a1)
    a2 = *(int32_t*)(s4);                                       // 0x006b8c28: lw $a2, 0($s4)
    v1 = v1 - a0;                                               // 0x006b8c2c: subu $v1, $v1, $a0
    g_0076197c = v1;  // Global at 0x0076197c                   // 0x006b8c30: sw $v1, 0($a1)
    v0 = *(uint16_t*)((s0) + 0xa);                              // 0x006b8c34: lhu $v0, 0xa($s0)
    a0 = *(uint16_t*)((s0) + 0xc);                              // 0x006b8c38: lhu $a0, 0xc($s0)
    v0 = v0 << 2;                                               // 0x006b8c3c: sll $v0, $v0, 2
    if (a0 != s6) goto label_0x6b8cb0;                          // 0x006b8c40: bne $a0, $s6, 0x6b8cb0
    v1 = a2 + v0;                                               // 0x006b8c44: addu $v1, $a2, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006b8c48: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x6b8ca4;                           // 0x006b8c4c: beqz $a0, 0x6b8ca4
    a2 = a0;                                                    // 0x006b8c50: move $a2, $a0
    v0 = *(int32_t*)(a0);                                       // 0x006b8c54: lw $v0, 0($a0)
    if (v0 == 0) { *(uint32_t*)(s0) = a0; goto label_0x6b8ca8; }  // 0x006b8c58: beqzl $v0, 0x6b8ca8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8c5c: sw $a0, 0($s0)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006b8c60: lw $v0, 4($v0)
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006b8c64: lw $a1, 4($s0)
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006b8c68: sltu $v0, $v0, $a1
    if (v0 == 0) { *(uint32_t*)(s0) = a0; goto label_0x6b8ca8; }  // 0x006b8c6c: beqzl $v0, 0x6b8ca8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8c70: sw $a0, 0($s0)
    v1 = a2;                                                    // 0x006b8c74: move $v1, $a2
label_0x6b8c78:
    a0 = *(int32_t*)(v1);                                       // 0x006b8c78: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x6b8ca4;                           // 0x006b8c7c: beqz $a0, 0x6b8ca4
    a2 = a0;                                                    // 0x006b8c80: move $a2, $a0
    v0 = *(int32_t*)(a0);                                       // 0x006b8c84: lw $v0, 0($a0)
    if (v0 == 0) { *(uint32_t*)(s0) = a0; goto label_0x6b8ca8; }  // 0x006b8c88: beqzl $v0, 0x6b8ca8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8c8c: sw $a0, 0($s0)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006b8c90: lw $v0, 4($v0)
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006b8c94: sltu $v0, $v0, $a1
    /* nop */                                                   // 0x006b8c98: nop 
    if (v0 != 0) { v1 = a2; goto label_0x6b8c78; }              // 0x006b8c9c: bnezl $v0, 0x6b8c78
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8ca0: move $v1, $a2
label_0x6b8ca4:
    *(uint32_t*)(s0) = a0;                                      // 0x006b8ca4: sw $a0, 0($s0)
label_0x6b8ca8:
    goto label_0x6b8d30;                                        // 0x006b8ca8: b 0x6b8d30
    *(uint32_t*)(v1) = s0;                                      // 0x006b8cac: sw $s0, 0($v1)
label_0x6b8cb0:
    v0 = *(uint16_t*)((s0) + 0xe);                              // 0x006b8cb0: lhu $v0, 0xe($s0)
    if (a0 != v0) { s0 = *(int64_t*)(sp); goto label_0x6b8d34; }  // 0x006b8cb4: bnel $a0, $v0, 0x6b8d34
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8cb8: ld $s0, 0($sp)
    a0 = *(int32_t*)(v1);                                       // 0x006b8cbc: lw $a0, 0($v1)
    if (a0 == s0) { v0 = *(int32_t*)(s0); goto label_0x6b8ce8; }  // 0x006b8cc0: beql $a0, $s0, 0x6b8ce8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8cc4: lw $v0, 0($s0)
label_0x6b8cc8:
    v1 = a0;                                                    // 0x006b8cc8: move $v1, $a0
    v0 = *(int32_t*)(v1);                                       // 0x006b8ccc: lw $v0, 0($v1)
    /* nop */                                                   // 0x006b8cd0: nop 
    /* nop */                                                   // 0x006b8cd4: nop 
    /* nop */                                                   // 0x006b8cd8: nop 
    if (v0 != s0) goto label_0x6b8cc8;                          // 0x006b8cdc: bne $v0, $s0, 0x6b8cc8
    a0 = v0;                                                    // 0x006b8ce0: move $a0, $v0
    v0 = *(int32_t*)(s0);                                       // 0x006b8ce4: lw $v0, 0($s0)
label_0x6b8ce8:
    a0 = 2;                                                     // 0x006b8ce8: addiu $a0, $zero, 2
    *(uint32_t*)(v1) = v0;                                      // 0x006b8cec: sw $v0, 0($v1)
    v1 = *(int32_t*)((s7) + 0x192c);                            // 0x006b8cf0: lw $v1, 0x192c($s7)
    v1 = s5 + v1;                                               // 0x006b8cf4: addu $v1, $s5, $v1
    *(uint32_t*)(v1) = a0;                                      // 0x006b8cf8: sw $a0, 0($v1)
    s1 = *(int32_t*)((s0) + 4);                                 // 0x006b8cfc: lw $s1, 4($s0)
    if (s1 == s0) goto label_0x6b8d14;                          // 0x006b8d00: beq $s1, $s0, 0x6b8d14
    a1 = s2 + 0x197c;                                           // 0x006b8d04: addiu $a1, $s2, 0x197c
    func_006b8150();  // 6b8150                                 // 0x006b8d08: jal 0x6b8150
    a0 = s0;                                                    // 0x006b8d0c: move $a0, $s0
    a1 = s2 + 0x197c;                                           // 0x006b8d10: addiu $a1, $s2, 0x197c
label_0x6b8d14:
    v0 = 0x76 << 16;                                            // 0x006b8d14: lui $v0, 0x76
    v1 = g_0076190c;  // Global at 0x0076190c                   // 0x006b8d18: lw $v1, 0x190c($v0)
    a0 = s1;                                                    // 0x006b8d1c: move $a0, $s1
    v0 = *(int32_t*)(a1);                                       // 0x006b8d20: lw $v0, 0($a1)
    v0 = v0 + v1;                                               // 0x006b8d24: addu $v0, $v0, $v1
    func_006b8150();  // 6b8150                                 // 0x006b8d28: jal 0x6b8150
    *(uint32_t*)(a1) = v0;                                      // 0x006b8d2c: sw $v0, 0($a1)
label_0x6b8d30:
    s0 = *(int64_t*)(sp);                                       // 0x006b8d30: ld $s0, 0($sp)
label_0x6b8d34:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b8d34: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b8d38: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b8d3c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b8d40: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b8d44: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b8d48: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006b8d4c: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b8d50: ld $ra, 0x40($sp)
    return;                                                     // 0x006b8d54: jr $ra
    sp = sp + 0x50;                                             // 0x006b8d58: addiu $sp, $sp, 0x50
}