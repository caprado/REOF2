void func_006c6bc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x70 << 16;                                            // 0x006c6bc8: lui $v1, 0x70
    v0 = g_007043a8;  // Global at 0x007043a8                   // 0x006c6bcc: lw $v0, 0x43a8($v1)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x006c6bd0: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x6c6be4;                           // 0x006c6bd4: bnez $v0, 0x6c6be4
    v0 = 0x71 << 16;                                            // 0x006c6bd8: lui $v0, 0x71
    return;                                                     // 0x006c6bdc: jr $ra
    v0 = 0;                                                     // 0x006c6be0: move $v0, $zero
label_0x6c6be4:
    v1 = a0 << 4;                                               // 0x006c6be4: sll $v1, $a0, 4
    v0 = 0x0070f230;  // v0 + -0xdd0                            // 0x006c6be8: addiu $v0, $v0, -0xdd0
    return;                                                     // 0x006c6bec: jr $ra
    v0 = v1 + v0;                                               // 0x006c6bf0: addu $v0, $v1, $v0
}