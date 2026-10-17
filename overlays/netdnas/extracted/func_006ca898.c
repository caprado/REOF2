void func_006ca898() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x190;                                           // 0x006ca898: addiu $sp, $sp, -0x190
    *(uint64_t*)((sp) + 0x170) = fp;                            // 0x006ca89c: sd $fp, 0x170($sp)
    *(uint64_t*)((sp) + 0x140) = s5;                            // 0x006ca8a0: sd $s5, 0x140($sp)
    fp = a1;                                                    // 0x006ca8a4: move $fp, $a1
    *(uint64_t*)((sp) + 0xf0) = s0;                             // 0x006ca8a8: sd $s0, 0xf0($sp)
    s5 = 0;                                                     // 0x006ca8ac: move $s5, $zero
    *(uint64_t*)((sp) + 0x180) = ra;                            // 0x006ca8b0: sd $ra, 0x180($sp)
    s0 = a2;                                                    // 0x006ca8b4: move $s0, $a2
    *(uint64_t*)((sp) + 0x160) = s7;                            // 0x006ca8b8: sd $s7, 0x160($sp)
    *(uint64_t*)((sp) + 0x150) = s6;                            // 0x006ca8bc: sd $s6, 0x150($sp)
    *(uint64_t*)((sp) + 0x130) = s4;                            // 0x006ca8c0: sd $s4, 0x130($sp)
    *(uint64_t*)((sp) + 0x120) = s3;                            // 0x006ca8c4: sd $s3, 0x120($sp)
    *(uint64_t*)((sp) + 0x110) = s2;                            // 0x006ca8c8: sd $s2, 0x110($sp)
    *(uint64_t*)((sp) + 0x100) = s1;                            // 0x006ca8cc: sd $s1, 0x100($sp)
    *(uint32_t*)((sp) + 0xd0) = a0;                             // 0x006ca8d0: sw $a0, 0xd0($sp)
    *(uint32_t*)((sp) + 0xd4) = a3;                             // 0x006ca8d4: sw $a3, 0xd4($sp)
    if (s0 != 0) goto label_0x6ca8e8;                           // 0x006ca8d8: bnez $s0, 0x6ca8e8
    *(uint32_t*)((sp) + 0xd8) = 0;                              // 0x006ca8dc: sw $zero, 0xd8($sp)
    goto label_0x6caacc;                                        // 0x006ca8e0: b 0x6caacc
    v0 = 0;                                                     // 0x006ca8e4: move $v0, $zero
label_0x6ca8e8:
    v0 = 1;                                                     // 0x006ca8e8: addiu $v0, $zero, 1
    if (fp == v0) goto label_0x6ca90c;                          // 0x006ca8ec: beq $fp, $v0, 0x6ca90c
    *(uint32_t*)((sp) + 0xc0) = fp;                             // 0x006ca8f0: sw $fp, 0xc0($sp)
    v0 = 2;                                                     // 0x006ca8f4: addiu $v0, $zero, 2
    if (fp == v0) goto label_0x6ca91c;                          // 0x006ca8f8: beq $fp, $v0, 0x6ca91c
    a0 = 0xb;                                                   // 0x006ca8fc: addiu $a0, $zero, 0xb
    a1 = 0xd8;                                                  // 0x006ca900: addiu $a1, $zero, 0xd8
    goto label_0x6ca93c;                                        // 0x006ca904: b 0x6ca93c
    a2 = 0xa5;                                                  // 0x006ca908: addiu $a2, $zero, 0xa5
label_0x6ca90c:
    v0 = sp + 0x1c;                                             // 0x006ca90c: addiu $v0, $sp, 0x1c
    *(uint32_t*)((sp) + 0x30) = s0;                             // 0x006ca910: sw $s0, 0x30($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006ca914: sw $v0, 4($sp)
    *(uint32_t*)((sp) + 0xc4) = sp;                             // 0x006ca918: sw $sp, 0xc4($sp)
