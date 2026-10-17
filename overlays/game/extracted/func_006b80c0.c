void func_006b80c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x006b80c0: lui $at, 0x31
    v0 = 0xa;                                                   // 0x006b80c4: addiu $v0, $zero, 0xa
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x006b80c8: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x6b8120;                          // 0x006b80cc: bne $v1, $v0, 0x6b8120
    v0 = 0;                                                     // 0x006b80d0: move $v0, $zero
    at = 0x31 << 16;                                            // 0x006b80d4: lui $at, 0x31
    v0 = 4;                                                     // 0x006b80d8: addiu $v0, $zero, 4
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006b80dc: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x6b811c;                          // 0x006b80e0: bne $v1, $v0, 0x6b811c
    at = 0x49 << 16;                                            // 0x006b80e4: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006b80e8: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006b80ec: lbu $a1, 0x12bd($at)
    v1 = 0x0047c8e0;  // v1 + -0x3720                           // 0x006b80f0: addiu $v1, $v1, -0x3720
    v0 = 2;                                                     // 0x006b80f4: addiu $v0, $zero, 2
    a0 = a1 << 4;                                               // 0x006b80f8: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006b80fc: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006b8100: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006b8104: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006b8108: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x6b811c;                          // 0x006b810c: bne $v1, $v0, 0x6b811c
    v0 = 1;                                                     // 0x006b8110: addiu $v0, $zero, 1
    goto label_0x6b8120;                                        // 0x006b8114: b 0x6b8120
    /* nop */                                                   // 0x006b8118: nop 
label_0x6b811c:
    v0 = 0;                                                     // 0x006b811c: move $v0, $zero
label_0x6b8120:
    return;                                                     // 0x006b8120: jr $ra
}