void func_006e7188() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006e7188: addiu $sp, $sp, -0x70
    v0 = 0x1010;                                                // 0x006e718c: addiu $v0, $zero, 0x1010
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006e7190: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e7194: sd $s1, 0x10($sp)
    s5 = 0;                                                     // 0x006e7198: move $s5, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006e719c: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006e71a0: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006e71a4: sd $ra, 0x60($sp)
    s0 = 0;                                                     // 0x006e71a8: move $s0, $zero
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006e71ac: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e71b0: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e71b4: sd $s2, 0x20($sp)
    a0 = *(int32_t*)((s1) + 0x3c);                              // 0x006e71b8: lw $a0, 0x3c($s1)
    v1 = *(int32_t*)((s1) + 0x30);                              // 0x006e71bc: lw $v1, 0x30($s1)
    if (v1 != v0) goto label_0x6e7380;                          // 0x006e71c0: bne $v1, $v0, 0x6e7380
    s4 = *(int32_t*)((a0) + 4);                                 // 0x006e71c4: lw $s4, 4($a0)
    a0 = *(int32_t*)((s1) + 0xb0);                              // 0x006e71c8: lw $a0, 0xb0($s1)
    if (a0 == 0) { a0 = s1; goto label_0x6e71f4; }              // 0x006e71cc: beqzl $a0, 0x6e71f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e71d0: move $a0, $s1
    v1 = *(int32_t*)(a0);                                       // 0x006e71d4: lw $v1, 0($a0)
    v0 = *(int32_t*)(s1);                                       // 0x006e71d8: lw $v0, 0($s1)
    if (v1 != v0) { a0 = s1; goto label_0x6e71f4; }             // 0x006e71dc: bnel $v1, $v0, 0x6e71f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e71e0: move $a0, $s1
    v0 = *(int32_t*)((a0) + 0x8c);                              // 0x006e71e4: lw $v0, 0x8c($a0)
    if (v0 == 0) goto label_0x6e7218;                           // 0x006e71e8: beqz $v0, 0x6e7218
    v1 = 1;                                                     // 0x006e71ec: addiu $v1, $zero, 1
    a0 = s1;                                                    // 0x006e71f0: move $a0, $s1
label_0x6e71f4:
    func_006f6dd0();  // 6f6dd0                                 // 0x006e71f4: jal 0x6f6dd0
    a1 = 0;                                                     // 0x006e71f8: move $a1, $zero
    if (v0 != 0) goto label_0x6e7218;                           // 0x006e71fc: bnez $v0, 0x6e7218
    v1 = 1;                                                     // 0x006e7200: addiu $v1, $zero, 1
    a0 = s1;                                                    // 0x006e7204: move $a0, $s1
    func_006eef28();  // 6eef28                                 // 0x006e7208: jal 0x6eef28
    a1 = 0;                                                     // 0x006e720c: move $a1, $zero
    goto label_0x6e7388;                                        // 0x006e7210: b 0x6e7388
    v0 = -1;                                                    // 0x006e7214: addiu $v0, $zero, -1
label_0x6e7218:
    v0 = 2;                                                     // 0x006e7218: addiu $v0, $zero, 2
    *(uint8_t*)((s4) + 1) = 0;                                  // 0x006e721c: sb $zero, 1($s4)
    a0 = s1;                                                    // 0x006e7220: move $a0, $s1
    *(uint8_t*)(s4) = v1;                                       // 0x006e7224: sb $v1, 0($s4)
    s3 = s4 + 9;                                                // 0x006e7228: addiu $s3, $s4, 9
    *(uint8_t*)((s4) + 2) = v0;                                 // 0x006e722c: sb $v0, 2($s4)
    func_006ec690();  // 6ec690                                 // 0x006e7230: jal 0x6ec690
    s2 = s4 + 3;                                                // 0x006e7234: addiu $s2, $s4, 3
    a2 = s3;                                                    // 0x006e7238: move $a2, $s3
    a1 = v0;                                                    // 0x006e723c: move $a1, $v0
    func_006ec6f8();  // 6ec6f8                                 // 0x006e7240: jal 0x6ec6f8
    a0 = s1;                                                    // 0x006e7244: move $a0, $s1
    v1 = v0;                                                    // 0x006e7248: move $v1, $v0
    if (v1 != 0) goto label_0x6e72b8;                           // 0x006e724c: bnez $v1, 0x6e72b8
    s3 = s3 + v1;                                               // 0x006e7250: addu $s3, $s3, $v1
    v0 = *(int32_t*)((s1) + 0xc4);                              // 0x006e7254: lw $v0, 0xc4($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xdc); goto label_0x6e726c; }  // 0x006e7258: beqzl $v0, 0x6e726c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e725c: lw $v0, 0xdc($s1)
    s0 = v0;                                                    // 0x006e7260: move $s0, $v0
    goto label_0x6e7280;                                        // 0x006e7264: b 0x6e7280
    s5 = *(int32_t*)((s1) + 0xc8);                              // 0x006e7268: lw $s5, 0xc8($s1)
