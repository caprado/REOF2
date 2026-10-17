void func_001199b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x001199b0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x001199b4: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x001199b8: sd $s6, 0xa0($sp)
    s1 = a0;                                                    // 0x001199bc: move $s1, $a0
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x001199c0: sd $s7, 0xb0($sp)
    s6 = a1;                                                    // 0x001199c4: move $s6, $a1
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x001199c8: sd $s2, 0x60($sp)
    a0 = 7;                                                     // 0x001199cc: addiu $a0, $zero, 7
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x001199d0: sd $ra, 0xc0($sp)
    s7 = 0x25 << 16;                                            // 0x001199d4: lui $s7, 0x25
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x001199d8: sd $s5, 0x90($sp)
    s2 = 0x0024e1c0;  // s7 + -0x1e40                           // 0x001199dc: addiu $s2, $s7, -0x1e40
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x001199e0: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x001199e4: sd $s3, 0x70($sp)
    func_00118330();  // 118330                                 // 0x001199e8: jal 0x118330
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x001199ec: sd $s0, 0x40($sp)
    v0 = 0x1f << 16;                                            // 0x001199f0: lui $v0, 0x1f
    v1 = g_001f03dc;  // Global at 0x001f03dc                   // 0x001199f4: lw $v1, 0x3dc($v0)
    if (v1 != 0) { v0 = *(uint8_t*)(s1); goto label_0x119a0c; } // 0x001199f8: bnezl $v1, 0x119a0c
    /* (delay slot executed only when the branch above is taken) */  // 0x001199fc: lbu $v0, 0($s1)
    func_00118460();  // 118460                                 // 0x00119a00: jal 0x118460
    /* nop */                                                   // 0x00119a04: nop 
    v0 = *(uint8_t*)(s1);                                       // 0x00119a08: lbu $v0, 0($s1)
label_0x119a0c:
    s0 = 0;                                                     // 0x00119a0c: move $s0, $zero
    v1 = v0 << 0x18;                                            // 0x00119a10: sll $v1, $v0, 0x18
    if (v1 == 0) goto label_0x119a5c;                           // 0x00119a14: beqz $v1, 0x119a5c
    g_0024e1d0 = v0;  // Global at 0x0024e1d0                   // 0x00119a18: sb $v0, 0x10($s2)
    s3 = sp + 0x30;                                             // 0x00119a1c: addiu $s3, $sp, 0x30
    s5 = 0x25 << 16;                                            // 0x00119a20: lui $s5, 0x25
    s4 = 0x25 << 16;                                            // 0x00119a24: lui $s4, 0x25
    s0 = s0 + 1;                                                // 0x00119a28: addiu $s0, $s0, 1
    /* nop */                                                   // 0x00119a2c: nop 
label_0x119a30:
    v0 = (s0 < 0x400) ? 1 : 0;                                  // 0x00119a30: slti $v0, $s0, 0x400
    if (v0 == 0) goto label_0x119a68;                           // 0x00119a34: beqz $v0, 0x119a68
    v0 = s1 + s0;                                               // 0x00119a38: addu $v0, $s1, $s0
    a0 = s2 + s0;                                               // 0x00119a3c: addu $a0, $s2, $s0
    v1 = *(uint8_t*)(v0);                                       // 0x00119a40: lbu $v1, 0($v0)
    *(uint8_t*)((a0) + 0x10) = v1;                              // 0x00119a44: sb $v1, 0x10($a0)
    v1 = v1 << 0x18;                                            // 0x00119a48: sll $v1, $v1, 0x18
    if (v1 != 0) { s0 = s0 + 1; goto label_0x119a30; }          // 0x00119a4c: bnezl $v1, 0x119a30
    /* (delay slot executed only when the branch above is taken) */  // 0x00119a50: addiu $s0, $s0, 1
    goto label_0x119a6c;                                        // 0x00119a54: b 0x119a6c
    v0 = 0x400;                                                 // 0x00119a58: addiu $v0, $zero, 0x400
label_0x119a5c:
    s3 = sp + 0x30;                                             // 0x00119a5c: addiu $s3, $sp, 0x30
    s5 = 0x25 << 16;                                            // 0x00119a60: lui $s5, 0x25
    s4 = 0x25 << 16;                                            // 0x00119a64: lui $s4, 0x25
label_0x119a68:
    v0 = 0x400;                                                 // 0x00119a68: addiu $v0, $zero, 0x400
