void func_006fa8a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x75 << 16;                                            // 0x006fa8a0: lui $at, 0x75
    a2 = 0;                                                     // 0x006fa8a4: move $a2, $zero
    a1 = g_00755924;  // Global at 0x00755924                   // 0x006fa8a8: lw $a1, 0x5924($at)
label_0x6fa8ac:
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x006fa8ac: lh $v1, 0x12($a0)
    if (a2 != v1) goto label_0x6fa8bc;                          // 0x006fa8b0: bne $a2, $v1, 0x6fa8bc
    t0 = 0x37;                                                  // 0x006fa8b4: addiu $t0, $zero, 0x37
    t0 = 0x31;                                                  // 0x006fa8b8: addiu $t0, $zero, 0x31
label_0x6fa8bc:
    a3 = a2 << 1;                                               // 0x006fa8bc: sll $a3, $a2, 1
    v1 = a3 + a2;                                               // 0x006fa8c0: addu $v1, $a3, $a2
    v1 = v1 << 1;                                               // 0x006fa8c4: sll $v1, $v1, 1
    a3 = a0 + a3;                                               // 0x006fa8c8: addu $a3, $a0, $a3
    v1 = a1 + v1;                                               // 0x006fa8cc: addu $v1, $a1, $v1
    *(uint8_t*)((v1) + 8) = t0;                                 // 0x006fa8d0: sb $t0, 8($v1)
    a3 = *(int16_t*)((a3) + 0x14);                              // 0x006fa8d4: lh $a3, 0x14($a3)
    at = (a3 < 0xa) ? 1 : 0;                                    // 0x006fa8d8: slti $at, $a3, 0xa
    if (at == 0) goto label_0x6fa90c;                           // 0x006fa8dc: beqz $at, 0x6fa90c
    /* nop */                                                   // 0x006fa8e0: nop 
    t1 = g_0024a414;  // Global at 0x0024a414 (gp-0x6cdc)       // 0x006fa8e4: lbu $t1, -0x6cdc($gp)
    a3 = a3 & 0xff;                                             // 0x006fa8e8: andi $a3, $a3, 0xff
    t0 = g_0024a415;  // Global at 0x0024a415 (gp-0x6cdb)       // 0x006fa8ec: lbu $t0, -0x6cdb($gp)
    t1 = t1 << 8;                                               // 0x006fa8f0: sll $t1, $t1, 8
    t1 = t1 & 0xffff;                                           // 0x006fa8f4: andi $t1, $t1, 0xffff
    t0 = t1 | t0;                                               // 0x006fa8f8: or $t0, $t1, $t0
    t0 = t0 & 0xffff;                                           // 0x006fa8fc: andi $t0, $t0, 0xffff
    a3 = t0 + a3;                                               // 0x006fa900: addu $a3, $t0, $a3
    goto label_0x6fa934;                                        // 0x006fa904: b 0x6fa934
    a3 = a3 & 0xffff;                                           // 0x006fa908: andi $a3, $a3, 0xffff
label_0x6fa90c:
    t1 = g_0024a418;  // Global at 0x0024a418 (gp-0x6cd8)       // 0x006fa90c: lbu $t1, -0x6cd8($gp)
    a3 = a3 + -0xa;                                             // 0x006fa910: addiu $a3, $a3, -0xa
    t0 = g_0024a419;  // Global at 0x0024a419 (gp-0x6cd7)       // 0x006fa914: lbu $t0, -0x6cd7($gp)
    a3 = a3 & 0xff;                                             // 0x006fa918: andi $a3, $a3, 0xff
    t1 = t1 << 8;                                               // 0x006fa91c: sll $t1, $t1, 8
    t1 = t1 & 0xffff;                                           // 0x006fa920: andi $t1, $t1, 0xffff
    t0 = t1 | t0;                                               // 0x006fa924: or $t0, $t1, $t0
    t0 = t0 & 0xffff;                                           // 0x006fa928: andi $t0, $t0, 0xffff
    a3 = t0 + a3;                                               // 0x006fa92c: addu $a3, $t0, $a3
    a3 = a3 & 0xffff;                                           // 0x006fa930: andi $a3, $a3, 0xffff
label_0x6fa934:
    t1 = a3 & 0xffff;                                           // 0x006fa934: andi $t1, $a3, 0xffff
    a2 = a2 + 1;                                                // 0x006fa938: addiu $a2, $a2, 1
    t0 = t1 >> 8;                                               // 0x006fa93c: sra $t0, $t1, 8
    a3 = (a2 < 4) ? 1 : 0;                                      // 0x006fa940: slti $a3, $a2, 4
    *(uint8_t*)((v1) + 0xa) = t0;                               // 0x006fa944: sb $t0, 0xa($v1)
    if (a3 != 0) goto label_0x6fa8ac;                           // 0x006fa948: bnez $a3, 0x6fa8ac
    *(uint8_t*)((v1) + 0xb) = t1;                               // 0x006fa94c: sb $t1, 0xb($v1)
    return;                                                     // 0x006fa950: jr $ra
}