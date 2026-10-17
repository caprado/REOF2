void func_006de938() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006de938: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006de93c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006de940: sd $s4, 0x40($sp)
    s3 = a0;                                                    // 0x006de944: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006de948: sd $s2, 0x20($sp)
    s4 = 0x71 << 16;                                            // 0x006de94c: lui $s4, 0x71
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006de950: sd $ra, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006de954: sd $s1, 0x10($sp)
    func_006deaf8();  // 6deaf8                                 // 0x006de958: jal 0x6deaf8
    *(uint64_t*)(sp) = s0;                                      // 0x006de95c: sd $s0, 0($sp)
    s2 = v0;                                                    // 0x006de960: move $s2, $v0
    a0 = 9;                                                     // 0x006de964: addiu $a0, $zero, 9
    a1 = 0x18;                                                  // 0x006de968: addiu $a1, $zero, 0x18
    a2 = 0x0070c598;  // s4 + -0x3a68                           // 0x006de96c: addiu $a2, $s4, -0x3a68
    func_006dec68();  // 6dec68                                 // 0x006de970: jal 0x6dec68
    a3 = 0x74;                                                  // 0x006de974: addiu $a3, $zero, 0x74
    if (s3 == 0) goto label_0x6de9c0;                           // 0x006de978: beqz $s3, 0x6de9c0
    s1 = 0x70 << 16;                                            // 0x006de97c: lui $s1, 0x70
    if (s2 <= 0) goto label_0x6de9bc;                           // 0x006de980: blez $s2, 0x6de9bc
    s1 = 0;                                                     // 0x006de984: move $s1, $zero
label_0x6de988:
    func_006de8d0();  // 6de8d0                                 // 0x006de988: jal 0x6de8d0
    a0 = s1;                                                    // 0x006de98c: move $a0, $s1
    s0 = v0;                                                    // 0x006de990: move $s0, $v0
    if (s0 == 0) goto label_0x6de9ac;                           // 0x006de994: beqz $s0, 0x6de9ac
    a0 = s0;                                                    // 0x006de998: move $a0, $s0
    func_0010ab20();  // 10ab20                                 // 0x006de99c: jal 0x10ab20
    a1 = s3;                                                    // 0x006de9a0: move $a1, $s3
    if (v0 == 0) goto label_0x6dea20;                           // 0x006de9a4: beqz $v0, 0x6dea20
    a2 = s4 + -0x3a68;                                          // 0x006de9a8: addiu $a2, $s4, -0x3a68
label_0x6de9ac:
    s1 = s1 + 1;                                                // 0x006de9ac: addiu $s1, $s1, 1
    v0 = (s1 < s2) ? 1 : 0;                                     // 0x006de9b0: slt $v0, $s1, $s2
    if (v0 != 0) goto label_0x6de988;                           // 0x006de9b4: bnez $v0, 0x6de988
    /* nop */                                                   // 0x006de9b8: nop 
label_0x6de9bc:
    s1 = 0x70 << 16;                                            // 0x006de9bc: lui $s1, 0x70
label_0x6de9c0:
    v0 = g_0070767c;  // Global at 0x0070767c                   // 0x006de9c0: lw $v0, 0x767c($s1)
    if (v0 != 0) goto label_0x6de9dc;                           // 0x006de9c4: bnez $v0, 0x6de9dc
    /* nop */                                                   // 0x006de9c8: nop 
    func_006f7f90();  // 6f7f90                                 // 0x006de9cc: jal 0x6f7f90
    a0 = 0;                                                     // 0x006de9d0: move $a0, $zero
    if (v0 == 0) goto label_0x6de9f0;                           // 0x006de9d4: beqz $v0, 0x6de9f0
    g_0070767c = v0;  // Global at 0x0070767c                   // 0x006de9d8: sw $v0, 0x767c($s1)
label_0x6de9dc:
    func_006ca670();  // 6ca670                                 // 0x006de9dc: jal 0x6ca670
    a0 = s3;                                                    // 0x006de9e0: move $a0, $s3
    s0 = v0;                                                    // 0x006de9e4: move $s0, $v0
    if (s0 != 0) goto label_0x6de9f8;                           // 0x006de9e8: bnez $s0, 0x6de9f8
    a0 = g_0070767c;  // Global at 0x0070767c                   // 0x006de9ec: lw $a0, 0x767c($s1)
label_0x6de9f0:
    goto label_0x6dea1c;                                        // 0x006de9f0: b 0x6dea1c
    s1 = 0;                                                     // 0x006de9f4: move $s1, $zero
label_0x6de9f8:
    func_006f83b8();  // 6f83b8                                 // 0x006de9f8: jal 0x6f83b8
    a1 = s0;                                                    // 0x006de9fc: move $a1, $s0
    s1 = v0;                                                    // 0x006dea00: move $s1, $v0
    if (s1 != 0) { s1 = s1 + 0x1a; goto label_0x6dea1c; }       // 0x006dea04: bnezl $s1, 0x6dea1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006dea08: addiu $s1, $s1, 0x1a
    func_006defa8();  // 6defa8                                 // 0x006dea0c: jal 0x6defa8
    a0 = s0;                                                    // 0x006dea10: move $a0, $s0
    goto label_0x6dea20;                                        // 0x006dea14: b 0x6dea20
    a2 = s4 + -0x3a68;                                          // 0x006dea18: addiu $a2, $s4, -0x3a68
label_0x6dea1c:
    a2 = s4 + -0x3a68;                                          // 0x006dea1c: addiu $a2, $s4, -0x3a68
label_0x6dea20:
    a0 = 0xa;                                                   // 0x006dea20: addiu $a0, $zero, 0xa
    a1 = 0x18;                                                  // 0x006dea24: addiu $a1, $zero, 0x18
    func_006dec68();  // 6dec68                                 // 0x006dea28: jal 0x6dec68
    a3 = 0xa5;                                                  // 0x006dea2c: addiu $a3, $zero, 0xa5
    v0 = s1;                                                    // 0x006dea30: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006dea34: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006dea38: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006dea3c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dea40: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dea44: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dea48: ld $s0, 0($sp)
    return;                                                     // 0x006dea4c: jr $ra
    sp = sp + 0x60;                                             // 0x006dea50: addiu $sp, $sp, 0x60
}