void func_00660c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x00660c70: lui $at, 0x49
    t0 = 0x75 << 16;                                            // 0x00660c74: lui $t0, 0x75
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00660c78: lbu $v1, 0x12bd($at)
    t0 = 0x007574b8;  // t0 + 0x74b8                            // 0x00660c7c: addiu $t0, $t0, 0x74b8
    a3 = 0;                                                     // 0x00660c80: move $a3, $zero
    v0 = 1;                                                     // 0x00660c84: addiu $v0, $zero, 1
    goto label_0x660cd0;                                        // 0x00660c88: b 0x660cd0
    a2 = v1 + 1;                                                // 0x00660c8c: addiu $a2, $v1, 1
label_0x660c90:
    v1 = *(uint8_t*)(t0);                                       // 0x00660c90: lbu $v1, 0($t0)
    if (v1 != v0) goto label_0x660cc8;                          // 0x00660c94: bne $v1, $v0, 0x660cc8
    /* nop */                                                   // 0x00660c98: nop 
    v1 = *(uint8_t*)((t0) + 1);                                 // 0x00660c9c: lbu $v1, 1($t0)
    if (v1 != a0) goto label_0x660cc8;                          // 0x00660ca0: bne $v1, $a0, 0x660cc8
    /* nop */                                                   // 0x00660ca4: nop 
    v1 = *(int16_t*)((t0) + 4);                                 // 0x00660ca8: lh $v1, 4($t0)
    if (v1 != a1) goto label_0x660cc8;                          // 0x00660cac: bne $v1, $a1, 0x660cc8
    /* nop */                                                   // 0x00660cb0: nop 
    v1 = *(uint8_t*)((t0) + 3);                                 // 0x00660cb4: lbu $v1, 3($t0)
    if (v1 != a2) goto label_0x660cc8;                          // 0x00660cb8: bne $v1, $a2, 0x660cc8
    /* nop */                                                   // 0x00660cbc: nop 
    goto label_0x660ce0;                                        // 0x00660cc0: b 0x660ce0
    /* nop */                                                   // 0x00660cc4: nop 
label_0x660cc8:
    a3 = a3 + 1;                                                // 0x00660cc8: addiu $a3, $a3, 1
    t0 = t0 + 0x1c;                                             // 0x00660ccc: addiu $t0, $t0, 0x1c
label_0x660cd0:
    v1 = (a3 < 0x40) ? 1 : 0;                                   // 0x00660cd0: slti $v1, $a3, 0x40
    if (v1 != 0) goto label_0x660c90;                           // 0x00660cd4: bnez $v1, 0x660c90
    /* nop */                                                   // 0x00660cd8: nop 
    v0 = 0;                                                     // 0x00660cdc: move $v0, $zero
label_0x660ce0:
    return;                                                     // 0x00660ce0: jr $ra
}