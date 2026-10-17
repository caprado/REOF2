void func_00671710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x00671710: lui $at, 0x49
    t2 = *(int32_t*)(a0);                                       // 0x00671714: lw $t2, 0($a0)
    t1 = g_004912bd;  // Global at 0x004912bd                   // 0x00671718: lbu $t1, 0x12bd($at)
    a2 = 0x48 << 16;                                            // 0x0067171c: lui $a2, 0x48
    a1 = 0x48 << 16;                                            // 0x00671720: lui $a1, 0x48
    v1 = 0x48 << 16;                                            // 0x00671724: lui $v1, 0x48
    a2 = 0x0047c804;  // a2 + -0x37fc                           // 0x00671728: addiu $a2, $a2, -0x37fc
    a3 = 1;                                                     // 0x0067172c: addiu $a3, $zero, 1
    a1 = 0x0047c805;  // a1 + -0x37fb                           // 0x00671730: addiu $a1, $a1, -0x37fb
    v1 = 0x0047c806;  // v1 + -0x37fa                           // 0x00671734: addiu $v1, $v1, -0x37fa
    v0 = 0;                                                     // 0x00671738: move $v0, $zero
    a0 = 0 | 0xffff;                                            // 0x0067173c: ori $a0, $zero, 0xffff
    t0 = t1 << 4;                                               // 0x00671740: sll $t0, $t1, 4
    t0 = t0 + t1;                                               // 0x00671744: addu $t0, $t0, $t1
    t0 = t0 << 8;                                               // 0x00671748: sll $t0, $t0, 8
    a2 = a2 + t0;                                               // 0x0067174c: addu $a2, $a2, $t0
    a1 = a1 + t0;                                               // 0x00671750: addu $a1, $a1, $t0
    *(uint8_t*)(a2) = a3;                                       // 0x00671754: sb $a3, 0($a2)
    v1 = v1 + t0;                                               // 0x00671758: addu $v1, $v1, $t0
    *(uint8_t*)(a1) = t2;                                       // 0x0067175c: sb $t2, 0($a1)
    return;                                                     // 0x00671760: jr $ra
    *(uint16_t*)(v1) = a0;                                      // 0x00671764: sh $a0, 0($v1)
}