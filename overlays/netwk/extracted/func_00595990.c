void func_00595990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00595990: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00595994: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00595998: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059599c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005959a0: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x005959a4: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005959a8: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x005959ac: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x005959b0: sq $s0, 0($sp)
    s0 = 0x69 << 16;                                            // 0x005959b4: lui $s0, 0x69
    goto label_0x595a2c;                                        // 0x005959b8: b 0x595a2c
    s0 = 0x006950a0;  // s0 + 0x50a0                            // 0x005959bc: addiu $s0, $s0, 0x50a0
label_0x5959c0:
    v0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x005959c0: lw $v0, -0x5d14($gp)
    if (s2 != v0) goto label_0x5959fc;                          // 0x005959c4: bne $s2, $v0, 0x5959fc
    a0 = s2;                                                    // 0x005959c8: move $a0, $s2
    a0 = s2;                                                    // 0x005959cc: move $a0, $s2
    a1 = s1;                                                    // 0x005959d0: move $a1, $s1
    func_00595a60();  // 595a60                                 // 0x005959d4: jal 0x595a60
    a2 = s0;                                                    // 0x005959d8: move $a2, $s0
    s4 = v0;                                                    // 0x005959dc: move $s4, $v0
    a0 = s0;                                                    // 0x005959e0: move $a0, $s0
    a1 = s4;                                                    // 0x005959e4: move $a1, $s4
    a2 = 7;                                                     // 0x005959e8: addiu $a2, $zero, 7
    func_0059d200();  // 59d200                                 // 0x005959ec: jal 0x59d200
    g_0024b3d8 = s1;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x005959f0: sw $s1, -0x5d18($gp)
    goto label_0x595a20;                                        // 0x005959f4: b 0x595a20
    v0 = s4 << 1;                                               // 0x005959f8: sll $v0, $s4, 1
label_0x5959fc:
    a1 = s1;                                                    // 0x005959fc: move $a1, $s1
    func_00595b00();  // 595b00                                 // 0x00595a00: jal 0x595b00
    a2 = s0;                                                    // 0x00595a04: move $a2, $s0
    s4 = v0;                                                    // 0x00595a08: move $s4, $v0
    a0 = s0;                                                    // 0x00595a0c: move $a0, $s0
    a1 = s4;                                                    // 0x00595a10: move $a1, $s4
    func_0059d200();  // 59d200                                 // 0x00595a14: jal 0x59d200
    a2 = 6;                                                     // 0x00595a18: addiu $a2, $zero, 6
    v0 = s4 << 1;                                               // 0x00595a1c: sll $v0, $s4, 1
label_0x595a20:
    s2 = s2 + s1;                                               // 0x00595a20: addu $s2, $s2, $s1
    s0 = s0 + v0;                                               // 0x00595a24: addu $s0, $s0, $v0
    s3 = s3 + s4;                                               // 0x00595a28: addu $s3, $s3, $s4
label_0x595a2c:
    func_0059b5f0();  // 59b5f0                                 // 0x00595a2c: jal 0x59b5f0
    a0 = s2;                                                    // 0x00595a30: move $a0, $s2
    if (v0 != 0) goto label_0x5959c0;                           // 0x00595a34: bnez $v0, 0x5959c0
    s1 = v0;                                                    // 0x00595a38: move $s1, $v0
    v0 = s3;                                                    // 0x00595a3c: move $v0, $s3
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00595a40: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00595a44: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00595a48: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00595a4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00595a50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00595a54: lq $s0, 0($sp)
    return;                                                     // 0x00595a58: jr $ra
    sp = sp + 0x60;                                             // 0x00595a5c: addiu $sp, $sp, 0x60
}