void func_00576490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x5764a8;                                        // 0x00576490: b 0x5764a8
    v0 = 0x2f;                                                  // 0x00576494: addiu $v0, $zero, 0x2f
label_0x576498:
    if (at != 0) goto label_0x5764a8;                           // 0x00576498: bnez $at, 0x5764a8
    /* nop */                                                   // 0x0057649c: nop 
    goto label_0x5764bc;                                        // 0x005764a0: b 0x5764bc
    v0 = 0;                                                     // 0x005764a4: move $v0, $zero
label_0x5764a8:
    a1 = a1 + -1;                                               // 0x005764a8: addiu $a1, $a1, -1
    v1 = *(int8_t*)(a1);                                        // 0x005764ac: lb $v1, 0($a1)
    if (v1 != v0) goto label_0x576498;                          // 0x005764b0: bne $v1, $v0, 0x576498
    at = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x005764b4: sltu $at, $a0, $a1
    v0 = a1;                                                    // 0x005764b8: move $v0, $a1
label_0x5764bc:
    return;                                                     // 0x005764bc: jr $ra
}