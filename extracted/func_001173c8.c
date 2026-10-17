void func_001173c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001173c8: addiu $sp, $sp, -0x10
    a1 = a3;                                                    // 0x001173cc: move $a1, $a3
    a0 = 0x8000 << 16;                                          // 0x001173d0: lui $a0, 0x8000
    *(uint64_t*)(sp) = ra;                                      // 0x001173d4: sd $ra, 0($sp)
    a0 = 0x80000008;  // a0 | 8                                 // 0x001173d8: ori $a0, $a0, 8
    a2 = 0x40;                                                  // 0x001173dc: addiu $a2, $zero, 0x40
    a3 = 0;                                                     // 0x001173e0: move $a3, $zero
    t0 = 0;                                                     // 0x001173e4: move $t0, $zero
    func_00116b08();  // 116b08                                 // 0x001173e8: jal 0x116b08
    t1 = 0;                                                     // 0x001173ec: move $t1, $zero
    v1 = 0x800;                                                 // 0x001173f0: addiu $v1, $zero, 0x800
    ra = *(int64_t*)(sp);                                       // 0x001173f4: ld $ra, 0($sp)
    if (v0 != 0) v1 = 0;                                        // 0x001173f8: movn $v1, $zero, $v0
    v0 = v1;                                                    // 0x001173fc: move $v0, $v1
    return;                                                     // 0x00117400: jr $ra
    sp = sp + 0x10;                                             // 0x00117404: addiu $sp, $sp, 0x10
}