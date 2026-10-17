void func_006bd0f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006bd0f0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006bd0f4: sd $s6, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006bd0f8: sd $s5, 0xa0($sp)
    s6 = t0;                                                    // 0x006bd0fc: move $s6, $t0
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006bd100: sd $s4, 0x90($sp)
    s5 = 0;                                                     // 0x006bd104: move $s5, $zero
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006bd108: sd $s3, 0x80($sp)
    s4 = a1;                                                    // 0x006bd10c: move $s4, $a1
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006bd110: sd $s2, 0x70($sp)
    s3 = a3;                                                    // 0x006bd114: move $s3, $a3
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006bd118: sd $s1, 0x60($sp)
    s2 = a0;                                                    // 0x006bd11c: move $s2, $a0
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006bd120: sd $ra, 0xc0($sp)
    s1 = a2;                                                    // 0x006bd124: move $s1, $a2
    if (s2 == 0) goto label_0x6bd13c;                           // 0x006bd128: beqz $s2, 0x6bd13c
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006bd12c: sd $s0, 0x50($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006bd130: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6bd158;                           // 0x006bd134: bnez $v0, 0x6bd158
    s0 = v0;                                                    // 0x006bd138: move $s0, $v0
label_0x6bd13c:
    func_006bf4b8();  // 6bf4b8                                 // 0x006bd13c: jal 0x6bf4b8
    /* nop */                                                   // 0x006bd140: nop 
    s0 = v0;                                                    // 0x006bd144: move $s0, $v0
    if (s0 != 0) { v0 = *(int32_t*)(s4); goto label_0x6bd15c; } // 0x006bd148: bnezl $s0, 0x6bd15c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd14c: lw $v0, 0($s4)
    goto label_0x6bd318;                                        // 0x006bd150: b 0x6bd318
    v0 = 0;                                                     // 0x006bd154: move $v0, $zero
label_0x6bd158:
    v0 = *(int32_t*)(s4);                                       // 0x006bd158: lw $v0, 0($s4)
label_0x6bd15c:
    a0 = sp + 0x30;                                             // 0x006bd15c: addiu $a0, $sp, 0x30
    a1 = sp + 0x38;                                             // 0x006bd160: addiu $a1, $sp, 0x38
    a2 = sp + 0x40;                                             // 0x006bd164: addiu $a2, $sp, 0x40
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006bd168: sw $v0, 0x30($sp)
    a3 = sp + 0x44;                                             // 0x006bd16c: addiu $a3, $sp, 0x44
    func_006bee60();  // 6bee60                                 // 0x006bd170: jal 0x6bee60
    t0 = s1;                                                    // 0x006bd174: move $t0, $s1
    a0 = v0;                                                    // 0x006bd178: move $a0, $v0
    v0 = a0 & 0x80;                                             // 0x006bd17c: andi $v0, $a0, 0x80
    if (v0 != 0) { s5 = 0x65; goto label_0x6bd2d8; }            // 0x006bd180: bnezl $v0, 0x6bd2d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd184: addiu $s5, $zero, 0x65
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006bd188: lw $a1, 0x30($sp)
    v0 = *(int32_t*)(s4);                                       // 0x006bd18c: lw $v0, 0($s4)
    v1 = *(int64_t*)((sp) + 0x38);                              // 0x006bd190: ld $v1, 0x38($sp)
    v0 = a1 - v0;                                               // 0x006bd194: subu $v0, $a1, $v0
    v0 = s1 - v0;  // 64-bit                                    // 0x006bd198: dsubu $v0, $s1, $v0
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006bd19c: slt $v0, $v0, $v1
    if (v0 == 0) goto label_0x6bd1b0;                           // 0x006bd1a0: beqz $v0, 0x6bd1b0
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006bd1a4: lw $v0, 0x40($sp)
    goto label_0x6bd2d8;                                        // 0x006bd1a8: b 0x6bd2d8
    s5 = 0x65;                                                  // 0x006bd1ac: addiu $s5, $zero, 0x65
label_0x6bd1b0:
    if (v0 == s3) goto label_0x6bd1c0;                          // 0x006bd1b0: beq $v0, $s3, 0x6bd1c0
    v0 = a0 & 0x20;                                             // 0x006bd1b4: andi $v0, $a0, 0x20
    goto label_0x6bd2d8;                                        // 0x006bd1b8: b 0x6bd2d8
    s5 = 0x95;                                                  // 0x006bd1bc: addiu $s5, $zero, 0x95
label_0x6bd1c0:
    if (v0 == 0) goto label_0x6bd218;                           // 0x006bd1c0: beqz $v0, 0x6bd218
    /* nop */                                                   // 0x006bd1c4: nop 
    *(uint32_t*)((sp) + 0xc) = a0;                              // 0x006bd1c8: sw $a0, 0xc($sp)
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006bd1cc: sd $v1, 0x18($sp)
    *(uint32_t*)((sp) + 0x10) = s3;                             // 0x006bd1d0: sw $s3, 0x10($sp)
    *(uint32_t*)((sp) + 0x14) = s6;                             // 0x006bd1d4: sw $s6, 0x14($sp)
    *(uint32_t*)((sp) + 0x28) = s4;                             // 0x006bd1d8: sw $s4, 0x28($sp)
    if (s1 == 0) goto label_0x6bd1f4;                           // 0x006bd1dc: beqz $s1, 0x6bd1f4
    *(uint32_t*)(sp) = a1;                                      // 0x006bd1e0: sw $a1, 0($sp)
    v0 = (int64_t)s1 << 0x20;                                   // 0x006bd1e4: dsll32 $v0, $s1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006bd1e8: dsra32 $v0, $v0, 0
    goto label_0x6bd1f8;                                        // 0x006bd1ec: b 0x6bd1f8
    v0 = a1 + v0;                                               // 0x006bd1f0: addu $v0, $a1, $v0
label_0x6bd1f4:
    v0 = 0;                                                     // 0x006bd1f4: move $v0, $zero
label_0x6bd1f8:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006bd1f8: sw $v0, 0x20($sp)
    a0 = s0;                                                    // 0x006bd1fc: move $a0, $s0
    func_006bd340();  // 6bd340                                 // 0x006bd200: jal 0x6bd340
    a1 = sp;                                                    // 0x006bd204: move $a1, $sp
    if (v0 == 0) goto label_0x6bd2d8;                           // 0x006bd208: beqz $v0, 0x6bd2d8
    v0 = *(int32_t*)(sp);                                       // 0x006bd20c: lw $v0, 0($sp)
    goto label_0x6bd2c0;                                        // 0x006bd210: b 0x6bd2c0
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006bd214: sw $v0, 0x30($sp)
label_0x6bd218:
    if (v1 == 0) goto label_0x6bd29c;                           // 0x006bd218: beqz $v1, 0x6bd29c
    v1 = v1 + 1;                                                // 0x006bd21c: daddiu $v1, $v1, 1
    v0 = *(uint32_t*)(s0);                                      // 0x006bd220: lwu $v0, 0($s0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006bd224: slt $v0, $v0, $v1
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6bd23c; }  // 0x006bd228: bnezl $v0, 0x6bd23c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd22c: lw $a0, 8($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006bd230: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x6bd26c;                           // 0x006bd234: bnez $v0, 0x6bd26c
    a0 = v0;                                                    // 0x006bd238: move $a0, $v0
