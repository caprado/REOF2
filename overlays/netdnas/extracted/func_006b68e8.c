void func_006b68e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b68e8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006b68ec: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x006b68f0: move $s0, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b68f4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b68f8: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x006b68fc: move $s2, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b6900: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b6904: sd $s4, 0x20($sp)
    s4 = a0;                                                    // 0x006b6908: move $s4, $a0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b690c: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b6910: sd $ra, 0x30($sp)
    func_006b3440();  // 6b3440                                 // 0x006b6914: jal 0x6b3440
    s5 = a1;                                                    // 0x006b6918: move $s5, $a1
    v1 = 0x73 << 16;                                            // 0x006b691c: lui $v1, 0x73
    s1 = s4 + v0;                                               // 0x006b6920: addu $s1, $s4, $v0
    s3 = 0x0072ff30;  // v1 + -0xd0                             // 0x006b6924: addiu $s3, $v1, -0xd0
    v0 = 1 << 16;                                               // 0x006b6928: lui $v0, 1
    v0 = v0 + s3;                                               // 0x006b692c: addu $v0, $v0, $s3
    v0 = *(uint8_t*)((v0) + 0x69a);                             // 0x006b6930: lbu $v0, 0x69a($v0)
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006b6934: sltiu $v0, $v0, 2
    if (v0 != 0) goto label_0x6b6a40;                           // 0x006b6938: bnez $v0, 0x6b6a40
    /* nop */                                                   // 0x006b693c: nop 
    v1 = 0x6b << 16;                                            // 0x006b6940: lui $v1, 0x6b
    v1 = 0x006b698c;  // v1 + 0x698c                            // 0x006b6944: addiu $v1, $v1, 0x698c
    v0 = g_006b698c;  // Global at 0x006b698c                   // 0x006b6948: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b696c;                           // 0x006b694c: bnez $v0, 0x6b696c
    /* nop */                                                   // 0x006b6950: nop 
    a0 = 0x6b << 16;                                            // 0x006b6954: lui $a0, 0x6b
    a0 = 0x006b69a0;  // a0 + 0x69a0                            // 0x006b6958: addiu $a0, $a0, 0x69a0
    a3 = g_006b6994;  // Global at 0x006b6994                   // 0x006b695c: lw $a3, 8($v1)
    a1 = g_006b6998;  // Global at 0x006b6998                   // 0x006b6960: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b6964: jal 0x6db1a0
    a2 = g_006b6990;  // Global at 0x006b6990                   // 0x006b6968: lw $a2, 4($v1)
label_0x6b696c:
    goto label_0x6b69a0;                                        // 0x006b696c: b 0x6b69a0
    /* nop */                                                   // 0x006b6970: nop 
    s2 = s5 + v1;                                               // 0x006b6974: add $s2, $s5, $v1
    t6 = *(int64_t*)((t4) + -0x43d1);                           // 0x006b6978: ld $t6, -0x43d1($t4)
    t3 = *(int32_t*)((ra) + 0xb4d);                             // 0x006b697c: lw $t3, 0xb4d($ra)
    s7 = s2 + 0x3038;                                           // 0x006b6980: addiu $s7, $s2, 0x3038
    *(uint64_t*)((fp) + -0x620e) = t0;                          // 0x006b6984: sd $t0, -0x620e($fp)
    func_02d8161c();  // 2d8161c                                // 0x006b6988: jal 0x2d8161c
    /* nop */                                                   // 0x006b698c: nop 
    /* .word 0x041a871c (not an instruction) */                 // 0x006b6990: .word 0x041a871c
    /* nop */                                                   // 0x006b6994: nop 
    /* .word 0x041a8758 (not an instruction) */                 // 0x006b6998: .word 0x041a8758
    /* nop */                                                   // 0x006b699c: nop 
label_0x6b69a0:
    sp = *(uint16_t*)((s1) + -0x6e29);                          // 0x006b69a0: lhu $sp, -0x6e29($s1)
    /* .word 0xf63999d7 (not an instruction) */                 // 0x006b69a4: .word 0xf63999d7
    if (s7 != t9) goto label_0x6b4ec4;                          // 0x006b69a8: bne $s7, $t9, 0x6b4ec4
    /* .word 0x4cb997a6 (not an instruction) */                 // 0x006b69ac: .word 0x4cb997a6
    if (s5 != sp) { fp = *(int8_t*)((t9) + 0x75d7); goto label_0x69b14c; }  // 0x006b69b0: bnel $s5, $sp, 0x69b14c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b69b4: lb $fp, 0x75d7($t9)
    /* sdr $sp, -0x723a($s5) */                                 // 0x006b69b8: sdr $sp, -0x723a($s5)
    if (s1 != s5) { sp = *(uint16_t*)((s1) + -0x7229); goto label_0x6980d8; }  // 0x006b69bc: bnel $s1, $s5, 0x6980d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b69c0: lhu $sp, -0x7229($s1)
    sp = *(uint16_t*)((s1) + -0x6a29);                          // 0x006b69c4: lhu $sp, -0x6a29($s1)
    if (s5 != sp) { fp = *(int8_t*)((t9) + 0x71d7); goto label_0x6990e4; }  // 0x006b69c8: bnel $s5, $sp, 0x6990e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b69cc: lb $fp, 0x71d7($t9)
    if (s1 != s5) { if (s1 != s5) goto label_0x69e0f4; goto label_0x69a0f0; }  // 0x006b69d0: bnel $s1, $s5, 0x69a0f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b69d4: bne $s1, $s5, 0x69e0f4
    if (s5 != sp) { fp = *(int8_t*)((t9) + 0x79d7); goto label_0x69c134; }  // 0x006b69d8: bnel $s5, $sp, 0x69c134
    /* (delay slot executed only when the branch above is taken) */  // 0x006b69dc: lb $fp, 0x79d7($t9)
    /* sdr $sp, -0x6022($s1) */                                 // 0x006b69e0: sdr $sp, -0x6022($s1)
    goto label_0x6b6a14;                                        // 0x006b69e4: b 0x6b6a14
    /* nop */                                                   // 0x006b69e8: nop 
    *(uint8_t*)((t4) + -0x3f6f) = s2;                           // 0x006b69ec: sb $s2, -0x3f6f($t4)
    s3 = s0 + 0x13a0;                                           // 0x006b69f0: addiu $s3, $s0, 0x13a0
    ra = k0 + s6;                                               // 0x006b69f4: add $ra, $k0, $s6
    s5 = *(int16_t*)((s0) + 0x155b);                            // 0x006b69f8: lh $s5, 0x155b($s0)
    *(uint8_t*)((v1) + -0x576f) = s3;                           // 0x006b69fc: sb $s3, -0x576f($v1)
    func_03276660();  // 3276660                                // 0x006b6a00: jal 0x3276660
    /* .word 0x041c178a (not an instruction) */                 // 0x006b6a04: .word 0x041c178a
    /* .word 0x00000001 (not an instruction) */                 // 0x006b6a08: .word 0x00000001
    /* .word 0x041c17ce (not an instruction) */                 // 0x006b6a0c: .word 0x041c17ce
    /* nop */                                                   // 0x006b6a10: nop 
