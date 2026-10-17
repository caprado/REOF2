void func_006ec868() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ec868: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006ec86c: sd $ra, 0($sp)
    func_006ee990();  // 6ee990                                 // 0x006ec870: jal 0x6ee990
    /* nop */                                                   // 0x006ec874: nop 
    func_006ec8b8();  // 6ec8b8                                 // 0x006ec878: jal 0x6ec8b8
    /* nop */                                                   // 0x006ec87c: nop 
    func_006cb348();  // 6cb348                                 // 0x006ec880: jal 0x6cb348
    /* nop */                                                   // 0x006ec884: nop 
    func_006c9078();  // 6c9078                                 // 0x006ec888: jal 0x6c9078
    /* nop */                                                   // 0x006ec88c: nop 
    func_006e5658();  // 6e5658                                 // 0x006ec890: jal 0x6e5658
    a0 = 0;                                                     // 0x006ec894: move $a0, $zero
    func_006e04b8();  // 6e04b8                                 // 0x006ec898: jal 0x6e04b8
    a0 = v0;                                                    // 0x006ec89c: move $a0, $v0
    func_006fa758();  // 6fa758                                 // 0x006ec8a0: jal 0x6fa758
    /* nop */                                                   // 0x006ec8a4: nop 
    ra = *(int64_t*)(sp);                                       // 0x006ec8a8: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x006ec8ac: addiu $v0, $zero, 1
    return;                                                     // 0x006ec8b0: jr $ra
    sp = sp + 0x10;                                             // 0x006ec8b4: addiu $sp, $sp, 0x10
}