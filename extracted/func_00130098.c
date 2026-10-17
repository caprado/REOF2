void func_00130098() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0;                                                    // 0x00130098: move $v1, $a0
    a0 = 0;                                                     // 0x0013009c: move $a0, $zero
    sp = sp + -0x10;                                            // 0x001300a0: addiu $sp, $sp, -0x10
    v0 = (a1 < 0x100) ? 1 : 0;                                  // 0x001300a4: slti $v0, $a1, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x001300a8: sd $ra, 0($sp)
    a3 = v1;                                                    // 0x001300ac: move $a3, $v1
    if (v0 == 0) goto label_0x1300c8;                           // 0x001300b0: beqz $v0, 0x1300c8
    a1 = 0;                                                     // 0x001300b4: move $a1, $zero
    func_0012fed8();  // 12fed8                                 // 0x001300b8: jal 0x12fed8
    a2 = 0;                                                     // 0x001300bc: move $a2, $zero
    goto label_0x1300d4;                                        // 0x001300c0: b 0x1300d4
    ra = *(int64_t*)(sp);                                       // 0x001300c4: ld $ra, 0($sp)
label_0x1300c8:
    func_0012ffb8();  // 12ffb8                                 // 0x001300c8: jal 0x12ffb8
    a2 = 0;                                                     // 0x001300cc: move $a2, $zero
    ra = *(int64_t*)(sp);                                       // 0x001300d0: ld $ra, 0($sp)
label_0x1300d4:
    return;                                                     // 0x001300d4: jr $ra
    sp = sp + 0x10;                                             // 0x001300d8: addiu $sp, $sp, 0x10
}