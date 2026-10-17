void func_006df2e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006df2e8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006df2ec: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006df2f0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006df2f4: sd $ra, 0x20($sp)
    func_006df5a8();  // 6df5a8                                 // 0x006df2f8: jal 0x6df5a8
    s1 = a0;                                                    // 0x006df2fc: move $s1, $a0
    s0 = v0;                                                    // 0x006df300: move $s0, $v0
    func_006df4a0();  // 6df4a0                                 // 0x006df304: jal 0x6df4a0
    a0 = s0;                                                    // 0x006df308: move $a0, $s0
    /* ldl $v1, 7($s1) */                                       // 0x006df30c: ldl $v1, 7($s1)
    /* ldr $v1, 0($s1) */                                       // 0x006df310: ldr $v1, 0($s1)
    /* ldl $a0, 0xf($s1) */                                     // 0x006df314: ldl $a0, 0xf($s1)
    /* ldr $a0, 8($s1) */                                       // 0x006df318: ldr $a0, 8($s1)
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006df31c: lw $a1, 0x10($s1)
    /* sdl $v1, 7($s0) */                                       // 0x006df320: sdl $v1, 7($s0)
    /* sdr $v1, 0($s0) */                                       // 0x006df324: sdr $v1, 0($s0)
    /* sdl $a0, 0xf($s0) */                                     // 0x006df328: sdl $a0, 0xf($s0)
    /* sdr $a0, 8($s0) */                                       // 0x006df32c: sdr $a0, 8($s0)
    v0 = 0;                                                     // 0x006df330: move $v0, $zero
    *(uint32_t*)((s0) + 0x10) = a1;                             // 0x006df334: sw $a1, 0x10($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006df338: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006df33c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006df340: ld $s0, 0($sp)
    return;                                                     // 0x006df344: jr $ra
    sp = sp + 0x30;                                             // 0x006df348: addiu $sp, $sp, 0x30
}