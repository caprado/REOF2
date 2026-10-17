void func_0013d080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013d080: addiu $sp, $sp, -0x10
    if (a0 != 0) goto label_0x13d0a0;                           // 0x0013d084: bnez $a0, 0x13d0a0
    *(uint64_t*)(sp) = ra;                                      // 0x0013d088: sd $ra, 0($sp)
    a0 = 0x22 << 16;                                            // 0x0013d08c: lui $a0, 0x22
    func_0013d1b8();  // 13d1b8                                 // 0x0013d090: jal 0x13d1b8
    a0 = 0x00225be8;  // a0 + 0x5be8                            // 0x0013d094: addiu $a0, $a0, 0x5be8
    goto label_0x13d0a4;                                        // 0x0013d098: b 0x13d0a4
    v0 = -1;                                                    // 0x0013d09c: addiu $v0, $zero, -1
label_0x13d0a0:
    v0 = *(int32_t*)((a0) + 0x14);                              // 0x0013d0a0: lw $v0, 0x14($a0)
label_0x13d0a4:
    ra = *(int64_t*)(sp);                                       // 0x0013d0a4: ld $ra, 0($sp)
    return;                                                     // 0x0013d0a8: jr $ra
    sp = sp + 0x10;                                             // 0x0013d0ac: addiu $sp, $sp, 0x10
}