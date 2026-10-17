void func_006f9728() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006f9728: addiu $sp, $sp, -0x90
    v1 = t1 & 1;                                                // 0x006f972c: andi $v1, $t1, 1
    v0 = (unsigned)t1 >> 0x1f;                                  // 0x006f9730: srl $v0, $t1, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x006f9734: sd $s0, 0($sp)
    t1 = t1 + v0;                                               // 0x006f9738: addu $t1, $t1, $v0
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006f973c: sd $s7, 0x70($sp)
    s0 = t1 >> 1;                                               // 0x006f9740: sra $s0, $t1, 1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f9744: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f9748: sd $s3, 0x30($sp)
    s7 = t0 + s0;                                               // 0x006f974c: addu $s7, $t0, $s0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006f9750: sd $s6, 0x60($sp)
    s3 = a1;                                                    // 0x006f9754: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006f9758: sd $s5, 0x50($sp)
    s6 = t2;                                                    // 0x006f975c: move $s6, $t2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f9760: sd $s2, 0x20($sp)
    s5 = a2;                                                    // 0x006f9764: move $s5, $a2
    s4 = *(int32_t*)((sp) + 0x90);                              // 0x006f9768: lw $s4, 0x90($sp)
    s2 = a3;                                                    // 0x006f976c: move $s2, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f9770: sd $s1, 0x10($sp)
    s0 = s0 + v1;                                               // 0x006f9774: addu $s0, $s0, $v1
    a1 = t0;                                                    // 0x006f9778: move $a1, $t0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006f977c: sd $ra, 0x80($sp)
    s1 = t3;                                                    // 0x006f9780: move $s1, $t3
    a2 = s0;                                                    // 0x006f9784: move $a2, $s0
    a3 = s5;                                                    // 0x006f9788: move $a3, $s5
    t0 = s2;                                                    // 0x006f978c: move $t0, $s2
    t1 = s6;                                                    // 0x006f9790: move $t1, $s6
    func_006f9560();  // 6f9560                                 // 0x006f9794: jal 0x6f9560
    t2 = s4;                                                    // 0x006f9798: move $t2, $s4
    if (v0 == 0) goto label_0x6f97c8;                           // 0x006f979c: beqz $v0, 0x6f97c8
    a0 = s3;                                                    // 0x006f97a0: move $a0, $s3
    a1 = s7;                                                    // 0x006f97a4: move $a1, $s7
    a2 = s0;                                                    // 0x006f97a8: move $a2, $s0
    a3 = s5;                                                    // 0x006f97ac: move $a3, $s5
    t0 = s2;                                                    // 0x006f97b0: move $t0, $s2
    t1 = s1;                                                    // 0x006f97b4: move $t1, $s1
    func_006f9560();  // 6f9560                                 // 0x006f97b8: jal 0x6f9560
    t2 = s4;                                                    // 0x006f97bc: move $t2, $s4
    if (v0 != 0) goto label_0x6f97d0;                           // 0x006f97c0: bnez $v0, 0x6f97d0
    /* nop */                                                   // 0x006f97c4: nop 
label_0x6f97c8:
    goto label_0x6f9808;                                        // 0x006f97c8: b 0x6f9808
    v0 = 0;                                                     // 0x006f97cc: move $v0, $zero
label_0x6f97d0:
    if (s4 <= 0) goto label_0x6f9804;                           // 0x006f97d0: blez $s4, 0x6f9804
    a1 = 0;                                                     // 0x006f97d4: move $a1, $zero
    t1 = s6;                                                    // 0x006f97d8: move $t1, $s6
    /* nop */                                                   // 0x006f97dc: nop 
label_0x6f97e0:
    v1 = s1 + a1;                                               // 0x006f97e0: addu $v1, $s1, $a1
    v0 = *(uint8_t*)(t1);                                       // 0x006f97e4: lbu $v0, 0($t1)
    a0 = *(uint8_t*)(v1);                                       // 0x006f97e8: lbu $a0, 0($v1)
    a1 = a1 + 1;                                                // 0x006f97ec: addiu $a1, $a1, 1
    v1 = (a1 < s4) ? 1 : 0;                                     // 0x006f97f0: slt $v1, $a1, $s4
    v0 = v0 ^ a0;                                               // 0x006f97f4: xor $v0, $v0, $a0
    *(uint8_t*)(t1) = v0;                                       // 0x006f97f8: sb $v0, 0($t1)
    if (v1 != 0) goto label_0x6f97e0;                           // 0x006f97fc: bnez $v1, 0x6f97e0
    t1 = t1 + 1;                                                // 0x006f9800: addiu $t1, $t1, 1
label_0x6f9804:
    v0 = 1;                                                     // 0x006f9804: addiu $v0, $zero, 1
label_0x6f9808:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006f9808: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006f980c: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006f9810: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006f9814: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f9818: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f981c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f9820: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f9824: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f9828: ld $s0, 0($sp)
    return;                                                     // 0x006f982c: jr $ra
    sp = sp + 0x90;                                             // 0x006f9830: addiu $sp, $sp, 0x90
}