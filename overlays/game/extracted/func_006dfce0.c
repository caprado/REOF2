void func_006dfce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a1);                                       // 0x006dfce0: lbu $v1, 0($a1)
    v0 = *(uint8_t*)((a0) + 0x14);                              // 0x006dfce4: lbu $v0, 0x14($a0)
    if (v1 != v0) goto label_0x6dfd2c;                          // 0x006dfce8: bne $v1, $v0, 0x6dfd2c
    v0 = 0;                                                     // 0x006dfcec: move $v0, $zero
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x006dfcf0: lbu $v1, 1($a1)
    v0 = *(uint8_t*)((a0) + 0x16);                              // 0x006dfcf4: lbu $v0, 0x16($a0)
    if (v1 != v0) goto label_0x6dfd28;                          // 0x006dfcf8: bne $v1, $v0, 0x6dfd28
    /* nop */                                                   // 0x006dfcfc: nop 
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x006dfd00: lbu $v1, 2($a1)
    v0 = *(uint8_t*)((a0) + 0x18);                              // 0x006dfd04: lbu $v0, 0x18($a0)
    if (v1 != v0) goto label_0x6dfd28;                          // 0x006dfd08: bne $v1, $v0, 0x6dfd28
    /* nop */                                                   // 0x006dfd0c: nop 
    v1 = *(uint8_t*)((a1) + 3);                                 // 0x006dfd10: lbu $v1, 3($a1)
    v0 = *(uint8_t*)((a0) + 0x1a);                              // 0x006dfd14: lbu $v0, 0x1a($a0)
    if (v1 != v0) goto label_0x6dfd28;                          // 0x006dfd18: bne $v1, $v0, 0x6dfd28
    v0 = 1;                                                     // 0x006dfd1c: addiu $v0, $zero, 1
    goto label_0x6dfd2c;                                        // 0x006dfd20: b 0x6dfd2c
    /* nop */                                                   // 0x006dfd24: nop 
label_0x6dfd28:
    v0 = 0;                                                     // 0x006dfd28: move $v0, $zero
label_0x6dfd2c:
    return;                                                     // 0x006dfd2c: jr $ra
}