label_0x6bd23c:
    if (a0 == 0) { a0 = *(int32_t*)((sp) + 0x38); goto label_0x6bd250; }  // 0x006bd23c: beqzl $a0, 0x6bd250
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd240: lw $a0, 0x38($sp)
    func_006defa8();  // 6defa8                                 // 0x006bd244: jal 0x6defa8
    /* nop */                                                   // 0x006bd248: nop 
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006bd24c: lw $a0, 0x38($sp)
label_0x6bd250:
    func_006def58();  // 6def58                                 // 0x006bd250: jal 0x6def58
    a0 = a0 + 1;                                                // 0x006bd254: addiu $a0, $a0, 1
    s1 = v0;                                                    // 0x006bd258: move $s1, $v0
    if (s1 != 0) goto label_0x6bd270;                           // 0x006bd25c: bnez $s1, 0x6bd270
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006bd260: lw $a1, 0x30($sp)
    goto label_0x6bd2d8;                                        // 0x006bd264: b 0x6bd2d8
    s5 = 0x21;                                                  // 0x006bd268: addiu $s5, $zero, 0x21
label_0x6bd26c:
    s1 = v0;                                                    // 0x006bd26c: move $s1, $v0
label_0x6bd270:
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006bd270: lw $a2, 0x38($sp)
    func_00107ab8();  // 107ab8                                 // 0x006bd274: jal 0x107ab8
    a0 = s1;                                                    // 0x006bd278: move $a0, $s1
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006bd27c: lw $v1, 0x38($sp)
    v1 = s1 + v1;                                               // 0x006bd280: addu $v1, $s1, $v1
    *(uint8_t*)(v1) = 0;                                        // 0x006bd284: sb $zero, 0($v1)
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x006bd288: lw $v0, 0x30($sp)
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006bd28c: lw $v1, 0x38($sp)
    v0 = v0 + v1;                                               // 0x006bd290: addu $v0, $v0, $v1
    goto label_0x6bd2b4;                                        // 0x006bd294: b 0x6bd2b4
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006bd298: sw $v0, 0x30($sp)
label_0x6bd29c:
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bd29c: lw $a0, 8($s0)
    if (a0 == 0) goto label_0x6bd2b0;                           // 0x006bd2a0: beqz $a0, 0x6bd2b0
    s1 = 0;                                                     // 0x006bd2a4: move $s1, $zero
    func_006defa8();  // 6defa8                                 // 0x006bd2a8: jal 0x6defa8
    /* nop */                                                   // 0x006bd2ac: nop 
