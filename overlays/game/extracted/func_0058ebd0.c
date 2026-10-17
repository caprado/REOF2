void func_0058ebd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x0058ebd0: lui $at, 0x49
    v0 = g_004912be;  // Global at 0x004912be                   // 0x0058ebd4: lbu $v0, 0x12be($at)
    if (v0 != 0) goto label_0x58ec18;                           // 0x0058ebd8: bnez $v0, 0x58ec18
    v0 = 1;                                                     // 0x0058ebdc: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x0058ebe0: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x0058ebe4: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x0058ebe8: lbu $a1, 0x12bd($at)
    v1 = 0x0047c8e8;  // v1 + -0x3718                           // 0x0058ebec: addiu $v1, $v1, -0x3718
    v0 = 0x800 << 16;                                           // 0x0058ebf0: lui $v0, 0x800
    a0 = a1 << 4;                                               // 0x0058ebf4: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0058ebf8: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0058ebfc: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0058ec00: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0058ec04: lw $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x0058ec08: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x58ec18;                           // 0x0058ec0c: beqz $v0, 0x58ec18
    v0 = 0;                                                     // 0x0058ec10: move $v0, $zero
    v0 = 1;                                                     // 0x0058ec14: addiu $v0, $zero, 1
label_0x58ec18:
    return;                                                     // 0x0058ec18: jr $ra
}