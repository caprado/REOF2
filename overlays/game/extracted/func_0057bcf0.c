void func_0057bcf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0057bcf0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057bcf4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057bcf8: sq $s0, 0($sp)
    func_001afb50();  // 1afb50                                 // 0x0057bcfc: jal 0x1afb50
    s0 = a0;                                                    // 0x0057bd00: move $s0, $a0
    if (v0 == 0) goto label_0x57bd64;                           // 0x0057bd04: beqz $v0, 0x57bd64
    /* nop */                                                   // 0x0057bd08: nop 
    a0 = *(uint8_t*)((s0) + 0x2b);                              // 0x0057bd0c: lbu $a0, 0x2b($s0)
    v1 = 1;                                                     // 0x0057bd10: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57bd64;                          // 0x0057bd14: beq $a0, $v1, 0x57bd64
    /* nop */                                                   // 0x0057bd18: nop 
    v0 = 0x49;                                                  // 0x0057bd1c: addiu $v0, $zero, 0x49
    at = 0x76 << 16;                                            // 0x0057bd20: lui $at, 0x76
    g_00760600 = v0;  // Global at 0x00760600                   // 0x0057bd24: sb $v0, 0x600($at)
    a1 = 0x76 << 16;                                            // 0x0057bd28: lui $a1, 0x76
    v1 = 6;                                                     // 0x0057bd2c: addiu $v1, $zero, 6
    at = 0x76 << 16;                                            // 0x0057bd30: lui $at, 0x76
    g_00760601 = v1;  // Global at 0x00760601                   // 0x0057bd34: sb $v1, 0x601($at)
    v0 = 0xff;                                                  // 0x0057bd38: addiu $v0, $zero, 0xff
    v1 = *(uint8_t*)(s0);                                       // 0x0057bd3c: lbu $v1, 0($s0)
    at = 0x76 << 16;                                            // 0x0057bd40: lui $at, 0x76
    a0 = 8;                                                     // 0x0057bd44: addiu $a0, $zero, 8
    a1 = 0x00760600;  // a1 + 0x600                             // 0x0057bd48: addiu $a1, $a1, 0x600
    a2 = 0;                                                     // 0x0057bd4c: move $a2, $zero
    a3 = 4;                                                     // 0x0057bd50: addiu $a3, $zero, 4
    g_00760603 = v1;  // Global at 0x00760603                   // 0x0057bd54: sb $v1, 0x603($at)
    at = 0x76 << 16;                                            // 0x0057bd58: lui $at, 0x76
    func_001af640();  // 1af640                                 // 0x0057bd5c: jal 0x1af640
    g_00760604 = v0;  // Global at 0x00760604                   // 0x0057bd60: sb $v0, 0x604($at)
label_0x57bd64:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057bd64: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057bd68: lq $s0, 0($sp)
    return;                                                     // 0x0057bd6c: jr $ra
    sp = sp + 0x20;                                             // 0x0057bd70: addiu $sp, $sp, 0x20
}