label_0x6e726c:
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006e726c: lw $v1, 0x80($v0)
    if (v1 == 0) goto label_0x6e7280;                           // 0x006e7270: beqz $v1, 0x6e7280
    /* nop */                                                   // 0x006e7274: nop 
    s5 = *(int32_t*)((v0) + 0x84);                              // 0x006e7278: lw $s5, 0x84($v0)
    s0 = v1;                                                    // 0x006e727c: move $s0, $v1
label_0x6e7280:
    if (s0 == 0) goto label_0x6e7298;                           // 0x006e7280: beqz $s0, 0x6e7298
    a0 = s1;                                                    // 0x006e7284: move $a0, $s1
    a3 = s5;                                                    // 0x006e7288: move $a3, $s5
    a1 = 0x4008;                                                // 0x006e728c: addiu $a1, $zero, 0x4008
    /* call function at address in s0 */                        // 0x006e7290: jalr $s0
    a2 = 1;                                                     // 0x006e7294: addiu $a2, $zero, 1
label_0x6e7298:
    a0 = 0x14;                                                  // 0x006e7298: addiu $a0, $zero, 0x14
    a1 = 0x65;                                                  // 0x006e729c: addiu $a1, $zero, 0x65
    a2 = 0xb5;                                                  // 0x006e72a0: addiu $a2, $zero, 0xb5
    a3 = 0;                                                     // 0x006e72a4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e72a8: jal 0x6d3230
    t0 = 0;                                                     // 0x006e72ac: move $t0, $zero
    goto label_0x6e7388;                                        // 0x006e72b0: b 0x6e7388
    v0 = -1;                                                    // 0x006e72b4: addiu $v0, $zero, -1
