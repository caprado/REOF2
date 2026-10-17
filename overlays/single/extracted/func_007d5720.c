void func_007d5720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d5720: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d5724: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d5728: sq $s1, 0x10($sp)
    if (a0 < 0) goto label_0x7d5740;                            // 0x007d572c: bltz $a0, 0x7d5740
    *(vec128_t*)(sp) = s0;                                      // 0x007d5730: sq $s0, 0($sp)
    at = (a0 < 0x11) ? 1 : 0;                                   // 0x007d5734: slti $at, $a0, 0x11
    if (at != 0) goto label_0x7d5748;                           // 0x007d5738: bnez $at, 0x7d5748
    /* nop */                                                   // 0x007d573c: nop 
label_0x7d5740:
    goto label_0x7d579c;                                        // 0x007d5740: b 0x7d579c
    v0 = 0;                                                     // 0x007d5744: move $v0, $zero
label_0x7d5748:
    v1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d5748: lw $v1, -0x5bd8($gp)
    v0 = a0 << 8;                                               // 0x007d574c: sll $v0, $a0, 8
    s1 = *(int32_t*)((v1) + 0xb4);                              // 0x007d5750: lw $s1, 0xb4($v1)
    s0 = v1 + 0x218;                                            // 0x007d5754: addiu $s0, $v1, 0x218
    s1 = s1 + v0;                                               // 0x007d5758: addu $s1, $s1, $v0
    func_0010ae00();  // 10ae00                                 // 0x007d575c: jal 0x10ae00
    a0 = s1;                                                    // 0x007d5760: move $a0, $s1
    goto label_0x7d5784;                                        // 0x007d5764: b 0x7d5784
    a0 = 0;                                                     // 0x007d5768: move $a0, $zero
label_0x7d576c:
    v1 = *(int8_t*)(s1);                                        // 0x007d576c: lb $v1, 0($s1)
    a0 = a0 + 1;                                                // 0x007d5770: addiu $a0, $a0, 1
    v1 = v1 ^ 0xff;                                             // 0x007d5774: xori $v1, $v1, 0xff
    s1 = s1 + 1;                                                // 0x007d5778: addiu $s1, $s1, 1
    *(uint8_t*)(s0) = v1;                                       // 0x007d577c: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x007d5780: addiu $s0, $s0, 1
label_0x7d5784:
    v1 = (a0 < v0) ? 1 : 0;                                     // 0x007d5784: slt $v1, $a0, $v0
    if (v1 != 0) goto label_0x7d576c;                           // 0x007d5788: bnez $v1, 0x7d576c
    /* nop */                                                   // 0x007d578c: nop 
    *(uint8_t*)(s0) = 0;                                        // 0x007d5790: sb $zero, 0($s0)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d5794: lw $v0, -0x5bd8($gp)
    v0 = v0 + 0x218;                                            // 0x007d5798: addiu $v0, $v0, 0x218
label_0x7d579c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d579c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d57a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d57a4: lq $s0, 0($sp)
    return;                                                     // 0x007d57a8: jr $ra
    sp = sp + 0x30;                                             // 0x007d57ac: addiu $sp, $sp, 0x30
}