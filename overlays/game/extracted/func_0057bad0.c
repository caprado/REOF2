void func_0057bad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0057bad0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057bad4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057bad8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057badc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0057bae0: move $s1, $a0
    func_001afb50();  // 1afb50                                 // 0x0057bae4: jal 0x1afb50
    s0 = a1;                                                    // 0x0057bae8: move $s0, $a1
    a0 = 1;                                                     // 0x0057baec: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x57bb44;                          // 0x0057baf0: bne $v0, $a0, 0x57bb44
    /* nop */                                                   // 0x0057baf4: nop 
    v1 = *(uint8_t*)((s1) + 0x2b);                              // 0x0057baf8: lbu $v1, 0x2b($s1)
    if (v1 == a0) goto label_0x57bb48;                          // 0x0057bafc: beq $v1, $a0, 0x57bb48
    v1 = 0x39;                                                  // 0x0057bb00: addiu $v1, $zero, 0x39
    at = 0x76 << 16;                                            // 0x0057bb04: lui $at, 0x76
    g_00760600 = v1;  // Global at 0x00760600                   // 0x0057bb08: sb $v1, 0x600($at)
    a1 = 0x76 << 16;                                            // 0x0057bb0c: lui $a1, 0x76
    v0 = 6;                                                     // 0x0057bb10: addiu $v0, $zero, 6
    at = 0x76 << 16;                                            // 0x0057bb14: lui $at, 0x76
    g_00760601 = v0;  // Global at 0x00760601                   // 0x0057bb18: sb $v0, 0x601($at)
    a0 = 8;                                                     // 0x0057bb1c: addiu $a0, $zero, 8
    v0 = *(uint8_t*)(s1);                                       // 0x0057bb20: lbu $v0, 0($s1)
    at = 0x76 << 16;                                            // 0x0057bb24: lui $at, 0x76
    a1 = 0x00760600;  // a1 + 0x600                             // 0x0057bb28: addiu $a1, $a1, 0x600
    a2 = 0;                                                     // 0x0057bb2c: move $a2, $zero
    a3 = 4;                                                     // 0x0057bb30: addiu $a3, $zero, 4
    g_00760603 = v0;  // Global at 0x00760603                   // 0x0057bb34: sb $v0, 0x603($at)
    at = 0x76 << 16;                                            // 0x0057bb38: lui $at, 0x76
    func_001af640();  // 1af640                                 // 0x0057bb3c: jal 0x1af640
    g_00760604 = s0;  // Global at 0x00760604                   // 0x0057bb40: sb $s0, 0x604($at)
label_0x57bb44:
    *(uint8_t*)((s1) + 0x40) = s0;                              // 0x0057bb44: sb $s0, 0x40($s1)
label_0x57bb48:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057bb48: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057bb4c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057bb50: lq $s0, 0($sp)
    return;                                                     // 0x0057bb54: jr $ra
    sp = sp + 0x30;                                             // 0x0057bb58: addiu $sp, $sp, 0x30
}