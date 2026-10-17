void func_005c6598() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005c6598: addiu $sp, $sp, -0x60
    v0 = 0x5c << 16;                                            // 0x005c659c: lui $v0, 0x5c
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x005c65a0: sd $s1, 0x40($sp)
    v1 = 0x25 << 16;                                            // 0x005c65a4: lui $v1, 0x25
    v0 = 0x005c6528;  // v0 + 0x6528                            // 0x005c65a8: addiu $v0, $v0, 0x6528
    v1 = 0x002510f0;  // v1 + 0x10f0                            // 0x005c65ac: addiu $v1, $v1, 0x10f0
    s1 = a0;                                                    // 0x005c65b0: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x005c65b4: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005c65b8: sd $ra, 0x50($sp)
    a0 = sp;                                                    // 0x005c65bc: move $a0, $sp
    *(uint32_t*)((sp) + 4) = v0;                                // 0x005c65c0: sw $v0, 4($sp)
    *(uint32_t*)((sp) + 8) = a1;                                // 0x005c65c4: sw $a1, 8($sp)
    *(uint32_t*)((sp) + 0xc) = a2;                              // 0x005c65c8: sw $a2, 0xc($sp)
    *(uint32_t*)((sp) + 0x14) = a3;                             // 0x005c65cc: sw $a3, 0x14($sp)
    func_001140e0();  // 1140e0                                 // 0x005c65d0: jal 0x1140e0
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x005c65d4: sw $v1, 0x10($sp)
    s0 = v0;                                                    // 0x005c65d8: move $s0, $v0
    if (s0 <= 0) goto label_0x5c662c;                           // 0x005c65dc: blez $s0, 0x5c662c
    v0 = -1;                                                    // 0x005c65e0: addiu $v0, $zero, -1
    v0 = 0x6b << 16;                                            // 0x005c65e4: lui $v0, 0x6b
    a0 = s0;                                                    // 0x005c65e8: move $a0, $s0
    t0 = 0x006aa8c0;  // v0 + -0x5740                           // 0x005c65ec: addiu $t0, $v0, -0x5740
    /* ldl $v1, 7($s1) */                                       // 0x005c65f0: ldl $v1, 7($s1)
    /* ldr $v1, 0($s1) */                                       // 0x005c65f4: ldr $v1, 0($s1)
    /* ldl $a2, 0xf($s1) */                                     // 0x005c65f8: ldl $a2, 0xf($s1)
    /* ldr $a2, 8($s1) */                                       // 0x005c65fc: ldr $a2, 8($s1)
    /* sdl $v1, 7($t0) */                                       // 0x005c6600: sdl $v1, 7($t0)
    /* sdr $v1, 0($t0) */                                       // 0x005c6604: sdr $v1, 0($t0)
    /* sdl $a2, 0xf($t0) */                                     // 0x005c6608: sdl $a2, 0xf($t0)
    /* sdr $a2, 8($t0) */                                       // 0x005c660c: sdr $a2, 8($t0)
    func_00114100();  // 114100                                 // 0x005c6610: jal 0x114100
    a1 = 0;                                                     // 0x005c6614: move $a1, $zero
    if (v0 >= 0) goto label_0x5c662c;                           // 0x005c6618: bgez $v0, 0x5c662c
    v0 = s0;                                                    // 0x005c661c: move $v0, $s0
    func_001140f0();  // 1140f0                                 // 0x005c6620: jal 0x1140f0
    a0 = s0;                                                    // 0x005c6624: move $a0, $s0
    v0 = -1;                                                    // 0x005c6628: addiu $v0, $zero, -1
label_0x5c662c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c662c: ld $ra, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x005c6630: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x005c6634: ld $s0, 0x30($sp)
    return;                                                     // 0x005c6638: jr $ra
    sp = sp + 0x60;                                             // 0x005c663c: addiu $sp, $sp, 0x60
}