label_0x6e72b8:
    v0 = v1 >> 8;                                               // 0x006e72b8: sra $v0, $v1, 8
    *(uint8_t*)((s4) + 3) = v0;                                 // 0x006e72bc: sb $v0, 3($s4)
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x006e72c0: sb $v1, 1($s2)
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006e72c4: lw $v1, 0xb0($s1)
    s0 = *(int32_t*)((v1) + 0x44);                              // 0x006e72c8: lw $s0, 0x44($v1)
    v0 = s0 + -1;                                               // 0x006e72cc: addiu $v0, $s0, -1
    v0 = ((unsigned)v0 < (unsigned)0x20) ? 1 : 0;               // 0x006e72d0: sltiu $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6e730c;                           // 0x006e72d4: beqz $v0, 0x6e730c
    s2 = s4 + 5;                                                // 0x006e72d8: addiu $s2, $s4, 5
    v0 = s0 >> 8;                                               // 0x006e72dc: sra $v0, $s0, 8
    a0 = s3;                                                    // 0x006e72e0: move $a0, $s3
    *(uint8_t*)((s4) + 5) = v0;                                 // 0x006e72e4: sb $v0, 5($s4)
    a2 = s0;                                                    // 0x006e72e8: move $a2, $s0
    *(uint8_t*)((s2) + 1) = s0;                                 // 0x006e72ec: sb $s0, 1($s2)
    s3 = s3 + s0;                                               // 0x006e72f0: addu $s3, $s3, $s0
    s2 = s4 + 7;                                                // 0x006e72f4: addiu $s2, $s4, 7
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006e72f8: lw $a1, 0xb0($s1)
    func_00107ab8();  // 107ab8                                 // 0x006e72fc: jal 0x107ab8
    a1 = a1 + 0x48;                                             // 0x006e7300: addiu $a1, $a1, 0x48
    goto label_0x6e731c;                                        // 0x006e7304: b 0x6e731c
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006e7308: lw $v0, 0x50($s1)
label_0x6e730c:
    *(uint8_t*)((s4) + 5) = 0;                                  // 0x006e730c: sb $zero, 5($s4)
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x006e7310: sb $zero, 1($s2)
    s2 = s4 + 7;                                                // 0x006e7314: addiu $s2, $s4, 7
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006e7318: lw $v0, 0x50($s1)
label_0x6e731c:
    v1 = 0x10;                                                  // 0x006e731c: addiu $v1, $zero, 0x10
    *(uint32_t*)((v0) + 0x6c) = v1;                             // 0x006e7320: sw $v1, 0x6c($v0)
    *(uint8_t*)(s2) = 0;                                        // 0x006e7324: sb $zero, 0($s2)
    func_006df5a8();  // 6df5a8                                 // 0x006e7328: jal 0x6df5a8
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x006e732c: sb $v1, 1($s2)
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006e7330: lw $a1, 0x50($s1)
    a0 = v0;                                                    // 0x006e7334: move $a0, $v0
    a2 = 0x10;                                                  // 0x006e7338: addiu $a2, $zero, 0x10
    func_006df388();  // 6df388                                 // 0x006e733c: jal 0x6df388
    a1 = a1 + 0x70;                                             // 0x006e7340: addiu $a1, $a1, 0x70
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006e7344: lw $v1, 0x50($s1)
    a0 = 0x1011;                                                // 0x006e7348: addiu $a0, $zero, 0x1011
    /* ldl $v0, 0x77($v1) */                                    // 0x006e734c: ldl $v0, 0x77($v1)
    /* ldr $v0, 0x70($v1) */                                    // 0x006e7350: ldr $v0, 0x70($v1)
    /* ldl $a1, 0x7f($v1) */                                    // 0x006e7354: ldl $a1, 0x7f($v1)
    /* ldr $a1, 0x78($v1) */                                    // 0x006e7358: ldr $a1, 0x78($v1)
    /* sdl $v0, 7($s3) */                                       // 0x006e735c: sdl $v0, 7($s3)
    /* sdr $v0, 0($s3) */                                       // 0x006e7360: sdr $v0, 0($s3)
    /* sdl $a1, 0xf($s3) */                                     // 0x006e7364: sdl $a1, 0xf($s3)
    /* sdr $a1, 8($s3) */                                       // 0x006e7368: sdr $a1, 8($s3)
    s3 = s3 + 0x10;                                             // 0x006e736c: addiu $s3, $s3, 0x10
    *(uint32_t*)((s1) + 0x30) = a0;                             // 0x006e7370: sw $a0, 0x30($s1)
    v0 = s3 - s4;                                               // 0x006e7374: subu $v0, $s3, $s4
    *(uint32_t*)((s1) + 0x44) = 0;                              // 0x006e7378: sw $zero, 0x44($s1)
    *(uint32_t*)((s1) + 0x40) = v0;                             // 0x006e737c: sw $v0, 0x40($s1)
label_0x6e7380:
    func_006eee48();  // 6eee48                                 // 0x006e7380: jal 0x6eee48
    a0 = s1;                                                    // 0x006e7384: move $a0, $s1
label_0x6e7388:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006e7388: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006e738c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006e7390: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e7394: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e7398: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e739c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e73a0: ld $s0, 0($sp)
    return;                                                     // 0x006e73a4: jr $ra
    sp = sp + 0x70;                                             // 0x006e73a8: addiu $sp, $sp, 0x70
}