label_0x6ca91c:
    func_006ca130();  // 6ca130                                 // 0x006ca91c: jal 0x6ca130
    /* nop */                                                   // 0x006ca920: nop 
    s5 = v0;                                                    // 0x006ca924: move $s5, $v0
    if (s5 != 0) goto label_0x6ca994;                           // 0x006ca928: bnez $s5, 0x6ca994
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x006ca92c: lw $v0, 0xd0($sp)
    a0 = 0xb;                                                   // 0x006ca930: addiu $a0, $zero, 0xb
    a1 = 0xd8;                                                  // 0x006ca934: addiu $a1, $zero, 0xd8
    a2 = 0x807;                                                 // 0x006ca938: addiu $a2, $zero, 0x807
label_0x6ca93c:
    a3 = 0;                                                     // 0x006ca93c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ca940: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ca944: move $t0, $zero
    goto label_0x6caab8;                                        // 0x006ca948: b 0x6caab8
    /* nop */                                                   // 0x006ca94c: nop 
label_0x6ca950:
    a0 = 0xb;                                                   // 0x006ca950: addiu $a0, $zero, 0xb
    a1 = 0xd8;                                                  // 0x006ca954: addiu $a1, $zero, 0xd8
    a2 = 0x21;                                                  // 0x006ca958: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ca95c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ca960: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ca964: move $t0, $zero
    goto label_0x6caab8;                                        // 0x006ca968: b 0x6caab8
    /* nop */                                                   // 0x006ca96c: nop 
label_0x6ca970:
    v1 = *(int32_t*)(s0);                                       // 0x006ca970: lw $v1, 0($s0)
    v0 = 1;                                                     // 0x006ca974: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0xd8) = v0;                             // 0x006ca978: sw $v0, 0xd8($sp)
    v0 = *(int32_t*)((sp) + 0xd4);                              // 0x006ca97c: lw $v0, 0xd4($sp)
    *(uint32_t*)(v0) = v1;                                      // 0x006ca980: sw $v1, 0($v0)
    v1 = *(int32_t*)((sp) + 0xd4);                              // 0x006ca984: lw $v1, 0xd4($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006ca988: lw $v0, 4($s0)
    goto label_0x6caab8;                                        // 0x006ca98c: b 0x6caab8
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006ca990: sw $v0, 4($v1)
label_0x6ca994:
    a0 = s0;                                                    // 0x006ca994: move $a0, $s0
    s7 = 0;                                                     // 0x006ca998: move $s7, $zero
    func_006fbde8();  // 6fbde8                                 // 0x006ca99c: jal 0x6fbde8
    s1 = *(int32_t*)((v0) + 0xc);                               // 0x006ca9a0: lw $s1, 0xc($v0)
    *(uint64_t*)((sp) + 0xe0) = v0;                             // 0x006ca9a4: sd $v0, 0xe0($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006ca9a8: lw $v0, 4($s1)
    if (v0 <= 0) goto label_0x6caab8;                           // 0x006ca9ac: blez $v0, 0x6caab8
    s3 = 0;                                                     // 0x006ca9b0: move $s3, $zero
    /* nop */                                                   // 0x006ca9b4: nop 
label_0x6ca9b8:
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006ca9b8: lw $v0, 8($s1)
    v0 = s3 + v0;                                               // 0x006ca9bc: addu $v0, $s3, $v0
    func_0010ae00();  // 10ae00                                 // 0x006ca9c0: jal 0x10ae00
    a0 = *(int32_t*)(v0);                                       // 0x006ca9c4: lw $a0, 0($v0)
    a1 = v0 + 0x11;                                             // 0x006ca9c8: addiu $a1, $v0, 0x11
    func_006ca1e0();  // 6ca1e0                                 // 0x006ca9cc: jal 0x6ca1e0
    a0 = s5;                                                    // 0x006ca9d0: move $a0, $s5
    if (v0 == 0) goto label_0x6ca950;                           // 0x006ca9d4: beqz $v0, 0x6ca950
    s0 = 0;                                                     // 0x006ca9d8: move $s0, $zero
    s6 = 0x75 << 16;                                            // 0x006ca9dc: lui $s6, 0x75
    s2 = sp + 0x50;                                             // 0x006ca9e0: addiu $s2, $sp, 0x50
    goto label_0x6caa18;                                        // 0x006ca9e4: b 0x6caa18
    s4 = sp + 0xc0;                                             // 0x006ca9e8: addiu $s4, $sp, 0xc0
    /* nop */                                                   // 0x006ca9ec: nop 
