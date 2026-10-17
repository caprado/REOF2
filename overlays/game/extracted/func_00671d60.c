void func_00671d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x00671d60: lui $at, 0x49
    a2 = 0x48 << 16;                                            // 0x00671d64: lui $a2, 0x48
    t1 = g_004912bd;  // Global at 0x004912bd                   // 0x00671d68: lbu $t1, 0x12bd($at)
    a1 = 0x48 << 16;                                            // 0x00671d6c: lui $a1, 0x48
    v1 = 0x48 << 16;                                            // 0x00671d70: lui $v1, 0x48
    t2 = *(int32_t*)(a0);                                       // 0x00671d74: lw $t2, 0($a0)
    a2 = 0x0047c804;  // a2 + -0x37fc                           // 0x00671d78: addiu $a2, $a2, -0x37fc
    a3 = 1;                                                     // 0x00671d7c: addiu $a3, $zero, 1
    a1 = 0x0047c805;  // a1 + -0x37fb                           // 0x00671d80: addiu $a1, $a1, -0x37fb
    v1 = 0x0047c806;  // v1 + -0x37fa                           // 0x00671d84: addiu $v1, $v1, -0x37fa
    v0 = 0;                                                     // 0x00671d88: move $v0, $zero
    t0 = t1 << 4;                                               // 0x00671d8c: sll $t0, $t1, 4
    t0 = t0 + t1;                                               // 0x00671d90: addu $t0, $t0, $t1
    t0 = t0 << 8;                                               // 0x00671d94: sll $t0, $t0, 8
    a2 = a2 + t0;                                               // 0x00671d98: addu $a2, $a2, $t0
    a1 = a1 + t0;                                               // 0x00671d9c: addu $a1, $a1, $t0
    *(uint8_t*)(a2) = a3;                                       // 0x00671da0: sb $a3, 0($a2)
    v1 = v1 + t0;                                               // 0x00671da4: addu $v1, $v1, $t0
    *(uint8_t*)(a1) = t2;                                       // 0x00671da8: sb $t2, 0($a1)
    a0 = *(int32_t*)((a0) + 4);                                 // 0x00671dac: lw $a0, 4($a0)
    return;                                                     // 0x00671db0: jr $ra
    *(uint16_t*)(v1) = a0;                                      // 0x00671db4: sh $a0, 0($v1)
}