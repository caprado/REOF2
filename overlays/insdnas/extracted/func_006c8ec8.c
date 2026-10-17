void func_006c8ec8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006c8ec8: move $a2, $a0
    /* nop */                                                   // 0x006c8ecc: nop 
label_0x6c8ed0:
    v0 = *(uint8_t*)(a1);                                       // 0x006c8ed0: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006c8ed4: addiu $a1, $a1, 1
    v1 = v0 << 0x18;                                            // 0x006c8ed8: sll $v1, $v0, 0x18
    *(uint8_t*)(a0) = v0;                                       // 0x006c8edc: sb $v0, 0($a0)
    /* nop */                                                   // 0x006c8ee0: nop 
    if (v1 != 0) goto label_0x6c8ed0;                           // 0x006c8ee4: bnez $v1, 0x6c8ed0
    a0 = a0 + 1;                                                // 0x006c8ee8: addiu $a0, $a0, 1
    return;                                                     // 0x006c8eec: jr $ra
    v0 = a2;                                                    // 0x006c8ef0: move $v0, $a2
}