void func_006e6318() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e6318: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006e631c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e6320: sd $ra, 0x10($sp)
    func_006ea668();  // 6ea668                                 // 0x006e6324: jal 0x6ea668
    /* nop */                                                   // 0x006e6328: nop 
    func_006e85a8();  // 6e85a8                                 // 0x006e632c: jal 0x6e85a8
    s0 = v0;                                                    // 0x006e6330: move $s0, $v0
    v0 = s0 + v0;                                               // 0x006e6334: addu $v0, $s0, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e6338: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e633c: ld $s0, 0($sp)
    return;                                                     // 0x006e6340: jr $ra
    sp = sp + 0x20;                                             // 0x006e6344: addiu $sp, $sp, 0x20
}