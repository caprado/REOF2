void func_006d6940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d6940: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d6944: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d6948: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006d694c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x006d6950: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006d6954: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006d6958: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006d695c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006d6960: addiu $a3, $s0, 0x50
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006d6964: sb $zero, 1($s0)
    v0 = 0x3f80 << 16;                                          // 0x006d6968: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xf0) = v0;                             // 0x006d696c: sw $v0, 0xf0($s0)
    a0 = 0xff;                                                  // 0x006d6970: addiu $a0, $zero, 0xff
    v0 = -1;                                                    // 0x006d6974: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x006d6978: sb $zero, 0xc9c($s0)
    *(uint16_t*)((s0) + 0x520) = v0;                            // 0x006d697c: sh $v0, 0x520($s0)
    a1 = 0;                                                     // 0x006d6980: move $a1, $zero
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x006d6984: sh $zero, 0xc4c($s0)
    v0 = 0x20 << 16;                                            // 0x006d6988: lui $v0, 0x20
    *(uint8_t*)((s0) + 0xcb6) = a0;                             // 0x006d698c: sb $a0, 0xcb6($s0)
    v1 = 0x0020ffff;  // v0 | 0xffff                            // 0x006d6990: ori $v1, $v0, 0xffff
    *(uint8_t*)((s0) + 0xcb7) = a0;                             // 0x006d6994: sb $a0, 0xcb7($s0)
    v0 = 0x74 << 16;                                            // 0x006d6998: lui $v0, 0x74
    *(uint32_t*)((s0) + 0x190) = v1;                            // 0x006d699c: sw $v1, 0x190($s0)
    v0 = 0x0073c2a0;  // v0 + -0x3d60                           // 0x006d69a0: addiu $v0, $v0, -0x3d60
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x006d69a4: sw $zero, 0x194($s0)
    a0 = s0 + 0xbfc;                                            // 0x006d69a8: addiu $a0, $s0, 0xbfc
    *(uint32_t*)((s0) + 0x1a8) = 0;                             // 0x006d69ac: sw $zero, 0x1a8($s0)
    a2 = 4;                                                     // 0x006d69b0: addiu $a2, $zero, 4
    func_00107c70();  // 107c70                                 // 0x006d69b4: jal 0x107c70
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x006d69b8: sw $v0, 0x1d8($s0)
    a0 = s0 + 0xc;                                              // 0x006d69bc: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x006d69c0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d69c4: jal 0x107c70
    a2 = 8;                                                     // 0x006d69c8: addiu $a2, $zero, 8
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006d69cc: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x006d69d0: lui $v1, 0x76
    at = 0x31 << 16;                                            // 0x006d69d4: lui $at, 0x31
    v1 = 0x00760652;  // v1 + 0x652                             // 0x006d69d8: addiu $v1, $v1, 0x652
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x006d69dc: lhu $a2, 0x37bc($at)
    a0 = a1 << 1;                                               // 0x006d69e0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006d69e4: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006d69e8: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006d69ec: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006d69f0: lbu $v1, 0($v1)
    if (a2 == v1) goto label_0x6d6a14;                          // 0x006d69f4: beq $a2, $v1, 0x6d6a14
    a0 = 5;                                                     // 0x006d69f8: addiu $a0, $zero, 5
    v1 = 1;                                                     // 0x006d69fc: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006d6a00: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006d6a04: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006d6a08: sb $zero, 0xa($s0)
    goto label_0x6d6a5c;                                        // 0x006d6a0c: b 0x6d6a5c
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006d6a10: sb $zero, 0xb($s0)
label_0x6d6a14:
    v1 = *(uint8_t*)((s0) + 0xc48);                             // 0x006d6a14: lbu $v1, 0xc48($s0)
    if (v1 == 0) goto label_0x6d6a38;                           // 0x006d6a18: beqz $v1, 0x6d6a38
    v1 = 5;                                                     // 0x006d6a1c: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006d6a20: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xc48);                             // 0x006d6a24: lbu $v1, 0xc48($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006d6a28: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006d6a2c: sb $zero, 0xa($s0)
    goto label_0x6d6a5c;                                        // 0x006d6a30: b 0x6d6a5c
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006d6a34: sb $zero, 0xb($s0)
label_0x6d6a38:
    v0 = 1;                                                     // 0x006d6a38: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006d6a3c: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006d6a40: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006d6a44: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006d6a48: sb $zero, 0xa($s0)
    func_006d6d90();  // 6d6d90                                 // 0x006d6a4c: jal 0x6d6d90
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006d6a50: sb $zero, 0xb($s0)
    v1 = 1;                                                     // 0x006d6a54: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006d6a58: sb $v1, 0xc54($s0)
label_0x6d6a5c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d6a5c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d6a60: lq $s0, 0($sp)
    return;                                                     // 0x006d6a64: jr $ra
    sp = sp + 0x20;                                             // 0x006d6a68: addiu $sp, $sp, 0x20
}