label_0x6ca9f0:
    if (fp != v1) { v0 = *(int32_t*)((s1) + 8); goto label_0x6caa1c; }  // 0x006ca9f0: bnel $fp, $v1, 0x6caa1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca9f4: lw $v0, 8($s1)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006ca9f8: lw $v0, 0xc($s1)
    a0 = *(int32_t*)((sp) + 0xd0);                              // 0x006ca9fc: lw $a0, 0xd0($sp)
    v0 = s3 + v0;                                               // 0x006caa00: addu $v0, $s3, $v0
    a1 = *(int32_t*)((s5) + 4);                                 // 0x006caa04: lw $a1, 4($s5)
    func_006cabd0();  // 6cabd0                                 // 0x006caa08: jal 0x6cabd0
    a2 = *(int32_t*)(v0);                                       // 0x006caa0c: lw $a2, 0($v0)
    if (v0 == 0) goto label_0x6caa5c;                           // 0x006caa10: beqz $v0, 0x6caa5c
    a0 = 5;                                                     // 0x006caa14: addiu $a0, $zero, 5
label_0x6caa18:
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006caa18: lw $v0, 8($s1)
label_0x6caa1c:
    t1 = s0;                                                    // 0x006caa1c: move $t1, $s0
    a0 = *(int32_t*)((s5) + 4);                                 // 0x006caa20: lw $a0, 4($s5)
    a1 = s6 + -0x41c0;                                          // 0x006caa24: addiu $a1, $s6, -0x41c0
    v0 = s3 + v0;                                               // 0x006caa28: addu $v0, $s3, $v0
    a3 = *(int64_t*)((sp) + 0xe0);                              // 0x006caa2c: ld $a3, 0xe0($sp)
    a2 = *(int32_t*)(v0);                                       // 0x006caa30: lw $a2, 0($v0)
    t0 = 0x75 << 16;                                            // 0x006caa34: lui $t0, 0x75
    t0 = 0x0074be38;  // t0 + -0x41c8                           // 0x006caa38: addiu $t0, $t0, -0x41c8
    func_0010a4d8();  // 10a4d8                                 // 0x006caa3c: jal 0x10a4d8
    s0 = s0 + 1;                                                // 0x006caa40: addiu $s0, $s0, 1
    a0 = *(int32_t*)((s5) + 4);                                 // 0x006caa44: lw $a0, 4($s5)
    func_00114ae0();  // 114ae0                                 // 0x006caa48: jal 0x114ae0
    a1 = s2;                                                    // 0x006caa4c: move $a1, $s2
    if (v0 >= 0) goto label_0x6ca9f0;                           // 0x006caa50: bgez $v0, 0x6ca9f0
    v1 = 1;                                                     // 0x006caa54: addiu $v1, $zero, 1
    a0 = 5;                                                     // 0x006caa58: addiu $a0, $zero, 5
