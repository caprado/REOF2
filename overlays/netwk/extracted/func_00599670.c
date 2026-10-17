void func_00599670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00599670: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00599674: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00599678: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059967c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00599680: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00599684: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00599688: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x0059968c: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00599690: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00599694: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x00599698: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x0059969c: sq $s0, 0($sp)
    func_00599590();  // 599590                                 // 0x005996a0: jal 0x599590
    s0 = a1;                                                    // 0x005996a4: move $s0, $a1
    s1 = v0;                                                    // 0x005996a8: move $s1, $v0
    v1 = v0 << 2;                                               // 0x005996ac: sll $v1, $v0, 2
    v0 = 0x68 << 16;                                            // 0x005996b0: lui $v0, 0x68
    s0 = (int64_t)s0 << 0x30;                                   // 0x005996b4: dsll32 $s0, $s0, 0x10
    v0 = 0x00680ce0;  // v0 + 0xce0                             // 0x005996b8: addiu $v0, $v0, 0xce0
    v0 = v0 + v1;                                               // 0x005996bc: addu $v0, $v0, $v1
    s3 = *(int32_t*)(v0);                                       // 0x005996c0: lw $s3, 0($v0)
    goto label_0x59971c;                                        // 0x005996c4: b 0x59971c
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005996c8: dsra32 $s0, $s0, 0x10
label_0x5996cc:
    v1 = *(int32_t*)(s3);                                       // 0x005996cc: lw $v1, 0($s3)
    a1 = s5;                                                    // 0x005996d0: move $a1, $s5
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x005996d4: lbu $v0, 2($v1)
    a0 = v1 + 3;                                                // 0x005996d8: addiu $a0, $v1, 3
    s6 = (int64_t)v0 << 0x30;                                   // 0x005996dc: dsll32 $s6, $v0, 0x10
    s6 = (int64_t)s6 >> 0x30;                                   // 0x005996e0: dsra32 $s6, $s6, 0x10
    func_005987a0();  // 5987a0                                 // 0x005996e4: jal 0x5987a0
    a2 = s6;                                                    // 0x005996e8: move $a2, $s6
    if (v0 != 0) goto label_0x59970c;                           // 0x005996ec: bnez $v0, 0x59970c
    /* nop */                                                   // 0x005996f0: nop 
    v0 = (int64_t)s6 << 0x30;                                   // 0x005996f4: dsll32 $v0, $s6, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005996f8: dsra32 $v0, $v0, 0x10
    if (s0 != v0) goto label_0x599714;                          // 0x005996fc: bne $s0, $v0, 0x599714
    /* nop */                                                   // 0x00599700: nop 
    goto label_0x599728;                                        // 0x00599704: b 0x599728
    *(uint32_t*)(s4) = s3;                                      // 0x00599708: sw $s3, 0($s4)
label_0x59970c:
    if (v0 > 0) goto label_0x599724;                            // 0x0059970c: bgtz $v0, 0x599724
    /* nop */                                                   // 0x00599710: nop 
label_0x599714:
    s2 = s3;                                                    // 0x00599714: move $s2, $s3
    s3 = *(int32_t*)((s3) + 4);                                 // 0x00599718: lw $s3, 4($s3)
label_0x59971c:
    if (s3 != 0) goto label_0x5996cc;                           // 0x0059971c: bnez $s3, 0x5996cc
    /* nop */                                                   // 0x00599720: nop 
label_0x599724:
    *(uint32_t*)(s4) = s3;                                      // 0x00599724: sw $s3, 0($s4)
label_0x599728:
    if (s2 != 0) goto label_0x599740;                           // 0x00599728: bnez $s2, 0x599740
    v0 = s2 + 4;                                                // 0x0059972c: addiu $v0, $s2, 4
    v0 = 0x68 << 16;                                            // 0x00599730: lui $v0, 0x68
    v1 = s1 << 2;                                               // 0x00599734: sll $v1, $s1, 2
    v0 = 0x00680ce0;  // v0 + 0xce0                             // 0x00599738: addiu $v0, $v0, 0xce0
    v0 = v0 + v1;                                               // 0x0059973c: addu $v0, $v0, $v1
label_0x599740:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00599740: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00599744: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00599748: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059974c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00599750: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00599754: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00599758: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059975c: lq $s0, 0($sp)
    return;                                                     // 0x00599760: jr $ra
    sp = sp + 0x80;                                             // 0x00599764: addiu $sp, $sp, 0x80
}