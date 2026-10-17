void func_006cd8a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cd8a8: addiu $sp, $sp, -0x10
    v0 = a1;                                                    // 0x006cd8ac: move $v0, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x006cd8b0: sd $ra, 0($sp)
    t1 = a2;                                                    // 0x006cd8b4: move $t1, $a2
    a1 = a3;                                                    // 0x006cd8b8: move $a1, $a3
    a2 = t0;                                                    // 0x006cd8bc: move $a2, $t0
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cd8c0: lw $a0, 0x1c($a0)
    a3 = 0xffff << 16;                                          // 0x006cd8c4: lui $a3, 0xffff
    t0 = v0;                                                    // 0x006cd8c8: move $t0, $v0
    a3 = 0xffffffff;  // a3 | 0xffff                            // 0x006cd8cc: ori $a3, $a3, 0xffff
    func_006dd4f0();  // 6dd4f0                                 // 0x006cd8d0: jal 0x6dd4f0
    t2 = 0;                                                     // 0x006cd8d4: move $t2, $zero
    ra = *(int64_t*)(sp);                                       // 0x006cd8d8: ld $ra, 0($sp)
    return;                                                     // 0x006cd8dc: jr $ra
    sp = sp + 0x10;                                             // 0x006cd8e0: addiu $sp, $sp, 0x10
}