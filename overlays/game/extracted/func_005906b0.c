void func_005906b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005906b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005906b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005906b8: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x005906bc: jal 0x1afb10
    s0 = a0;                                                    // 0x005906c0: move $s0, $a0
    v1 = 1;                                                     // 0x005906c4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5906fc;                          // 0x005906c8: bne $v0, $v1, 0x5906fc
    a0 = 0x39 << 16;                                            // 0x005906cc: lui $a0, 0x39
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x005906d0: lbu $a1, 3($s0)
    v1 = 0x39 << 16;                                            // 0x005906d4: lui $v1, 0x39
    v1 = 0x00388df0;  // v1 + -0x7210                           // 0x005906d8: addiu $v1, $v1, -0x7210
    a0 = a1 << 4;                                               // 0x005906dc: sll $a0, $a1, 4
    a1 = a0 + a1;                                               // 0x005906e0: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x005906e4: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x005906e8: addu $a0, $a1, $a0
    a0 = a0 << 5;                                               // 0x005906ec: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005906f0: addu $v1, $v1, $a0
    goto label_0x590700;                                        // 0x005906f4: b 0x590700
    a0 = v1 + 0x330;                                            // 0x005906f8: addiu $a0, $v1, 0x330
label_0x5906fc:
    a0 = 0x00389120;  // a0 + -0x6ee0                           // 0x005906fc: addiu $a0, $a0, -0x6ee0
label_0x590700:
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x00590700: lbu $a1, 3($s0)
    v1 = *(uint8_t*)((a0) + 0x100);                             // 0x00590704: lbu $v1, 0x100($a0)
    if (a1 != v1) goto label_0x59074c;                          // 0x00590708: bne $a1, $v1, 0x59074c
    /* nop */                                                   // 0x0059070c: nop 
    v1 = *(uint8_t*)(a0);                                       // 0x00590710: lbu $v1, 0($a0)
    if (v1 == 0) goto label_0x59074c;                           // 0x00590714: beqz $v1, 0x59074c
    /* nop */                                                   // 0x00590718: nop 
    a1 = *(uint8_t*)((a0) + 1);                                 // 0x0059071c: lbu $a1, 1($a0)
    v1 = 3;                                                     // 0x00590720: addiu $v1, $zero, 3
    if (a1 != v1) goto label_0x59074c;                          // 0x00590724: bne $a1, $v1, 0x59074c
    /* nop */                                                   // 0x00590728: nop 
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x0059072c: lbu $a1, 2($a0)
    v1 = 0xb;                                                   // 0x00590730: addiu $v1, $zero, 0xb
    if (a1 != v1) goto label_0x59074c;                          // 0x00590734: bne $a1, $v1, 0x59074c
    /* nop */                                                   // 0x00590738: nop 
    v0 = 1;                                                     // 0x0059073c: addiu $v0, $zero, 1
    a1 = s0;                                                    // 0x00590740: move $a1, $s0
    func_006fc1d0();  // 6fc1d0                                 // 0x00590744: jal 0x6fc1d0
    *(uint8_t*)((a0) + 6) = v0;                                 // 0x00590748: sb $v0, 6($a0)
label_0x59074c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059074c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00590750: lq $s0, 0($sp)
    return;                                                     // 0x00590754: jr $ra
    sp = sp + 0x20;                                             // 0x00590758: addiu $sp, $sp, 0x20
}