label_0x6caa5c:
    a1 = 0xb;                                                   // 0x006caa5c: addiu $a1, $zero, 0xb
    a2 = 0x75 << 16;                                            // 0x006caa60: lui $a2, 0x75
    a2 = 0x0074be50;  // a2 + -0x41b0                           // 0x006caa64: addiu $a2, $a2, -0x41b0
    func_006dfe38();  // 6dfe38                                 // 0x006caa68: jal 0x6dfe38
    a3 = 0x135;                                                 // 0x006caa6c: addiu $a3, $zero, 0x135
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x006caa70: lw $v0, 0xd0($sp)
    a1 = s4;                                                    // 0x006caa74: move $a1, $s4
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x006caa78: lw $v1, 0x10($v0)
    func_006d5aa0();  // 6d5aa0                                 // 0x006caa7c: jal 0x6d5aa0
    a0 = *(int32_t*)((v1) + 4);                                 // 0x006caa80: lw $a0, 4($v1)
    s0 = v0;                                                    // 0x006caa84: move $s0, $v0
    a0 = 6;                                                     // 0x006caa88: addiu $a0, $zero, 6
    a1 = 0xb;                                                   // 0x006caa8c: addiu $a1, $zero, 0xb
    a2 = 0x75 << 16;                                            // 0x006caa90: lui $a2, 0x75
    a2 = 0x0074be50;  // a2 + -0x41b0                           // 0x006caa94: addiu $a2, $a2, -0x41b0
    func_006dfe38();  // 6dfe38                                 // 0x006caa98: jal 0x6dfe38
    a3 = 0x138;                                                 // 0x006caa9c: addiu $a3, $zero, 0x138
    if (s0 != 0) goto label_0x6ca970;                           // 0x006caaa0: bnez $s0, 0x6ca970
    s7 = s7 + 1;                                                // 0x006caaa4: addiu $s7, $s7, 1
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006caaa8: lw $v0, 4($s1)
    v0 = (s7 < v0) ? 1 : 0;                                     // 0x006caaac: slt $v0, $s7, $v0
    if (v0 != 0) goto label_0x6ca9b8;                           // 0x006caab0: bnez $v0, 0x6ca9b8
    s3 = s3 + 4;                                                // 0x006caab4: addiu $s3, $s3, 4
label_0x6caab8:
    if (s5 == 0) goto label_0x6caacc;                           // 0x006caab8: beqz $s5, 0x6caacc
    v0 = *(int32_t*)((sp) + 0xd8);                              // 0x006caabc: lw $v0, 0xd8($sp)
    func_006ca188();  // 6ca188                                 // 0x006caac0: jal 0x6ca188
    a0 = s5;                                                    // 0x006caac4: move $a0, $s5
    v0 = *(int32_t*)((sp) + 0xd8);                              // 0x006caac8: lw $v0, 0xd8($sp)
label_0x6caacc:
    ra = *(int64_t*)((sp) + 0x180);                             // 0x006caacc: ld $ra, 0x180($sp)
    fp = *(int64_t*)((sp) + 0x170);                             // 0x006caad0: ld $fp, 0x170($sp)
    s7 = *(int64_t*)((sp) + 0x160);                             // 0x006caad4: ld $s7, 0x160($sp)
    s6 = *(int64_t*)((sp) + 0x150);                             // 0x006caad8: ld $s6, 0x150($sp)
    s5 = *(int64_t*)((sp) + 0x140);                             // 0x006caadc: ld $s5, 0x140($sp)
    s4 = *(int64_t*)((sp) + 0x130);                             // 0x006caae0: ld $s4, 0x130($sp)
    s3 = *(int64_t*)((sp) + 0x120);                             // 0x006caae4: ld $s3, 0x120($sp)
    s2 = *(int64_t*)((sp) + 0x110);                             // 0x006caae8: ld $s2, 0x110($sp)
    s1 = *(int64_t*)((sp) + 0x100);                             // 0x006caaec: ld $s1, 0x100($sp)
    s0 = *(int64_t*)((sp) + 0xf0);                              // 0x006caaf0: ld $s0, 0xf0($sp)
    return;                                                     // 0x006caaf4: jr $ra
    sp = sp + 0x190;                                            // 0x006caaf8: addiu $sp, $sp, 0x190
}