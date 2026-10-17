void func_006e5348() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006e5348: addiu $sp, $sp, -0xd0
    t0 = a3;                                                    // 0x006e534c: move $t0, $a3
    *(uint64_t*)((sp) + 0x80) = s0;                             // 0x006e5350: sd $s0, 0x80($sp)
    *(uint64_t*)((sp) + 0xb0) = s3;                             // 0x006e5354: sd $s3, 0xb0($sp)
    s0 = a1;                                                    // 0x006e5358: move $s0, $a1
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006e535c: sd $ra, 0xc0($sp)
    s3 = a0;                                                    // 0x006e5360: move $s3, $a0
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x006e5364: sd $s2, 0xa0($sp)
    a1 = a2;                                                    // 0x006e5368: move $a1, $a2
    if (s0 >= 0) goto label_0x6e5384;                           // 0x006e536c: bgez $s0, 0x6e5384
    *(uint64_t*)((sp) + 0x90) = s1;                             // 0x006e5370: sd $s1, 0x90($sp)
    v0 = 0x7c << 16;                                            // 0x006e5374: lui $v0, 0x7c
    s0 = 1;                                                     // 0x006e5378: addiu $s0, $zero, 1
    goto label_0x6e5390;                                        // 0x006e537c: b 0x6e5390
    a1 = 0x007c0e40;  // v0 + 0xe40                             // 0x006e5380: addiu $a1, $v0, 0xe40
label_0x6e5384:
    v1 = (s0 < 0x81) ? 1 : 0;                                   // 0x006e5384: slti $v1, $s0, 0x81
    v0 = 0x80;                                                  // 0x006e5388: addiu $v0, $zero, 0x80
    if (v1 == 0) s0 = v0;                                       // 0x006e538c: movz $s0, $v0, $v1
label_0x6e5390:
    v0 = 0x400;                                                 // 0x006e5390: addiu $v0, $zero, 0x400
    v1 = -1;                                                    // 0x006e5394: addiu $v1, $zero, -1
    if (t0 == 0) t0 = v0;                                       // 0x006e5398: movz $t0, $v0, $t0
    a3 = 0xff;                                                  // 0x006e539c: addiu $a3, $zero, 0xff
    a0 = t0 + 7;                                                // 0x006e53a0: addiu $a0, $t0, 7
    v0 = t0 + 0xe;                                              // 0x006e53a4: addiu $v0, $t0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006e53a8: slt $v1, $v1, $a0
    a2 = s0;                                                    // 0x006e53ac: move $a2, $s0
    if (v1 != 0) v0 = a0;                                       // 0x006e53b0: movn $v0, $a0, $v1
    s1 = v0 >> 3;                                               // 0x006e53b4: sra $s1, $v0, 3
    a0 = sp;                                                    // 0x006e53b8: move $a0, $sp
    v0 = s1 << 3;                                               // 0x006e53bc: sll $v0, $s1, 3
    v0 = v0 + -8;                                               // 0x006e53c0: addiu $v0, $v0, -8
    v0 = t0 - v0;                                               // 0x006e53c4: subu $v0, $t0, $v0
    a3 = a3 << v0;                                              // 0x006e53c8: sllv $a3, $a3, $v0
    func_00107ab8();  // 107ab8                                 // 0x006e53cc: jal 0x107ab8
    s2 = ~a3;                                                   // 0x006e53d0: not $s2, $a3
    t0 = s0;                                                    // 0x006e53d4: move $t0, $s0
    v0 = (t0 < 0x80) ? 1 : 0;                                   // 0x006e53d8: slti $v0, $t0, 0x80
    if (v0 == 0) goto label_0x6e542c;                           // 0x006e53dc: beqz $v0, 0x6e542c
    a3 = 0x75 << 16;                                            // 0x006e53e0: lui $a3, 0x75
    /* nop */                                                   // 0x006e53e4: nop 
label_0x6e53e8:
    v0 = t0 - s0;                                               // 0x006e53e8: subu $v0, $t0, $s0
    a0 = t0 + sp;                                               // 0x006e53ec: addu $a0, $t0, $sp
    a1 = sp + v0;                                               // 0x006e53f0: addu $a1, $sp, $v0
    v1 = *(uint8_t*)((a0) + -1);                                // 0x006e53f4: lbu $v1, -1($a0)
    v0 = *(uint8_t*)(a1);                                       // 0x006e53f8: lbu $v0, 0($a1)
    a2 = a3 + -0x2820;                                          // 0x006e53fc: addiu $a2, $a3, -0x2820
    a1 = sp + t0;                                               // 0x006e5400: addu $a1, $sp, $t0
    v1 = v1 + v0;                                               // 0x006e5404: addu $v1, $v1, $v0
    t0 = t0 + 1;                                                // 0x006e5408: addiu $t0, $t0, 1
    v1 = v1 & 0xff;                                             // 0x006e540c: andi $v1, $v1, 0xff
    a0 = (t0 < 0x80) ? 1 : 0;                                   // 0x006e5410: slti $a0, $t0, 0x80
    v1 = v1 + a2;                                               // 0x006e5414: addu $v1, $v1, $a2
    v0 = *(uint8_t*)(v1);                                       // 0x006e5418: lbu $v0, 0($v1)
    if (a0 != 0) goto label_0x6e53e8;                           // 0x006e541c: bnez $a0, 0x6e53e8
    *(uint8_t*)(a1) = v0;                                       // 0x006e5420: sb $v0, 0($a1)
    goto label_0x6e5430;                                        // 0x006e5424: b 0x6e5430
    v0 = 0x80;                                                  // 0x006e5428: addiu $v0, $zero, 0x80
