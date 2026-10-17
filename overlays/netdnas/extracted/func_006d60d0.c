void func_006d60d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d60d0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d60d4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d60d8: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006d60dc: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d60e0: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006d60e4: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006d60e8: sd $ra, 0x50($sp)
    s1 = a2;                                                    // 0x006d60ec: move $s1, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d60f0: sd $s4, 0x40($sp)
    if (s1 == 0) goto label_0x6d61ac;                           // 0x006d60f4: beqz $s1, 0x6d61ac
    *(uint64_t*)(sp) = s0;                                      // 0x006d60f8: sd $s0, 0($sp)
    v1 = *(int32_t*)(s3);                                       // 0x006d60fc: lw $v1, 0($s3)
    if (v1 == 0) goto label_0x6d6188;                           // 0x006d6100: beqz $v1, 0x6d6188
    s4 = s3 + 4;                                                // 0x006d6104: addiu $s4, $s3, 4
    v0 = v1;                                                    // 0x006d6108: move $v0, $v1
    v0 = v0 + s1;  // 64-bit                                    // 0x006d610c: daddu $v0, $v0, $s1
    v0 = ((unsigned)v0 < (unsigned)0x10) ? 1 : 0;               // 0x006d6110: sltiu $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6d613c;                           // 0x006d6114: beqz $v0, 0x6d613c
    a0 = s4 + v1;                                               // 0x006d6118: addu $a0, $s4, $v1
    s0 = (int64_t)s1 << 0x20;                                   // 0x006d611c: dsll32 $s0, $s1, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006d6120: dsra32 $s0, $s0, 0
    func_00107ab8();  // 107ab8                                 // 0x006d6124: jal 0x107ab8
    a2 = s0;                                                    // 0x006d6128: move $a2, $s0
    v1 = *(int32_t*)(s3);                                       // 0x006d612c: lw $v1, 0($s3)
    v1 = v1 + s0;                                               // 0x006d6130: addu $v1, $v1, $s0
    goto label_0x6d61ac;                                        // 0x006d6134: b 0x6d61ac
    *(uint32_t*)(s3) = v1;                                      // 0x006d6138: sw $v1, 0($s3)
label_0x6d613c:
    s0 = 0x10;                                                  // 0x006d613c: addiu $s0, $zero, 0x10
    a1 = s2;                                                    // 0x006d6140: move $a1, $s2
    a2 = s0 - v1;                                               // 0x006d6144: subu $a2, $s0, $v1
    func_00107ab8();  // 107ab8                                 // 0x006d6148: jal 0x107ab8
    a0 = s4 + v1;                                               // 0x006d614c: addu $a0, $s4, $v1
    a0 = s3;                                                    // 0x006d6150: move $a0, $s3
    func_006d61d0();  // 6d61d0                                 // 0x006d6154: jal 0x6d61d0
    a1 = s4;                                                    // 0x006d6158: move $a1, $s4
    v0 = *(int32_t*)(s3);                                       // 0x006d615c: lw $v0, 0($s3)
    v1 = s2 + 0x10;                                             // 0x006d6160: addiu $v1, $s2, 0x10
    *(uint32_t*)(s3) = 0;                                       // 0x006d6164: sw $zero, 0($s3)
    s0 = s0 - v0;                                               // 0x006d6168: subu $s0, $s0, $v0
    s2 = v1 - v0;                                               // 0x006d616c: subu $s2, $v1, $v0
    goto label_0x6d6188;                                        // 0x006d6170: b 0x6d6188
    s1 = s1 - s0;  // 64-bit                                    // 0x006d6174: dsubu $s1, $s1, $s0
label_0x6d6178:
    func_006d61d0();  // 6d61d0                                 // 0x006d6178: jal 0x6d61d0
    a0 = s3;                                                    // 0x006d617c: move $a0, $s3
    s1 = s1 + -0x10;                                            // 0x006d6180: daddiu $s1, $s1, -0x10
    s2 = s2 + 0x10;                                             // 0x006d6184: addiu $s2, $s2, 0x10
label_0x6d6188:
    v0 = ((unsigned)s1 < (unsigned)0x10) ? 1 : 0;               // 0x006d6188: sltiu $v0, $s1, 0x10
    if (v0 == 0) goto label_0x6d6178;                           // 0x006d618c: beqz $v0, 0x6d6178
    a1 = s2;                                                    // 0x006d6190: move $a1, $s2
    s0 = (int64_t)s1 << 0x20;                                   // 0x006d6194: dsll32 $s0, $s1, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006d6198: dsra32 $s0, $s0, 0
    a0 = s4;                                                    // 0x006d619c: move $a0, $s4
    func_00107ab8();  // 107ab8                                 // 0x006d61a0: jal 0x107ab8
    a2 = s0;                                                    // 0x006d61a4: move $a2, $s0
    *(uint32_t*)(s3) = s0;                                      // 0x006d61a8: sw $s0, 0($s3)
label_0x6d61ac:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d61ac: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d61b0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d61b4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d61b8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d61bc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d61c0: ld $s0, 0($sp)
    return;                                                     // 0x006d61c4: jr $ra
    sp = sp + 0x60;                                             // 0x006d61c8: addiu $sp, $sp, 0x60
}