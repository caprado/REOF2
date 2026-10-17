void func_00586d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586d00: lw $v0, -0x5d74($gp)
    at = 0 | 0xe96a;                                            // 0x00586d04: ori $at, $zero, 0xe96a
    v1 = v0 + at;                                               // 0x00586d08: addu $v1, $v0, $at
    v0 = *(uint8_t*)(v1);                                       // 0x00586d0c: lbu $v0, 0($v1)
    if (v0 == 0) goto label_0x586d20;                           // 0x00586d10: beqz $v0, 0x586d20
    /* nop */                                                   // 0x00586d14: nop 
    v0 = v0 + -1;                                               // 0x00586d18: addiu $v0, $v0, -1
    *(uint8_t*)(v1) = v0;                                       // 0x00586d1c: sb $v0, 0($v1)
label_0x586d20:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586d20: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00586d24: lui $at, 1
    at = v1 + at;                                               // 0x00586d28: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x1696);                           // 0x00586d2c: lbu $v0, -0x1696($at)
    v0 = v0 << 8;                                               // 0x00586d30: sll $v0, $v0, 8
    at = 0 | 0xd96a;                                            // 0x00586d34: ori $at, $zero, 0xd96a
    v0 = v1 + v0;                                               // 0x00586d38: addu $v0, $v1, $v0
    return;                                                     // 0x00586d3c: jr $ra
    v0 = v0 + at;                                               // 0x00586d40: addu $v0, $v0, $at
}