label_0x6e542c:
    v0 = 0x80;                                                  // 0x006e542c: addiu $v0, $zero, 0x80
label_0x6e5430:
    v1 = 0x7f;                                                  // 0x006e5430: addiu $v1, $zero, 0x7f
    v0 = v0 - s1;                                               // 0x006e5434: subu $v0, $v0, $s1
    a2 = a3 + -0x2820;                                          // 0x006e5438: addiu $a2, $a3, -0x2820
    a0 = sp + v0;                                               // 0x006e543c: addu $a0, $sp, $v0
    t0 = v1 - s1;                                               // 0x006e5440: subu $t0, $v1, $s1
    v0 = *(uint8_t*)(a0);                                       // 0x006e5444: lbu $v0, 0($a0)
    v0 = v0 & s2;                                               // 0x006e5448: and $v0, $v0, $s2
    v0 = v0 + a2;                                               // 0x006e544c: addu $v0, $v0, $a2
    v1 = *(uint8_t*)(v0);                                       // 0x006e5450: lbu $v1, 0($v0)
    if (t0 < 0) goto label_0x6e5490;                            // 0x006e5454: bltz $t0, 0x6e5490
    *(uint8_t*)(a0) = v1;                                       // 0x006e5458: sb $v1, 0($a0)
    v0 = s1 + sp;                                               // 0x006e545c: addu $v0, $s1, $sp
    a0 = t0 + sp;                                               // 0x006e5460: addu $a0, $t0, $sp
    a1 = t0 + v0;                                               // 0x006e5464: addu $a1, $t0, $v0
label_0x6e5468:
    v0 = *(uint8_t*)(a1);                                       // 0x006e5468: lbu $v0, 0($a1)
    t0 = t0 + -1;                                               // 0x006e546c: addiu $t0, $t0, -1
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x006e5470: lbu $v1, 1($a0)
    a1 = a1 + -1;                                               // 0x006e5474: addiu $a1, $a1, -1
    v1 = v1 ^ v0;                                               // 0x006e5478: xor $v1, $v1, $v0
    v1 = v1 + a2;                                               // 0x006e547c: addu $v1, $v1, $a2
    v0 = *(uint8_t*)(v1);                                       // 0x006e5480: lbu $v0, 0($v1)
    *(uint8_t*)(a0) = v0;                                       // 0x006e5484: sb $v0, 0($a0)
    if (t0 >= 0) goto label_0x6e5468;                           // 0x006e5488: bgez $t0, 0x6e5468
    a0 = a0 + -1;                                               // 0x006e548c: addiu $a0, $a0, -1
label_0x6e5490:
    t0 = 0;                                                     // 0x006e5490: move $t0, $zero
    a1 = sp;                                                    // 0x006e5494: move $a1, $sp
label_0x6e5498:
    v0 = (unsigned)t0 >> 0x1f;                                  // 0x006e5498: srl $v0, $t0, 0x1f
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x006e549c: lbu $v1, 1($a1)
    v0 = t0 + v0;                                               // 0x006e54a0: addu $v0, $t0, $v0
    a0 = *(uint8_t*)(a1);                                       // 0x006e54a4: lbu $a0, 0($a1)
    v0 = v0 >> 1;                                               // 0x006e54a8: sra $v0, $v0, 1
    v1 = v1 << 8;                                               // 0x006e54ac: sll $v1, $v1, 8
    v0 = v0 << 1;                                               // 0x006e54b0: sll $v0, $v0, 1
    a0 = a0 | v1;                                               // 0x006e54b4: or $a0, $a0, $v1
    v0 = s3 + v0;                                               // 0x006e54b8: addu $v0, $s3, $v0
    t0 = t0 + 2;                                                // 0x006e54bc: addiu $t0, $t0, 2
    *(uint16_t*)(v0) = a0;                                      // 0x006e54c0: sh $a0, 0($v0)
    v0 = (t0 < 0x80) ? 1 : 0;                                   // 0x006e54c4: slti $v0, $t0, 0x80
    if (v0 != 0) goto label_0x6e5498;                           // 0x006e54c8: bnez $v0, 0x6e5498
    a1 = a1 + 2;                                                // 0x006e54cc: addiu $a1, $a1, 2
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006e54d0: ld $ra, 0xc0($sp)
    s3 = *(int64_t*)((sp) + 0xb0);                              // 0x006e54d4: ld $s3, 0xb0($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x006e54d8: ld $s2, 0xa0($sp)
    s1 = *(int64_t*)((sp) + 0x90);                              // 0x006e54dc: ld $s1, 0x90($sp)
    s0 = *(int64_t*)((sp) + 0x80);                              // 0x006e54e0: ld $s0, 0x80($sp)
    return;                                                     // 0x006e54e4: jr $ra
    sp = sp + 0xd0;                                             // 0x006e54e8: addiu $sp, $sp, 0xd0
}