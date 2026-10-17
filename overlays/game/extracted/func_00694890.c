void func_00694890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x76 << 16;                                            // 0x00694890: lui $a1, 0x76
    v0 = 0;                                                     // 0x00694894: move $v0, $zero
    a1 = 0x0075e120;  // a1 + -0x1ee0                           // 0x00694898: addiu $a1, $a1, -0x1ee0
    goto label_0x6948d4;                                        // 0x0069489c: b 0x6948d4
    a2 = 0;                                                     // 0x006948a0: move $a2, $zero
label_0x6948a4:
    v1 = *(int16_t*)(a1);                                       // 0x006948a4: lh $v1, 0($a1)
    if (v1 != a0) goto label_0x6948b8;                          // 0x006948a8: bne $v1, $a0, 0x6948b8
    /* nop */                                                   // 0x006948ac: nop 
    goto label_0x6948e0;                                        // 0x006948b0: b 0x6948e0
    v0 = a1;                                                    // 0x006948b4: move $v0, $a1
label_0x6948b8:
    if (v0 != 0) goto label_0x6948cc;                           // 0x006948b8: bnez $v0, 0x6948cc
    /* nop */                                                   // 0x006948bc: nop 
    if (v1 >= 0) goto label_0x6948cc;                           // 0x006948c0: bgez $v1, 0x6948cc
    /* nop */                                                   // 0x006948c4: nop 
    v0 = a1;                                                    // 0x006948c8: move $v0, $a1
label_0x6948cc:
    a2 = a2 + 1;                                                // 0x006948cc: addiu $a2, $a2, 1
    a1 = a1 + 4;                                                // 0x006948d0: addiu $a1, $a1, 4
label_0x6948d4:
    v1 = (a2 < 0x3e8) ? 1 : 0;                                  // 0x006948d4: slti $v1, $a2, 0x3e8
    if (v1 != 0) goto label_0x6948a4;                           // 0x006948d8: bnez $v1, 0x6948a4
    /* nop */                                                   // 0x006948dc: nop 
label_0x6948e0:
    if (v0 == 0) goto label_0x6948ec;                           // 0x006948e0: beqz $v0, 0x6948ec
    /* nop */                                                   // 0x006948e4: nop 
    *(uint16_t*)(v0) = a0;                                      // 0x006948e8: sh $a0, 0($v0)
label_0x6948ec:
    return;                                                     // 0x006948ec: jr $ra
}