label_0x119a6c:
    if (s0 != v0) { *(uint32_t*)((s2) + 0xc) = s6; goto label_0x119a80; }  // 0x00119a6c: bnel $s0, $v0, 0x119a80
    /* (delay slot executed only when the branch above is taken) */  // 0x00119a70: sw $s6, 0xc($s2)
    *(uint8_t*)((s2) + 0x40f) = 0;                              // 0x00119a74: sb $zero, 0x40f($s2)
    s0 = 0x3ff;                                                 // 0x00119a78: addiu $s0, $zero, 0x3ff
    *(uint32_t*)((s2) + 0xc) = s6;                              // 0x00119a7c: sw $s6, 0xc($s2)
label_0x119a80:
    v0 = 1;                                                     // 0x00119a80: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x00119a84: sw $v0, 0x14($sp)
    a0 = sp + 0x10;                                             // 0x00119a88: addiu $a0, $sp, 0x10
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x00119a8c: sw $zero, 0x18($sp)
    s4 = s4 + -0x1200;                                          // 0x00119a90: addiu $s4, $s4, -0x1200
    func_001142e0();  // 1142e0                                 // 0x00119a94: jal 0x1142e0
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x00119a98: sw $zero, 0x24($sp)
    s1 = v0;                                                    // 0x00119a9c: move $s1, $v0
    *(uint32_t*)((s2) + 4) = s3;                                // 0x00119aa0: sw $s3, 4($s2)
    v0 = 4;                                                     // 0x00119aa4: addiu $v0, $zero, 4
    *(uint32_t*)(s2) = s1;                                      // 0x00119aa8: sw $s1, 0($s2)
    *(uint32_t*)((s2) + 8) = v0;                                // 0x00119aac: sw $v0, 8($s2)
    a0 = s5 + -0x740;                                           // 0x00119ab0: addiu $a0, $s5, -0x740
    a3 = s7 + -0x1e40;                                          // 0x00119ab4: addiu $a3, $s7, -0x1e40
    t0 = s0 + 0x11;                                             // 0x00119ab8: addiu $t0, $s0, 0x11
    *(uint32_t*)(sp) = 0;                                       // 0x00119abc: sw $zero, 0($sp)
    a1 = 7;                                                     // 0x00119ac0: addiu $a1, $zero, 7
    a2 = 0;                                                     // 0x00119ac4: move $a2, $zero
    t1 = s4;                                                    // 0x00119ac8: move $t1, $s4
    t2 = 4;                                                     // 0x00119acc: addiu $t2, $zero, 4
    func_001176a8();  // 1176a8                                 // 0x00119ad0: jal 0x1176a8
    t3 = 0;                                                     // 0x00119ad4: move $t3, $zero
    if (v0 >= 0) goto label_0x119af8;                           // 0x00119ad8: bgez $v0, 0x119af8
    v0 = 0x2000 << 16;                                          // 0x00119adc: lui $v0, 0x2000
    func_001142f0();  // 1142f0                                 // 0x00119ae0: jal 0x1142f0
    a0 = s1;                                                    // 0x00119ae4: move $a0, $s1
    func_00118360();  // 118360                                 // 0x00119ae8: jal 0x118360
    /* nop */                                                   // 0x00119aec: nop 
    goto label_0x119b30;                                        // 0x00119af0: b 0x119b30
    v0 = -0xb;                                                  // 0x00119af4: addiu $v0, $zero, -0xb
label_0x119af8:
    v0 = s4 | v0;                                               // 0x00119af8: or $v0, $s4, $v0
    func_00118360();  // 118360                                 // 0x00119afc: jal 0x118360
    s0 = *(int32_t*)(v0);                                       // 0x00119b00: lw $s0, 0($v0)
    if (s0 != 0) goto label_0x119b1c;                           // 0x00119b04: bnez $s0, 0x119b1c
    /* nop */                                                   // 0x00119b08: nop 
    func_001142f0();  // 1142f0                                 // 0x00119b0c: jal 0x1142f0
    a0 = s1;                                                    // 0x00119b10: move $a0, $s1
    goto label_0x119b30;                                        // 0x00119b14: b 0x119b30
    v0 = -0xb;                                                  // 0x00119b18: addiu $v0, $zero, -0xb
label_0x119b1c:
    func_00114320();  // 114320                                 // 0x00119b1c: jal 0x114320
    a0 = s1;                                                    // 0x00119b20: move $a0, $s1
    func_001142f0();  // 1142f0                                 // 0x00119b24: jal 0x1142f0
    a0 = s1;                                                    // 0x00119b28: move $a0, $s1
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x00119b2c: lw $v0, 0x30($sp)
label_0x119b30:
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x00119b30: ld $ra, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x00119b34: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x00119b38: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x00119b3c: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x00119b40: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x00119b44: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x00119b48: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x00119b4c: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x00119b50: ld $s0, 0x40($sp)
    return;                                                     // 0x00119b54: jr $ra
    sp = sp + 0xd0;                                             // 0x00119b58: addiu $sp, $sp, 0xd0
}