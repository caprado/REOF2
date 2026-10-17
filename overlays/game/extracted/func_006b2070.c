void func_006b2070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x40);                              // 0x006b2070: lbu $v1, 0x40($a0)
    v1 = v1 + 1;                                                // 0x006b2074: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0x40) = v1;                              // 0x006b2078: sb $v1, 0x40($a0)
    v1 = *(uint8_t*)((a0) + 0x40);                              // 0x006b207c: lbu $v1, 0x40($a0)
    v1 = a1 + v1;                                               // 0x006b2080: addu $v1, $a1, $v1
    v1 = *(int8_t*)(v1);                                        // 0x006b2084: lb $v1, 0($v1)
    if (v1 >= 0) goto label_0x6b2094;                           // 0x006b2088: bgez $v1, 0x6b2094
    /* nop */                                                   // 0x006b208c: nop 
    *(uint8_t*)((a0) + 0x40) = 0;                               // 0x006b2090: sb $zero, 0x40($a0)
label_0x6b2094:
    return;                                                     // 0x006b2094: jr $ra
}