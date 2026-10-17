void func_00704c00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) { a0 = 0x204; goto label_0x704c2c; }           // 0x00704c00: beqzl $a0, 0x704c2c
    /* (delay slot executed only when the branch above is taken) */  // 0x00704c04: addiu $a0, $zero, 0x204
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x00704c08: lw $v0, 0x34($a0)
    if (v0 != a0) goto label_0x704c2c;                          // 0x00704c0c: bne $v0, $a0, 0x704c2c
    a0 = 0x204;                                                 // 0x00704c10: addiu $a0, $zero, 0x204
    v1 = *(int32_t*)((v0) + 0x30);                              // 0x00704c14: lw $v1, 0x30($v0)
    v0 = 0x74 << 16;                                            // 0x00704c18: lui $v0, 0x74
    v0 = 0x007454b8;  // v0 + 0x54b8                            // 0x00704c1c: addiu $v0, $v0, 0x54b8
    if (v1 == v0) goto label_0x704c2c;                          // 0x00704c20: beq $v1, $v0, 0x704c2c
    a0 = 0;                                                     // 0x00704c24: move $a0, $zero
    a0 = 0x204;                                                 // 0x00704c28: addiu $a0, $zero, 0x204
label_0x704c2c:
    return;                                                     // 0x00704c2c: jr $ra
    v0 = a0;                                                    // 0x00704c30: move $v0, $a0
}