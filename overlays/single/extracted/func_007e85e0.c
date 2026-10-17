void func_007e85e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007e85e0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x007e85e4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e85e8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e85ec: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007e85f0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e85f4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x007e85f8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e85fc: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x007e8600: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e8604: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x007e8608: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x007e860c: sq $s0, 0($sp)
    s1 = -1;                                                    // 0x007e8610: addiu $s1, $zero, -1
    goto label_0x7e8688;                                        // 0x007e8614: b 0x7e8688
    s0 = 0xff;                                                  // 0x007e8618: daddiu $s0, $zero, 0xff
label_0x7e861c:
    a1 = *(uint8_t*)(v0);                                       // 0x007e861c: lbu $a1, 0($v0)
    if (a1 == 0) goto label_0x7e8684;                           // 0x007e8620: beqz $a1, 0x7e8684
    v1 = a1 << 4;                                               // 0x007e8624: sll $v1, $a1, 4
    v0 = 0x39 << 16;                                            // 0x007e8628: lui $v0, 0x39
    v1 = v1 - a1;                                               // 0x007e862c: subu $v1, $v1, $a1
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x007e8630: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x007e8634: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e8638: addu $v0, $v0, $v1
    v1 = *(uint16_t*)((v0) + 6);                                // 0x007e863c: lhu $v1, 6($v0)
    v0 = v1 + -0x1a2;                                           // 0x007e8640: addiu $v0, $v1, -0x1a2
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x007e8644: sltiu $at, $v0, 2
    if (at != 0) goto label_0x7e865c;                           // 0x007e8648: bnez $at, 0x7e865c
    a0 = s5;                                                    // 0x007e864c: move $a0, $s5
    v0 = 0x1a4;                                                 // 0x007e8650: addiu $v0, $zero, 0x1a4
    if (v1 != v0) goto label_0x7e8684;                          // 0x007e8654: bne $v1, $v0, 0x7e8684
    /* nop */                                                   // 0x007e8658: nop 
label_0x7e865c:
    func_007e7be0();  // 7e7be0                                 // 0x007e865c: jal 0x7e7be0
    /* nop */                                                   // 0x007e8660: nop 
    v1 = v0 & 0xff;                                             // 0x007e8664: andi $v1, $v0, 0xff
    v0 = s0 & 0xff;                                             // 0x007e8668: andi $v0, $s0, 0xff
    at = (v1 < v0) ? 1 : 0;                                     // 0x007e866c: slt $at, $v1, $v0
    if (at == 0) goto label_0x7e8684;                           // 0x007e8670: beqz $at, 0x7e8684
    /* nop */                                                   // 0x007e8674: nop 
    s1 = (int64_t)s2 << 0x38;                                   // 0x007e8678: dsll32 $s1, $s2, 0x18
    s0 = v1;                                                    // 0x007e867c: move $s0, $v1
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007e8680: dsra32 $s1, $s1, 0x18
label_0x7e8684:
    s2 = s2 + 1;                                                // 0x007e8684: addiu $s2, $s2, 1
label_0x7e8688:
    v0 = (s2 < s3) ? 1 : 0;                                     // 0x007e8688: slt $v0, $s2, $s3
    if (v0 != 0) goto label_0x7e861c;                           // 0x007e868c: bnez $v0, 0x7e861c
    v0 = s4 + s2;                                               // 0x007e8690: addu $v0, $s4, $s2
    v0 = s1;                                                    // 0x007e8694: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007e8698: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e869c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e86a0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e86a4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e86a8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e86ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e86b0: lq $s0, 0($sp)
    return;                                                     // 0x007e86b4: jr $ra
    sp = sp + 0x70;                                             // 0x007e86b8: addiu $sp, $sp, 0x70
}