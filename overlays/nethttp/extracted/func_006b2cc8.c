void func_006b2cc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x006b2cc8: move $a1, $a0
    v0 = *(uint8_t*)(a1);                                       // 0x006b2ccc: lbu $v0, 0($a1)
    if (v0 == 0) goto label_0x6b2d00;                           // 0x006b2cd0: beqz $v0, 0x6b2d00
    a2 = 0;                                                     // 0x006b2cd4: move $a2, $zero
    a3 = 0x70 << 16;                                            // 0x006b2cd8: lui $a3, 0x70
    /* nop */                                                   // 0x006b2cdc: nop 
label_0x6b2ce0:
    v1 = *(uint8_t*)(a1);                                       // 0x006b2ce0: lbu $v1, 0($a1)
    v0 = a3 + 0x4000;                                           // 0x006b2ce4: addiu $v0, $a3, 0x4000
    a1 = a1 + 1;                                                // 0x006b2ce8: addiu $a1, $a1, 1
    v1 = v1 + v0;                                               // 0x006b2cec: addu $v1, $v1, $v0
    a0 = *(uint8_t*)(a1);                                       // 0x006b2cf0: lbu $a0, 0($a1)
    v0 = *(int8_t*)(v1);                                        // 0x006b2cf4: lb $v0, 0($v1)
    if (a0 != 0) goto label_0x6b2ce0;                           // 0x006b2cf8: bnez $a0, 0x6b2ce0
    a2 = a2 + v0;                                               // 0x006b2cfc: addu $a2, $a2, $v0
label_0x6b2d00:
    return;                                                     // 0x006b2d00: jr $ra
    v0 = a2;                                                    // 0x006b2d04: move $v0, $a2
}