void func_006e0258() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006e0258: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006e025c: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006e0260: sd $s1, 0x30($sp)
    s3 = a2;                                                    // 0x006e0264: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006e0268: sd $s0, 0x20($sp)
    s1 = a1;                                                    // 0x006e026c: move $s1, $a1
    s0 = a0;                                                    // 0x006e0270: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006e0274: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006e0278: sd $ra, 0x60($sp)
    s2 = a3;                                                    // 0x006e027c: move $s2, $a3
    a0 = sp;                                                    // 0x006e0280: move $a0, $sp
    a1 = 0;                                                     // 0x006e0284: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006e0288: jal 0x107c70
    a2 = 0x14;                                                  // 0x006e028c: addiu $a2, $zero, 0x14
    if (s0 == 0) goto label_0x6e02ec;                           // 0x006e0290: beqz $s0, 0x6e02ec
    v0 = 0;                                                     // 0x006e0294: move $v0, $zero
    if (s1 == 0) goto label_0x6e02b8;                           // 0x006e0298: beqz $s1, 0x6e02b8
    a2 = s2;                                                    // 0x006e029c: move $a2, $s2
    /* ldl $v0, 7($s1) */                                       // 0x006e02a0: ldl $v0, 7($s1)
    /* ldr $v0, 0($s1) */                                       // 0x006e02a4: ldr $v0, 0($s1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006e02a8: lw $v1, 8($s1)
    /* sdl $v0, 0xf($sp) */                                     // 0x006e02ac: sdl $v0, 0xf($sp)
    /* sdr $v0, 8($sp) */                                       // 0x006e02b0: sdr $v0, 8($sp)
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006e02b4: sw $v1, 0x10($sp)
label_0x6e02b8:
    a3 = s3;                                                    // 0x006e02b8: move $a3, $s3
    a0 = sp;                                                    // 0x006e02bc: move $a0, $sp
    func_006fb930();  // 6fb930                                 // 0x006e02c0: jal 0x6fb930
    a1 = sp;                                                    // 0x006e02c4: move $a1, $sp
    if (v0 != 0) goto label_0x6e02ec;                           // 0x006e02c8: bnez $v0, 0x6e02ec
    v0 = 0;                                                     // 0x006e02cc: move $v0, $zero
    /* ldl $a2, 0xf($sp) */                                     // 0x006e02d0: ldl $a2, 0xf($sp)
    /* ldr $a2, 8($sp) */                                       // 0x006e02d4: ldr $a2, 8($sp)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006e02d8: lw $v1, 0x10($sp)
    /* sdl $a2, 7($s0) */                                       // 0x006e02dc: sdl $a2, 7($s0)
    /* sdr $a2, 0($s0) */                                       // 0x006e02e0: sdr $a2, 0($s0)
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006e02e4: sw $v1, 8($s0)
    v0 = s0;                                                    // 0x006e02e8: move $v0, $s0
label_0x6e02ec:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006e02ec: ld $ra, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006e02f0: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006e02f4: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006e02f8: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006e02fc: ld $s0, 0x20($sp)
    return;                                                     // 0x006e0300: jr $ra
    sp = sp + 0x70;                                             // 0x006e0304: addiu $sp, $sp, 0x70
}