label_0x6bd2b0:
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006bd2b0: lw $v1, 0x38($sp)
label_0x6bd2b4:
    *(uint32_t*)(s0) = v1;                                      // 0x006bd2b4: sw $v1, 0($s0)
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006bd2b8: sw $s1, 8($s0)
    *(uint32_t*)((s0) + 4) = s3;                                // 0x006bd2bc: sw $s3, 4($s0)
label_0x6bd2c0:
    if (s2 != 0) { *(uint32_t*)(s2) = s0; goto label_0x6bd2c8; }  // 0x006bd2c0: bnezl $s2, 0x6bd2c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd2c4: sw $s0, 0($s2)
label_0x6bd2c8:
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006bd2c8: lw $v1, 0x30($sp)
    v0 = s0;                                                    // 0x006bd2cc: move $v0, $s0
    goto label_0x6bd318;                                        // 0x006bd2d0: b 0x6bd318
    *(uint32_t*)(s4) = v1;                                      // 0x006bd2d4: sw $v1, 0($s4)
label_0x6bd2d8:
    if (s0 == 0) goto label_0x6bd300;                           // 0x006bd2d8: beqz $s0, 0x6bd300
    a2 = s5;                                                    // 0x006bd2dc: move $a2, $s5
    if (s2 == 0) goto label_0x6bd2f4;                           // 0x006bd2e0: beqz $s2, 0x6bd2f4
    /* nop */                                                   // 0x006bd2e4: nop 
    v0 = *(int32_t*)(s2);                                       // 0x006bd2e8: lw $v0, 0($s2)
    if (v0 == s0) goto label_0x6bd304;                          // 0x006bd2ec: beq $v0, $s0, 0x6bd304
    a0 = 0xd;                                                   // 0x006bd2f0: addiu $a0, $zero, 0xd
label_0x6bd2f4:
    func_006bf540();  // 6bf540                                 // 0x006bd2f4: jal 0x6bf540
    a0 = s0;                                                    // 0x006bd2f8: move $a0, $s0
    a2 = s5;                                                    // 0x006bd2fc: move $a2, $s5
label_0x6bd300:
    a0 = 0xd;                                                   // 0x006bd300: addiu $a0, $zero, 0xd
label_0x6bd304:
    a1 = 0x7e;                                                  // 0x006bd304: addiu $a1, $zero, 0x7e
    a3 = 0;                                                     // 0x006bd308: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bd30c: jal 0x6d3230
    t0 = 0;                                                     // 0x006bd310: move $t0, $zero
    v0 = 0;                                                     // 0x006bd314: move $v0, $zero
label_0x6bd318:
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006bd318: ld $ra, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006bd31c: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006bd320: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006bd324: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006bd328: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006bd32c: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006bd330: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006bd334: ld $s0, 0x50($sp)
    return;                                                     // 0x006bd338: jr $ra
    sp = sp + 0xd0;                                             // 0x006bd33c: addiu $sp, $sp, 0xd0
}