label_0x6b6a14:
    v0 = 0x6b << 16;                                            // 0x006b6a14: lui $v0, 0x6b
    v0 = 0x006b6a04;  // v0 + 0x6a04                            // 0x006b6a18: addiu $v0, $v0, 0x6a04
    a0 = 0x6b << 16;                                            // 0x006b6a1c: lui $a0, 0x6b
    a0 = 0x006b69e4;  // a0 + 0x69e4                            // 0x006b6a20: addiu $a0, $a0, 0x69e4
    a3 = g_006b6a08;  // Global at 0x006b6a08                   // 0x006b6a24: lw $a3, 4($v0)
    a1 = g_006b6a0c;  // Global at 0x006b6a0c                   // 0x006b6a28: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b6a2c: jal 0x6db1a0
    a2 = g_006b6a04;  // Global at 0x006b6a04                   // 0x006b6a30: lw $a2, 0($v0)
    goto label_0x6b6a90;                                        // 0x006b6a34: b 0x6b6a90
    v0 = s1 - s4;                                               // 0x006b6a38: subu $v0, $s1, $s4
    /* nop */                                                   // 0x006b6a3c: nop 
label_0x6b6a40:
    v1 = 1 << 16;                                               // 0x006b6a40: lui $v1, 1
    v1 = v1 + s3;                                               // 0x006b6a44: addu $v1, $v1, $s3
    v1 = *(uint8_t*)((v1) + 0x69a);                             // 0x006b6a48: lbu $v1, 0x69a($v1)
    if (v1 == 0) goto label_0x6b6a60;                           // 0x006b6a4c: beqz $v1, 0x6b6a60
    v0 = 1;                                                     // 0x006b6a50: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6b6a68;                          // 0x006b6a54: bne $v1, $v0, 0x6b6a68
    a0 = s1;                                                    // 0x006b6a58: move $a0, $s1
    v0 = 2;                                                     // 0x006b6a5c: addiu $v0, $zero, 2
label_0x6b6a60:
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006b6a60: sw $v0, 0xc($s0)
    a0 = s1;                                                    // 0x006b6a64: move $a0, $s1
label_0x6b6a68:
    func_006b3600();  // 6b3600                                 // 0x006b6a68: jal 0x6b3600
    a1 = s0;                                                    // 0x006b6a6c: move $a1, $s0
    v1 = v0;                                                    // 0x006b6a70: move $v1, $v0
    if (v1 < 0) goto label_0x6b6a9c;                            // 0x006b6a74: bltz $v1, 0x6b6a9c
    s1 = s1 + v1;                                               // 0x006b6a78: addu $s1, $s1, $v1
    a1 = s0;                                                    // 0x006b6a7c: move $a1, $s0
    func_006b3768();  // 6b3768                                 // 0x006b6a80: jal 0x6b3768
    a0 = s1;                                                    // 0x006b6a84: move $a0, $s1
    s1 = s1 + v0;                                               // 0x006b6a88: addu $s1, $s1, $v0
    v0 = s1 - s4;                                               // 0x006b6a8c: subu $v0, $s1, $s4
label_0x6b6a90:
    a0 = -0x6a;                                                 // 0x006b6a90: addiu $a0, $zero, -0x6a
    v1 = s5 ^ v0;                                               // 0x006b6a94: xor $v1, $s5, $v0
    if (v1 != 0) v0 = a0;                                       // 0x006b6a98: movn $v0, $a0, $v1
label_0x6b6a9c:
    s0 = *(int64_t*)(sp);                                       // 0x006b6a9c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b6aa0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b6aa4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b6aa8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b6aac: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b6ab0: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b6ab4: ld $ra, 0x30($sp)
    return;                                                     // 0x006b6ab8: jr $ra
    sp = sp + 0x40;                                             // 0x006b6abc: addiu $sp, $sp, 0x40
}