void func_00164400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x120;                                                 // 0x00164400: addiu $v0, $zero, 0x120
    sp = sp + -0x10;                                            // 0x00164404: addiu $sp, $sp, -0x10
    a1 = (a1 < 0x120) ? 1 : 0;                                  // 0x00164408: slti $a1, $a1, 0x120
    *(uint64_t*)(sp) = ra;                                      // 0x0016440c: sd $ra, 0($sp)
    *(uint32_t*)(a2) = v0;                                      // 0x00164410: sw $v0, 0($a2)
    a2 = a0;                                                    // 0x00164414: move $a2, $a0
    if (a1 != 0) goto label_0x164454;                           // 0x00164418: bnez $a1, 0x164454
    v0 = 0;                                                     // 0x0016441c: move $v0, $zero
    a0 = *(uint8_t*)(a2);                                       // 0x00164420: lbu $a0, 0($a2)
    v1 = 0x80;                                                  // 0x00164424: addiu $v1, $zero, 0x80
    if (a0 != v1) { ra = *(int64_t*)(sp); goto label_0x164458; }  // 0x00164428: bnel $a0, $v1, 0x164458
    /* (delay slot executed only when the branch above is taken) */  // 0x0016442c: ld $ra, 0($sp)
    v1 = *(uint8_t*)((a2) + 1);                                 // 0x00164430: lbu $v1, 1($a2)
    if (v1 != 0) { ra = *(int64_t*)(sp); goto label_0x164458; } // 0x00164434: bnezl $v1, 0x164458
    /* (delay slot executed only when the branch above is taken) */  // 0x00164438: ld $ra, 0($sp)
    a1 = 0x23 << 16;                                            // 0x0016443c: lui $a1, 0x23
    a0 = a2 + 0x11a;                                            // 0x00164440: addiu $a0, $a2, 0x11a
    a1 = 0x00228e78;  // a1 + -0x7188                           // 0x00164444: addiu $a1, $a1, -0x7188
    func_0010b0e8();  // 10b0e8                                 // 0x00164448: jal 0x10b0e8
    a2 = 6;                                                     // 0x0016444c: addiu $a2, $zero, 6
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00164450: sltiu $v0, $v0, 1
label_0x164454:
    ra = *(int64_t*)(sp);                                       // 0x00164454: ld $ra, 0($sp)
label_0x164458:
    return;                                                     // 0x00164458: jr $ra
    sp = sp + 0x10;                                             // 0x0016445c: addiu $sp, $sp, 0x10
}