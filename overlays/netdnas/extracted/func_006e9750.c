void func_006e9750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e9750: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006e9754: sd $ra, 0($sp)
    func_006e9710();  // 6e9710                                 // 0x006e9758: jal 0x6e9710
    /* nop */                                                   // 0x006e975c: nop 
    v0 = 0x74 << 16;                                            // 0x006e9760: lui $v0, 0x74
    ra = *(int64_t*)(sp);                                       // 0x006e9764: ld $ra, 0($sp)
    v0 = 0x00744070;  // v0 + 0x4070                            // 0x006e9768: addiu $v0, $v0, 0x4070
    return;                                                     // 0x006e976c: jr $ra
    sp = sp + 0x10;                                             // 0x006e9770: addiu $sp, $sp, 0x10
}