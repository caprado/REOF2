void func_006e9710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006e9710: addiu $sp, $sp, -0xf0
    v0 = 0x41;                                                  // 0x006e9714: addiu $v0, $zero, 0x41
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006e9718: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006e971c: sd $s6, 0xb0($sp)
    fp = a0;                                                    // 0x006e9720: move $fp, $a0
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006e9724: sd $s5, 0xa0($sp)
    s6 = a1;                                                    // 0x006e9728: move $s6, $a1
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006e972c: sd $s3, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006e9730: sd $s2, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006e9734: sd $s0, 0x50($sp)
    s2 = 0;                                                     // 0x006e9738: move $s2, $zero
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006e973c: sd $ra, 0xe0($sp)
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006e9740: sd $s7, 0xc0($sp)
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006e9744: sd $s4, 0x90($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006e9748: sd $s1, 0x60($sp)
    *(uint32_t*)((sp) + 0x34) = a2;                             // 0x006e974c: sw $a2, 0x34($sp)
    func_006d4708();  // 6d4708                                 // 0x006e9750: jal 0x6d4708
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x006e9754: sw $v0, 0x38($sp)
    s3 = v0;                                                    // 0x006e9758: move $s3, $v0
    func_006d4708();  // 6d4708                                 // 0x006e975c: jal 0x6d4708
    *(uint32_t*)((sp) + 0x3c) = 0;                              // 0x006e9760: sw $zero, 0x3c($sp)
    func_006d67c8();  // 6d67c8                                 // 0x006e9764: jal 0x6d67c8
    s0 = v0;                                                    // 0x006e9768: move $s0, $v0
    a1 = v0;                                                    // 0x006e976c: move $a1, $v0
    func_006d1d18();  // 6d1d18                                 // 0x006e9770: jal 0x6d1d18
    a0 = s3;                                                    // 0x006e9774: move $a0, $s3
    func_006d67d8();  // 6d67d8                                 // 0x006e9778: jal 0x6d67d8
    /* nop */                                                   // 0x006e977c: nop 
    a1 = v0;                                                    // 0x006e9780: move $a1, $v0
    func_006d1d18();  // 6d1d18                                 // 0x006e9784: jal 0x6d1d18
    a0 = s0;                                                    // 0x006e9788: move $a0, $s0
    func_006d44f8();  // 6d44f8                                 // 0x006e978c: jal 0x6d44f8
    a0 = s3;                                                    // 0x006e9790: move $a0, $s3
    s5 = v0;                                                    // 0x006e9794: move $s5, $v0
    func_006d44f8();  // 6d44f8                                 // 0x006e9798: jal 0x6d44f8
    a0 = s0;                                                    // 0x006e979c: move $a0, $s0
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006e97a0: lw $v1, 0x34($sp)
    if (v1 <= 0) goto label_0x6e991c;                           // 0x006e97a4: blez $v1, 0x6e991c
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x006e97a8: sw $v0, 0x40($sp)
    s1 = sp + 0x10;                                             // 0x006e97ac: addiu $s1, $sp, 0x10
    s7 = sp + 0x30;                                             // 0x006e97b0: addiu $s7, $sp, 0x30
    /* nop */                                                   // 0x006e97b4: nop 
label_0x6e97b8:
    v0 = *(int32_t*)((sp) + 0x3c);                              // 0x006e97b8: lw $v0, 0x3c($sp)
    a0 = 0;                                                     // 0x006e97bc: move $a0, $zero
    v0 = v0 + 1;                                                // 0x006e97c0: addiu $v0, $v0, 1
    if (v0 <= 0) goto label_0x6e9808;                           // 0x006e97c4: blez $v0, 0x6e9808
    *(uint32_t*)((sp) + 0x3c) = v0;                             // 0x006e97c8: sw $v0, 0x3c($sp)
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006e97cc: lw $v1, 0x38($sp)
    v0 = s6 + s5;                                               // 0x006e97d0: addu $v0, $s6, $s5
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x006e97d4: sw $v0, 0x44($sp)
    s4 = s2 + s5;                                               // 0x006e97d8: addu $s4, $s2, $s5
    a1 = v1 + 1;                                                // 0x006e97dc: addiu $a1, $v1, 1
label_0x6e97e0:
    v0 = *(int32_t*)((sp) + 0x38);                              // 0x006e97e0: lw $v0, 0x38($sp)
    v1 = sp + a0;                                               // 0x006e97e4: addu $v1, $sp, $a0
    a0 = a0 + 1;                                                // 0x006e97e8: addiu $a0, $a0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x006e97ec: sb $v0, 0($v1)
    v1 = *(int32_t*)((sp) + 0x3c);                              // 0x006e97f0: lw $v1, 0x3c($sp)
    v0 = (a0 < v1) ? 1 : 0;                                     // 0x006e97f4: slt $v0, $a0, $v1
    if (v0 != 0) goto label_0x6e97e0;                           // 0x006e97f8: bnez $v0, 0x6e97e0
    /* nop */                                                   // 0x006e97fc: nop 
    goto label_0x6e9820;                                        // 0x006e9800: b 0x6e9820
    a1 = a1 & 0xff;                                             // 0x006e9804: andi $a1, $a1, 0xff
label_0x6e9808:
    v0 = *(int32_t*)((sp) + 0x38);                              // 0x006e9808: lw $v0, 0x38($sp)
    v1 = s6 + s5;                                               // 0x006e980c: addu $v1, $s6, $s5
    *(uint32_t*)((sp) + 0x44) = v1;                             // 0x006e9810: sw $v1, 0x44($sp)
    s4 = s2 + s5;                                               // 0x006e9814: addu $s4, $s2, $s5
    a1 = v0 + 1;                                                // 0x006e9818: addiu $a1, $v0, 1
    a1 = a1 & 0xff;                                             // 0x006e981c: andi $a1, $a1, 0xff
label_0x6e9820:
    a0 = s0;                                                    // 0x006e9820: move $a0, $s0
    *(uint32_t*)((sp) + 0x38) = a1;                             // 0x006e9824: sw $a1, 0x38($sp)
    func_006d1d18();  // 6d1d18                                 // 0x006e9828: jal 0x6d1d18
    a1 = 0;                                                     // 0x006e982c: move $a1, $zero
    a2 = *(int32_t*)((sp) + 0x3c);                              // 0x006e9830: lw $a2, 0x3c($sp)
    a0 = s0;                                                    // 0x006e9834: move $a0, $s0
    func_006d1e00();  // 6d1e00                                 // 0x006e9838: jal 0x6d1e00
    a1 = sp;                                                    // 0x006e983c: move $a1, $sp
    a1 = *(int32_t*)((fp) + 0xb0);                              // 0x006e9840: lw $a1, 0xb0($fp)
    a0 = s0;                                                    // 0x006e9844: move $a0, $s0
    a2 = *(int32_t*)((a1) + 0x10);                              // 0x006e9848: lw $a2, 0x10($a1)
    func_006d1e00();  // 6d1e00                                 // 0x006e984c: jal 0x6d1e00
    a1 = a1 + 0x14;                                             // 0x006e9850: addiu $a1, $a1, 0x14
    a1 = *(int32_t*)((fp) + 0x54);                              // 0x006e9854: lw $a1, 0x54($fp)
    a0 = s0;                                                    // 0x006e9858: move $a0, $s0
    a2 = 0x20;                                                  // 0x006e985c: addiu $a2, $zero, 0x20
    func_006d1e00();  // 6d1e00                                 // 0x006e9860: jal 0x6d1e00
    a1 = a1 + 0x44;                                             // 0x006e9864: addiu $a1, $a1, 0x44
    a1 = *(int32_t*)((fp) + 0x54);                              // 0x006e9868: lw $a1, 0x54($fp)
    a0 = s0;                                                    // 0x006e986c: move $a0, $s0
    a2 = 0x20;                                                  // 0x006e9870: addiu $a2, $zero, 0x20
    func_006d1e00();  // 6d1e00                                 // 0x006e9874: jal 0x6d1e00
    a1 = a1 + 0x64;                                             // 0x006e9878: addiu $a1, $a1, 0x64
    a0 = s0;                                                    // 0x006e987c: move $a0, $s0
    a1 = s1;                                                    // 0x006e9880: move $a1, $s1
    func_006d1e30();  // 6d1e30                                 // 0x006e9884: jal 0x6d1e30
    a2 = s7;                                                    // 0x006e9888: move $a2, $s7
    a0 = s3;                                                    // 0x006e988c: move $a0, $s3
    func_006d1d18();  // 6d1d18                                 // 0x006e9890: jal 0x6d1d18
    a1 = 0;                                                     // 0x006e9894: move $a1, $zero
    a1 = *(int32_t*)((fp) + 0xb0);                              // 0x006e9898: lw $a1, 0xb0($fp)
    a0 = s3;                                                    // 0x006e989c: move $a0, $s3
    a2 = *(int32_t*)((a1) + 0x10);                              // 0x006e98a0: lw $a2, 0x10($a1)
    func_006d1e00();  // 6d1e00                                 // 0x006e98a4: jal 0x6d1e00
    a1 = a1 + 0x14;                                             // 0x006e98a8: addiu $a1, $a1, 0x14
    a2 = *(int32_t*)((sp) + 0x40);                              // 0x006e98ac: lw $a2, 0x40($sp)
    a0 = s3;                                                    // 0x006e98b0: move $a0, $s3
    func_006d1e00();  // 6d1e00                                 // 0x006e98b4: jal 0x6d1e00
    a1 = s1;                                                    // 0x006e98b8: move $a1, $s1
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006e98bc: lw $v1, 0x34($sp)
    v0 = (v1 < s4) ? 1 : 0;                                     // 0x006e98c0: slt $v0, $v1, $s4
    if (v0 == 0) goto label_0x6e98f4;                           // 0x006e98c4: beqz $v0, 0x6e98f4
    a0 = s3;                                                    // 0x006e98c8: move $a0, $s3
    a1 = s1;                                                    // 0x006e98cc: move $a1, $s1
    func_006d1e30();  // 6d1e30                                 // 0x006e98d0: jal 0x6d1e30
    a2 = s7;                                                    // 0x006e98d4: move $a2, $s7
    v0 = *(int32_t*)((sp) + 0x34);                              // 0x006e98d8: lw $v0, 0x34($sp)
    a0 = s6;                                                    // 0x006e98dc: move $a0, $s6
    a1 = s1;                                                    // 0x006e98e0: move $a1, $s1
    func_00107ab8();  // 107ab8                                 // 0x006e98e4: jal 0x107ab8
    a2 = v0 - s2;                                               // 0x006e98e8: subu $a2, $v0, $s2
    goto label_0x6e9904;                                        // 0x006e98ec: b 0x6e9904
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006e98f0: lw $v1, 0x34($sp)
label_0x6e98f4:
    a1 = s6;                                                    // 0x006e98f4: move $a1, $s6
    func_006d1e30();  // 6d1e30                                 // 0x006e98f8: jal 0x6d1e30
    a2 = s7;                                                    // 0x006e98fc: move $a2, $s7
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006e9900: lw $v1, 0x34($sp)
label_0x6e9904:
    s2 = s4;                                                    // 0x006e9904: move $s2, $s4
    v0 = (s2 < v1) ? 1 : 0;                                     // 0x006e9908: slt $v0, $s2, $v1
    if (v0 != 0) goto label_0x6e97b8;                           // 0x006e990c: bnez $v0, 0x6e97b8
    s6 = *(int32_t*)((sp) + 0x44);                              // 0x006e9910: lw $s6, 0x44($sp)
    goto label_0x6e9924;                                        // 0x006e9914: b 0x6e9924
    a2 = *(int32_t*)((sp) + 0x40);                              // 0x006e9918: lw $a2, 0x40($sp)
label_0x6e991c:
    s1 = sp + 0x10;                                             // 0x006e991c: addiu $s1, $sp, 0x10
    a2 = *(int32_t*)((sp) + 0x40);                              // 0x006e9920: lw $a2, 0x40($sp)
label_0x6e9924:
    a0 = s1;                                                    // 0x006e9924: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006e9928: jal 0x107c70
    a1 = 0;                                                     // 0x006e992c: move $a1, $zero
    func_006d4780();  // 6d4780                                 // 0x006e9930: jal 0x6d4780
    a0 = s3;                                                    // 0x006e9934: move $a0, $s3
    func_006d4780();  // 6d4780                                 // 0x006e9938: jal 0x6d4780
    a0 = s0;                                                    // 0x006e993c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006e9940: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006e9944: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006e9948: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006e994c: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006e9950: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006e9954: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006e9958: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006e995c: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006e9960: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006e9964: ld $s0, 0x50($sp)
    return;                                                     // 0x006e9968: jr $ra
    sp = sp + 0xf0;                                             // 0x006e996c: addiu $sp, $sp, 0xf0
}