void func_006e74e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e74e8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006e74ec: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e74f0: sd $ra, 0x10($sp)
    func_006eb838();  // 6eb838                                 // 0x006e74f4: jal 0x6eb838
    /* nop */                                                   // 0x006e74f8: nop 
    func_006e9778();  // 6e9778                                 // 0x006e74fc: jal 0x6e9778
    s0 = v0;                                                    // 0x006e7500: move $s0, $v0
    v0 = s0 + v0;                                               // 0x006e7504: addu $v0, $s0, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e7508: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e750c: ld $s0, 0($sp)
    return;                                                     // 0x006e7510: jr $ra
    sp = sp + 0x20;                                             // 0x006e7514: addiu $sp, $sp, 0x20
}