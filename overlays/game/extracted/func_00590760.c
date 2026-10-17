void func_00590760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00590760: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00590764: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00590768: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x0059076c: jal 0x1afb10
    s0 = a0;                                                    // 0x00590770: move $s0, $a0
    v1 = 1;                                                     // 0x00590774: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5907ac;                          // 0x00590778: bne $v0, $v1, 0x5907ac
    a0 = 0x39 << 16;                                            // 0x0059077c: lui $a0, 0x39
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x00590780: lbu $a1, 3($s0)
    v1 = 0x39 << 16;                                            // 0x00590784: lui $v1, 0x39
    v1 = 0x00388df0;  // v1 + -0x7210                           // 0x00590788: addiu $v1, $v1, -0x7210
    a0 = a1 << 4;                                               // 0x0059078c: sll $a0, $a1, 4
    a1 = a0 + a1;                                               // 0x00590790: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x00590794: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x00590798: addu $a0, $a1, $a0
    a0 = a0 << 5;                                               // 0x0059079c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005907a0: addu $v1, $v1, $a0
    goto label_0x5907b0;                                        // 0x005907a4: b 0x5907b0
    a0 = v1 + 0x770;                                            // 0x005907a8: addiu $a0, $v1, 0x770
label_0x5907ac:
    a0 = 0x00389560;  // a0 + -0x6aa0                           // 0x005907ac: addiu $a0, $a0, -0x6aa0
label_0x5907b0:
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x005907b0: lbu $a1, 3($s0)
    v1 = *(uint8_t*)((a0) + 0x100);                             // 0x005907b4: lbu $v1, 0x100($a0)
    if (a1 != v1) goto label_0x5907f8;                          // 0x005907b8: bne $a1, $v1, 0x5907f8
    /* nop */                                                   // 0x005907bc: nop 
    v1 = *(uint8_t*)(a0);                                       // 0x005907c0: lbu $v1, 0($a0)
    if (v1 == 0) goto label_0x5907f8;                           // 0x005907c4: beqz $v1, 0x5907f8
    /* nop */                                                   // 0x005907c8: nop 
    a1 = *(uint8_t*)((a0) + 1);                                 // 0x005907cc: lbu $a1, 1($a0)
    v1 = 7;                                                     // 0x005907d0: addiu $v1, $zero, 7
    if (a1 != v1) goto label_0x5907f8;                          // 0x005907d4: bne $a1, $v1, 0x5907f8
    /* nop */                                                   // 0x005907d8: nop 
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x005907dc: lbu $a1, 2($a0)
    v1 = 1;                                                     // 0x005907e0: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x5907f8;                          // 0x005907e4: bne $a1, $v1, 0x5907f8
    /* nop */                                                   // 0x005907e8: nop 
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x005907ec: sb $v1, 6($a0)
    func_00714310();  // 714310                                 // 0x005907f0: jal 0x714310
    a1 = s0;                                                    // 0x005907f4: move $a1, $s0
label_0x5907f8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005907f8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005907fc: lq $s0, 0($sp)
    return;                                                     // 0x00590800: jr $ra
    sp = sp + 0x20;                                             // 0x00590804: addiu $sp, $sp, 0x20
}