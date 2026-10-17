void func_006da2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x006da2f0: move $v0, $a0
    a3 = a1;                                                    // 0x006da2f4: move $a3, $a1
    sp = sp + -0x10;                                            // 0x006da2f8: addiu $sp, $sp, -0x10
    t0 = a2;                                                    // 0x006da2fc: move $t0, $a2
    a0 = 0x70 << 16;                                            // 0x006da300: lui $a0, 0x70
    a1 = 0x75 << 16;                                            // 0x006da304: lui $a1, 0x75
    *(uint64_t*)(sp) = ra;                                      // 0x006da308: sd $ra, 0($sp)
    a0 = 0x006ffda0;  // a0 + -0x260                            // 0x006da30c: addiu $a0, $a0, -0x260
    a1 = 0x0074d408;  // a1 + -0x2bf8                           // 0x006da310: addiu $a1, $a1, -0x2bf8
    func_006da418();  // 6da418                                 // 0x006da314: jal 0x6da418
    a2 = v0;                                                    // 0x006da318: move $a2, $v0
    ra = *(int64_t*)(sp);                                       // 0x006da31c: ld $ra, 0($sp)
    return;                                                     // 0x006da320: jr $ra
    sp = sp + 0x10;                                             // 0x006da324: addiu $sp, $sp, 0x10
}