void func_001631e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x001631e8: move $v0, $a0
    a0 = 2;                                                     // 0x001631ec: addiu $a0, $zero, 2
    sp = sp + -0x10;                                            // 0x001631f0: addiu $sp, $sp, -0x10
    a2 = a1;                                                    // 0x001631f4: move $a2, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x001631f8: sd $ra, 0($sp)
    func_001417d0();  // 1417d0                                 // 0x001631fc: jal 0x1417d0
    a1 = v0;                                                    // 0x00163200: move $a1, $v0
    v1 = 0x26 << 16;                                            // 0x00163204: lui $v1, 0x26
    ra = *(int64_t*)(sp);                                       // 0x00163208: ld $ra, 0($sp)
    g_00261ec4 = v0;  // Global at 0x00261ec4                   // 0x0016320c: sw $v0, 0x1ec4($v1)
    return;                                                     // 0x00163210: jr $ra
    sp = sp + 0x10;                                             // 0x00163214: addiu $sp, $sp, 0x10
}