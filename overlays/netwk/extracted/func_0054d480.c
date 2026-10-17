void func_0054d480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054d480: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x0054d484: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x0054d488: sd $ra, 0($sp)
    v1 = 4;                                                     // 0x0054d48c: addiu $v1, $zero, 4
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054d490: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x54d4a4;                          // 0x0054d494: beq $a0, $v1, 0x54d4a4
    v1 = 0xe;                                                   // 0x0054d498: addiu $v1, $zero, 0xe
    if (a0 != v1) goto label_0x54d4c4;                          // 0x0054d49c: bne $a0, $v1, 0x54d4c4
    /* nop */                                                   // 0x0054d4a0: nop 
label_0x54d4a4:
    func_0055bd50();  // 55bd50                                 // 0x0054d4a4: jal 0x55bd50
    a0 = sp + 0x1e;                                             // 0x0054d4a8: addiu $a0, $sp, 0x1e
    a0 = *(uint16_t*)((sp) + 0x1e);                             // 0x0054d4ac: lhu $a0, 0x1e($sp)
    a1 = 0x63 << 16;                                            // 0x0054d4b0: lui $a1, 0x63
    a2 = 0x63 << 16;                                            // 0x0054d4b4: lui $a2, 0x63
    a1 = 0x0062e246;  // a1 + -0x1dba                           // 0x0054d4b8: addiu $a1, $a1, -0x1dba
    func_0055ee40();  // 55ee40                                 // 0x0054d4bc: jal 0x55ee40
    a2 = 0x0062e248;  // a2 + -0x1db8                           // 0x0054d4c0: addiu $a2, $a2, -0x1db8
label_0x54d4c4:
    ra = *(int64_t*)(sp);                                       // 0x0054d4c4: ld $ra, 0($sp)
    return;                                                     // 0x0054d4c8: jr $ra
    sp = sp + 0x20;                                             // 0x0054d4cc: addiu $sp, $sp, 0x20
}