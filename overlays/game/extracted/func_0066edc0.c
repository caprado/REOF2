void func_0066edc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int32_t*)(a0);                                       // 0x0066edc0: lw $a0, 0($a0)
    v0 = ((unsigned)a0 < (unsigned)0x20) ? 1 : 0;               // 0x0066edc4: sltiu $v0, $a0, 0x20
    if (v0 != 0) goto label_0x66edd8;                           // 0x0066edc8: bnez $v0, 0x66edd8
    v1 = a0 << 1;                                               // 0x0066edcc: sll $v1, $a0, 1
    goto label_0x66ee24;                                        // 0x0066edd0: b 0x66ee24
    v0 = 0;                                                     // 0x0066edd4: move $v0, $zero
label_0x66edd8:
    v0 = 0x39 << 16;                                            // 0x0066edd8: lui $v0, 0x39
    v1 = v1 + a0;                                               // 0x0066eddc: addu $v1, $v1, $a0
    v0 = 0x00395890;  // v0 + 0x5890                            // 0x0066ede0: addiu $v0, $v0, 0x5890
    v1 = v1 << 2;                                               // 0x0066ede4: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0066ede8: addu $v1, $v1, $a0
    a0 = v1 << 3;                                               // 0x0066edec: sll $a0, $v1, 3
    v0 = v0 + a0;                                               // 0x0066edf0: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x0066edf4: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x66ee08;                           // 0x0066edf8: bnez $v0, 0x66ee08
    v0 = 0;                                                     // 0x0066edfc: move $v0, $zero
    goto label_0x66ee24;                                        // 0x0066ee00: b 0x66ee24
    /* nop */                                                   // 0x0066ee04: nop 
label_0x66ee08:
    v1 = 0x39 << 16;                                            // 0x0066ee08: lui $v1, 0x39
    v0 = 0;                                                     // 0x0066ee0c: move $v0, $zero
    v1 = 0x00395891;  // v1 + 0x5891                            // 0x0066ee10: addiu $v1, $v1, 0x5891
    a0 = v1 + a0;                                               // 0x0066ee14: addu $a0, $v1, $a0
    v1 = *(uint8_t*)(a0);                                       // 0x0066ee18: lbu $v1, 0($a0)
    v1 = v1 | 1;                                                // 0x0066ee1c: ori $v1, $v1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x0066ee20: sb $v1, 0($a0)
label_0x66ee24:
    return;                                                     // 0x0066ee24: jr $ra
}