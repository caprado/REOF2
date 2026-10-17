void func_005cfb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005cfb30: addiu $sp, $sp, -0x10
    at = 0x49 << 16;                                            // 0x005cfb34: lui $at, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x005cfb38: sd $ra, 0($sp)
    v1 = g_004912c9;  // Global at 0x004912c9                   // 0x005cfb3c: lb $v1, 0x12c9($at)
    if (v1 == 0) goto label_0x5cfb60;                           // 0x005cfb40: beqz $v1, 0x5cfb60
    /* nop */                                                   // 0x005cfb44: nop 
    v0 = 1;                                                     // 0x005cfb48: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x005cfb4c: lui $at, 0x49
    func_001af470();  // 1af470                                 // 0x005cfb50: jal 0x1af470
    g_004912cb = v0;  // Global at 0x004912cb                   // 0x005cfb54: sb $v0, 0x12cb($at)
    func_005cfa60();  // 5cfa60                                 // 0x005cfb58: jal 0x5cfa60
    a0 = 0xc;                                                   // 0x005cfb5c: addiu $a0, $zero, 0xc
label_0x5cfb60:
    ra = *(int64_t*)(sp);                                       // 0x005cfb60: ld $ra, 0($sp)
    return;                                                     // 0x005cfb64: jr $ra
    sp = sp + 0x10;                                             // 0x005cfb68: addiu $sp, $sp, 0x10
}