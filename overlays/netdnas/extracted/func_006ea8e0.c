void func_006ea8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006ea8e0: addiu $sp, $sp, -0xf0
    v0 = 0x41;                                                  // 0x006ea8e4: addiu $v0, $zero, 0x41
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006ea8e8: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006ea8ec: sd $s6, 0xb0($sp)
    fp = a0;                                                    // 0x006ea8f0: move $fp, $a0
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006ea8f4: sd $s5, 0xa0($sp)
    s6 = a1;                                                    // 0x006ea8f8: move $s6, $a1
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006ea8fc: sd $s3, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006ea900: sd $s2, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006ea904: sd $s0, 0x50($sp)
    s2 = 0;                                                     // 0x006ea908: move $s2, $zero
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006ea90c: sd $ra, 0xe0($sp)
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006ea910: sd $s7, 0xc0($sp)
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006ea914: sd $s4, 0x90($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006ea918: sd $s1, 0x60($sp)
    *(uint32_t*)((sp) + 0x34) = a2;                             // 0x006ea91c: sw $a2, 0x34($sp)
    func_006d4458();  // 6d4458                                 // 0x006ea920: jal 0x6d4458
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x006ea924: sw $v0, 0x38($sp)
    s3 = v0;                                                    // 0x006ea928: move $s3, $v0
    func_006d4458();  // 6d4458                                 // 0x006ea92c: jal 0x6d4458
    *(uint32_t*)((sp) + 0x3c) = 0;                              // 0x006ea930: sw $zero, 0x3c($sp)
    func_006d6040();  // 6d6040                                 // 0x006ea934: jal 0x6d6040
    s0 = v0;                                                    // 0x006ea938: move $s0, $v0
    a1 = v0;                                                    // 0x006ea93c: move $a1, $v0
    func_006d1a68();  // 6d1a68                                 // 0x006ea940: jal 0x6d1a68
    a0 = s3;                                                    // 0x006ea944: move $a0, $s3
    func_006d6050();  // 6d6050                                 // 0x006ea948: jal 0x6d6050
    /* nop */                                                   // 0x006ea94c: nop 
    a1 = v0;                                                    // 0x006ea950: move $a1, $v0
    func_006d1a68();  // 6d1a68                                 // 0x006ea954: jal 0x6d1a68
    a0 = s0;                                                    // 0x006ea958: move $a0, $s0
    func_006d4248();  // 6d4248                                 // 0x006ea95c: jal 0x6d4248
    a0 = s3;                                                    // 0x006ea960: move $a0, $s3
    s5 = v0;                                                    // 0x006ea964: move $s5, $v0
    func_006d4248();  // 6d4248                                 // 0x006ea968: jal 0x6d4248
    a0 = s0;                                                    // 0x006ea96c: move $a0, $s0
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006ea970: lw $v1, 0x34($sp)
    if (v1 <= 0) goto label_0x6eaaec;                           // 0x006ea974: blez $v1, 0x6eaaec
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x006ea978: sw $v0, 0x40($sp)
    s1 = sp + 0x10;                                             // 0x006ea97c: addiu $s1, $sp, 0x10
    s7 = sp + 0x30;                                             // 0x006ea980: addiu $s7, $sp, 0x30
    /* nop */                                                   // 0x006ea984: nop 
label_0x6ea988:
    v0 = *(int32_t*)((sp) + 0x3c);                              // 0x006ea988: lw $v0, 0x3c($sp)
    a0 = 0;                                                     // 0x006ea98c: move $a0, $zero
    v0 = v0 + 1;                                                // 0x006ea990: addiu $v0, $v0, 1
    if (v0 <= 0) goto label_0x6ea9d8;                           // 0x006ea994: blez $v0, 0x6ea9d8
    *(uint32_t*)((sp) + 0x3c) = v0;                             // 0x006ea998: sw $v0, 0x3c($sp)
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006ea99c: lw $v1, 0x38($sp)
    v0 = s6 + s5;                                               // 0x006ea9a0: addu $v0, $s6, $s5
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x006ea9a4: sw $v0, 0x44($sp)
    s4 = s2 + s5;                                               // 0x006ea9a8: addu $s4, $s2, $s5
    a1 = v1 + 1;                                                // 0x006ea9ac: addiu $a1, $v1, 1
label_0x6ea9b0:
    v0 = *(int32_t*)((sp) + 0x38);                              // 0x006ea9b0: lw $v0, 0x38($sp)
    v1 = sp + a0;                                               // 0x006ea9b4: addu $v1, $sp, $a0
    a0 = a0 + 1;                                                // 0x006ea9b8: addiu $a0, $a0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x006ea9bc: sb $v0, 0($v1)
    v1 = *(int32_t*)((sp) + 0x3c);                              // 0x006ea9c0: lw $v1, 0x3c($sp)
    v0 = (a0 < v1) ? 1 : 0;                                     // 0x006ea9c4: slt $v0, $a0, $v1
    if (v0 != 0) goto label_0x6ea9b0;                           // 0x006ea9c8: bnez $v0, 0x6ea9b0
    /* nop */                                                   // 0x006ea9cc: nop 
    goto label_0x6ea9f0;                                        // 0x006ea9d0: b 0x6ea9f0
    a1 = a1 & 0xff;                                             // 0x006ea9d4: andi $a1, $a1, 0xff
label_0x6ea9d8:
    v0 = *(int32_t*)((sp) + 0x38);                              // 0x006ea9d8: lw $v0, 0x38($sp)
    v1 = s6 + s5;                                               // 0x006ea9dc: addu $v1, $s6, $s5
    *(uint32_t*)((sp) + 0x44) = v1;                             // 0x006ea9e0: sw $v1, 0x44($sp)
    s4 = s2 + s5;                                               // 0x006ea9e4: addu $s4, $s2, $s5
    a1 = v0 + 1;                                                // 0x006ea9e8: addiu $a1, $v0, 1
    a1 = a1 & 0xff;                                             // 0x006ea9ec: andi $a1, $a1, 0xff
label_0x6ea9f0:
    a0 = s0;                                                    // 0x006ea9f0: move $a0, $s0
    *(uint32_t*)((sp) + 0x38) = a1;                             // 0x006ea9f4: sw $a1, 0x38($sp)
    func_006d1a68();  // 6d1a68                                 // 0x006ea9f8: jal 0x6d1a68
    a1 = 0;                                                     // 0x006ea9fc: move $a1, $zero
    a2 = *(int32_t*)((sp) + 0x3c);                              // 0x006eaa00: lw $a2, 0x3c($sp)
    a0 = s0;                                                    // 0x006eaa04: move $a0, $s0
    func_006d1b50();  // 6d1b50                                 // 0x006eaa08: jal 0x6d1b50
    a1 = sp;                                                    // 0x006eaa0c: move $a1, $sp
    a1 = *(int32_t*)((fp) + 0xb0);                              // 0x006eaa10: lw $a1, 0xb0($fp)
    a0 = s0;                                                    // 0x006eaa14: move $a0, $s0
    a2 = *(int32_t*)((a1) + 0x10);                              // 0x006eaa18: lw $a2, 0x10($a1)
    func_006d1b50();  // 6d1b50                                 // 0x006eaa1c: jal 0x6d1b50
    a1 = a1 + 0x14;                                             // 0x006eaa20: addiu $a1, $a1, 0x14
    a1 = *(int32_t*)((fp) + 0x54);                              // 0x006eaa24: lw $a1, 0x54($fp)
    a0 = s0;                                                    // 0x006eaa28: move $a0, $s0
    a2 = 0x20;                                                  // 0x006eaa2c: addiu $a2, $zero, 0x20
    func_006d1b50();  // 6d1b50                                 // 0x006eaa30: jal 0x6d1b50
    a1 = a1 + 0x44;                                             // 0x006eaa34: addiu $a1, $a1, 0x44
    a1 = *(int32_t*)((fp) + 0x54);                              // 0x006eaa38: lw $a1, 0x54($fp)
    a0 = s0;                                                    // 0x006eaa3c: move $a0, $s0
    a2 = 0x20;                                                  // 0x006eaa40: addiu $a2, $zero, 0x20
    func_006d1b50();  // 6d1b50                                 // 0x006eaa44: jal 0x6d1b50
    a1 = a1 + 0x64;                                             // 0x006eaa48: addiu $a1, $a1, 0x64
    a0 = s0;                                                    // 0x006eaa4c: move $a0, $s0
    a1 = s1;                                                    // 0x006eaa50: move $a1, $s1
    func_006d1b80();  // 6d1b80                                 // 0x006eaa54: jal 0x6d1b80
    a2 = s7;                                                    // 0x006eaa58: move $a2, $s7
    a0 = s3;                                                    // 0x006eaa5c: move $a0, $s3
    func_006d1a68();  // 6d1a68                                 // 0x006eaa60: jal 0x6d1a68
    a1 = 0;                                                     // 0x006eaa64: move $a1, $zero
    a1 = *(int32_t*)((fp) + 0xb0);                              // 0x006eaa68: lw $a1, 0xb0($fp)
    a0 = s3;                                                    // 0x006eaa6c: move $a0, $s3
    a2 = *(int32_t*)((a1) + 0x10);                              // 0x006eaa70: lw $a2, 0x10($a1)
    func_006d1b50();  // 6d1b50                                 // 0x006eaa74: jal 0x6d1b50
    a1 = a1 + 0x14;                                             // 0x006eaa78: addiu $a1, $a1, 0x14
    a2 = *(int32_t*)((sp) + 0x40);                              // 0x006eaa7c: lw $a2, 0x40($sp)
    a0 = s3;                                                    // 0x006eaa80: move $a0, $s3
    func_006d1b50();  // 6d1b50                                 // 0x006eaa84: jal 0x6d1b50
    a1 = s1;                                                    // 0x006eaa88: move $a1, $s1
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006eaa8c: lw $v1, 0x34($sp)
    v0 = (v1 < s4) ? 1 : 0;                                     // 0x006eaa90: slt $v0, $v1, $s4
    if (v0 == 0) goto label_0x6eaac4;                           // 0x006eaa94: beqz $v0, 0x6eaac4
    a0 = s3;                                                    // 0x006eaa98: move $a0, $s3
    a1 = s1;                                                    // 0x006eaa9c: move $a1, $s1
    func_006d1b80();  // 6d1b80                                 // 0x006eaaa0: jal 0x6d1b80
    a2 = s7;                                                    // 0x006eaaa4: move $a2, $s7
    v0 = *(int32_t*)((sp) + 0x34);                              // 0x006eaaa8: lw $v0, 0x34($sp)
    a0 = s6;                                                    // 0x006eaaac: move $a0, $s6
    a1 = s1;                                                    // 0x006eaab0: move $a1, $s1
    func_00107ab8();  // 107ab8                                 // 0x006eaab4: jal 0x107ab8
    a2 = v0 - s2;                                               // 0x006eaab8: subu $a2, $v0, $s2
    goto label_0x6eaad4;                                        // 0x006eaabc: b 0x6eaad4
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006eaac0: lw $v1, 0x34($sp)
label_0x6eaac4:
    a1 = s6;                                                    // 0x006eaac4: move $a1, $s6
    func_006d1b80();  // 6d1b80                                 // 0x006eaac8: jal 0x6d1b80
    a2 = s7;                                                    // 0x006eaacc: move $a2, $s7
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006eaad0: lw $v1, 0x34($sp)
label_0x6eaad4:
    s2 = s4;                                                    // 0x006eaad4: move $s2, $s4
    v0 = (s2 < v1) ? 1 : 0;                                     // 0x006eaad8: slt $v0, $s2, $v1
    if (v0 != 0) goto label_0x6ea988;                           // 0x006eaadc: bnez $v0, 0x6ea988
    s6 = *(int32_t*)((sp) + 0x44);                              // 0x006eaae0: lw $s6, 0x44($sp)
    goto label_0x6eaaf4;                                        // 0x006eaae4: b 0x6eaaf4
    a2 = *(int32_t*)((sp) + 0x40);                              // 0x006eaae8: lw $a2, 0x40($sp)
label_0x6eaaec:
    s1 = sp + 0x10;                                             // 0x006eaaec: addiu $s1, $sp, 0x10
    a2 = *(int32_t*)((sp) + 0x40);                              // 0x006eaaf0: lw $a2, 0x40($sp)
label_0x6eaaf4:
    a0 = s1;                                                    // 0x006eaaf4: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006eaaf8: jal 0x107c70
    a1 = 0;                                                     // 0x006eaafc: move $a1, $zero
    func_006d44d0();  // 6d44d0                                 // 0x006eab00: jal 0x6d44d0
    a0 = s3;                                                    // 0x006eab04: move $a0, $s3
    func_006d44d0();  // 6d44d0                                 // 0x006eab08: jal 0x6d44d0
    a0 = s0;                                                    // 0x006eab0c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006eab10: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006eab14: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006eab18: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006eab1c: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006eab20: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006eab24: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006eab28: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006eab2c: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006eab30: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006eab34: ld $s0, 0x50($sp)
    return;                                                     // 0x006eab38: jr $ra
    sp = sp + 0xf0;                                             // 0x006eab3c: addiu $sp, $sp, 0xf0
}