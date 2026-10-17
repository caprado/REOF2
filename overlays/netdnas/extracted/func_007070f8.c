void func_007070f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007070f8: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x007070fc: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00707100: sd $s0, 0x20($sp)
    s0 = a1;                                                    // 0x00707104: move $s0, $a1
    v0 = sp + 0x10;                                             // 0x00707108: addiu $v0, $sp, 0x10
    a1 = sp;                                                    // 0x0070710c: move $a1, $sp
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00707110: sd $ra, 0x28($sp)
    *(uint32_t*)(sp) = v0;                                      // 0x00707114: sw $v0, 0($sp)
    func_00707398();  // 707398                                 // 0x00707118: jal 0x707398
    *(uint32_t*)((sp) + 4) = v1;                                // 0x0070711c: sw $v1, 4($sp)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x707140; }  // 0x00707120: bnezl $v0, 0x707140
    /* (delay slot executed only when the branch above is taken) */  // 0x00707124: ld $s0, 0x20($sp)
    v1 = *(uint8_t*)((sp) + 0x10);                              // 0x00707128: lbu $v1, 0x10($sp)
    a0 = *(uint8_t*)((sp) + 0x11);                              // 0x0070712c: lbu $a0, 0x11($sp)
    v1 = v1 << 8;                                               // 0x00707130: sll $v1, $v1, 8
    a0 = a0 | v1;                                               // 0x00707134: or $a0, $a0, $v1
    *(uint16_t*)(s0) = a0;                                      // 0x00707138: sh $a0, 0($s0)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0070713c: ld $s0, 0x20($sp)
label_0x707140:
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00707140: ld $ra, 0x28($sp)
    return;                                                     // 0x00707144: jr $ra
    sp = sp + 0x30;                                             // 0x00707148: addiu $sp, $sp, 0x30
}