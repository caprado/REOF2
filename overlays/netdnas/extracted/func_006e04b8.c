void func_006e04b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e04b8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e04bc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e04c0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e04c4: sd $ra, 0x20($sp)
    func_006e0778();  // 6e0778                                 // 0x006e04c8: jal 0x6e0778
    s1 = a0;                                                    // 0x006e04cc: move $s1, $a0
    s0 = v0;                                                    // 0x006e04d0: move $s0, $v0
    func_006e0670();  // 6e0670                                 // 0x006e04d4: jal 0x6e0670
    a0 = s0;                                                    // 0x006e04d8: move $a0, $s0
    /* ldl $v1, 7($s1) */                                       // 0x006e04dc: ldl $v1, 7($s1)
    /* ldr $v1, 0($s1) */                                       // 0x006e04e0: ldr $v1, 0($s1)
    /* ldl $a0, 0xf($s1) */                                     // 0x006e04e4: ldl $a0, 0xf($s1)
    /* ldr $a0, 8($s1) */                                       // 0x006e04e8: ldr $a0, 8($s1)
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006e04ec: lw $a1, 0x10($s1)
    /* sdl $v1, 7($s0) */                                       // 0x006e04f0: sdl $v1, 7($s0)
    /* sdr $v1, 0($s0) */                                       // 0x006e04f4: sdr $v1, 0($s0)
    /* sdl $a0, 0xf($s0) */                                     // 0x006e04f8: sdl $a0, 0xf($s0)
    /* sdr $a0, 8($s0) */                                       // 0x006e04fc: sdr $a0, 8($s0)
    v0 = 0;                                                     // 0x006e0500: move $v0, $zero
    *(uint32_t*)((s0) + 0x10) = a1;                             // 0x006e0504: sw $a1, 0x10($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e0508: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e050c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e0510: ld $s0, 0($sp)
    return;                                                     // 0x006e0514: jr $ra
    sp = sp + 0x30;                                             // 0x006e0518: addiu $sp, $sp, 0x30
}