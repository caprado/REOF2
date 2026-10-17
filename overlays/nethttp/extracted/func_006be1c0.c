void func_006be1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006be1c0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006be1c4: sd $s5, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006be1c8: sd $s3, 0x60($sp)
    s5 = a0;                                                    // 0x006be1cc: move $s5, $a0
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006be1d0: sd $s1, 0x40($sp)
    s3 = a1;                                                    // 0x006be1d4: move $s3, $a1
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006be1d8: sd $ra, 0xc0($sp)
    s1 = a2;                                                    // 0x006be1dc: move $s1, $a2
    *(uint64_t*)((sp) + 0xb0) = fp;                             // 0x006be1e0: sd $fp, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s7;                             // 0x006be1e4: sd $s7, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x006be1e8: sd $s6, 0x90($sp)
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006be1ec: sd $s4, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006be1f0: sd $s2, 0x50($sp)
    if (s3 > 0) goto label_0x6be204;                            // 0x006be1f4: bgtz $s3, 0x6be204
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006be1f8: sd $s0, 0x30($sp)
    goto label_0x6be3c8;                                        // 0x006be1fc: b 0x6be3c8
    v0 = 0;                                                     // 0x006be200: move $v0, $zero
label_0x6be204:
    if (s1 == 0) { *(uint8_t*)(s5) = 0; goto label_0x6be21c; }  // 0x006be204: beqzl $s1, 0x6be21c
    /* (delay slot executed only when the branch above is taken) */  // 0x006be208: sb $zero, 0($s5)
    v0 = *(int32_t*)((s1) + 0x10);                              // 0x006be20c: lw $v0, 0x10($s1)
    if (v0 != 0) goto label_0x6be224;                           // 0x006be210: bnez $v0, 0x6be224
    /* nop */                                                   // 0x006be214: nop 
    *(uint8_t*)(s5) = 0;                                        // 0x006be218: sb $zero, 0($s5)
label_0x6be21c:
    goto label_0x6be3c8;                                        // 0x006be21c: b 0x6be3c8
    v0 = 0;                                                     // 0x006be220: move $v0, $zero
label_0x6be224:
    func_006d8248();  // 6d8248                                 // 0x006be224: jal 0x6d8248
    a0 = s1;                                                    // 0x006be228: move $a0, $s1
    s0 = v0;                                                    // 0x006be22c: move $s0, $v0
    if (s0 != 0) goto label_0x6be380;                           // 0x006be230: bnez $s0, 0x6be380
    s2 = 0;                                                     // 0x006be234: move $s2, $zero
    s6 = *(int32_t*)((s1) + 0xc);                               // 0x006be238: lw $s6, 0xc($s1)
    s7 = *(int32_t*)((s1) + 0x10);                              // 0x006be23c: lw $s7, 0x10($s1)
    if (s6 <= 0) goto label_0x6be290;                           // 0x006be240: blez $s6, 0x6be290
    s1 = 0;                                                     // 0x006be244: move $s1, $zero
    v0 = *(uint8_t*)(s7);                                       // 0x006be248: lbu $v0, 0($s7)
    v1 = v0 & 0x80;                                             // 0x006be24c: andi $v1, $v0, 0x80
    if (v1 == 0) goto label_0x6be290;                           // 0x006be250: beqz $v1, 0x6be290
    s1 = v0 & 0x7f;                                             // 0x006be254: andi $s1, $v0, 0x7f
    s4 = 0x71 << 16;                                            // 0x006be258: lui $s4, 0x71
    /* nop */                                                   // 0x006be25c: nop 
label_0x6be260:
    s2 = s2 + 1;                                                // 0x006be260: addiu $s2, $s2, 1
    v0 = (s2 < s6) ? 1 : 0;                                     // 0x006be264: slt $v0, $s2, $s6
    if (v0 == 0) goto label_0x6be294;                           // 0x006be268: beqz $v0, 0x6be294
    s1 = s1 << 7;  // 64-bit                                    // 0x006be26c: dsll $s1, $s1, 7
    v0 = s7 + s2;                                               // 0x006be270: addu $v0, $s7, $s2
    v1 = *(uint8_t*)(v0);                                       // 0x006be274: lbu $v1, 0($v0)
    a0 = v1 & 0x7f;                                             // 0x006be278: andi $a0, $v1, 0x7f
    v1 = v1 & 0x80;                                             // 0x006be27c: andi $v1, $v1, 0x80
    if (v1 != 0) goto label_0x6be260;                           // 0x006be280: bnez $v1, 0x6be260
    s1 = s1 | a0;                                               // 0x006be284: or $s1, $s1, $a0
    goto label_0x6be298;                                        // 0x006be288: b 0x6be298
    a0 = s1;                                                    // 0x006be28c: move $a0, $s1
label_0x6be290:
    s4 = 0x71 << 16;                                            // 0x006be290: lui $s4, 0x71
label_0x6be294:
    a0 = s1;                                                    // 0x006be294: move $a0, $s1
label_0x6be298:
    func_001104e8();  // 1104e8                                 // 0x006be298: jal 0x1104e8
    a1 = 0x28;                                                  // 0x006be29c: addiu $a1, $zero, 0x28
    s2 = s2 + 1;                                                // 0x006be2a0: addiu $s2, $s2, 1
    s0 = (int64_t)v0 << 0x20;                                   // 0x006be2a4: dsll32 $s0, $v0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006be2a8: dsra32 $s0, $s0, 0
    a0 = 2;                                                     // 0x006be2ac: addiu $a0, $zero, 2
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x006be2b0: slti $v1, $s0, 3
    v0 = 0x28;                                                  // 0x006be2b4: addiu $v0, $zero, 0x28
    if (v1 == 0) s0 = a0;                                       // 0x006be2b8: movz $s0, $a0, $v1
    a1 = s4 + -0x5d28;                                          // 0x006be2bc: addiu $a1, $s4, -0x5d28
    v0 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x006be2c0: mult $v0, $s0, $v0
    a2 = s0;                                                    // 0x006be2c4: move $a2, $s0
    a0 = sp;                                                    // 0x006be2c8: move $a0, $sp
    func_0010a4d8();  // 10a4d8                                 // 0x006be2cc: jal 0x10a4d8
    a3 = s1 - v0;  // 64-bit                                    // 0x006be2d0: dsubu $a3, $s1, $v0
    s1 = 0;                                                     // 0x006be2d4: move $s1, $zero
    func_0010ae00();  // 10ae00                                 // 0x006be2d8: jal 0x10ae00
    a0 = sp;                                                    // 0x006be2dc: move $a0, $sp
    s0 = v0;                                                    // 0x006be2e0: move $s0, $v0
    a0 = s5;                                                    // 0x006be2e4: move $a0, $s5
    a2 = s3;                                                    // 0x006be2e8: move $a2, $s3
    func_0010b2a0();  // 10b2a0                                 // 0x006be2ec: jal 0x10b2a0
    a1 = sp;                                                    // 0x006be2f0: move $a1, $sp
    s4 = s0;                                                    // 0x006be2f4: move $s4, $s0
    s3 = s3 - s0;                                               // 0x006be2f8: subu $s3, $s3, $s0
    v0 = (s2 < s6) ? 1 : 0;                                     // 0x006be2fc: slt $v0, $s2, $s6
    if (v0 == 0) goto label_0x6be3bc;                           // 0x006be300: beqz $v0, 0x6be3bc
    s5 = s5 + s0;                                               // 0x006be304: addu $s5, $s5, $s0
    fp = 0x71 << 16;                                            // 0x006be308: lui $fp, 0x71
    /* nop */                                                   // 0x006be30c: nop 
label_0x6be310:
    v0 = s7 + s2;                                               // 0x006be310: addu $v0, $s7, $s2
    v1 = *(uint8_t*)(v0);                                       // 0x006be314: lbu $v1, 0($v0)
    a0 = v1 & 0x7f;                                             // 0x006be318: andi $a0, $v1, 0x7f
    v1 = v1 & 0x80;                                             // 0x006be31c: andi $v1, $v1, 0x80
    if (v1 != 0) goto label_0x6be368;                           // 0x006be320: bnez $v1, 0x6be368
    s1 = s1 | a0;                                               // 0x006be324: or $s1, $s1, $a0
    a2 = s1;                                                    // 0x006be328: move $a2, $s1
    a0 = sp;                                                    // 0x006be32c: move $a0, $sp
    func_0010a4d8();  // 10a4d8                                 // 0x006be330: jal 0x10a4d8
    a1 = fp + -0x5d20;                                          // 0x006be334: addiu $a1, $fp, -0x5d20
    func_0010ae00();  // 10ae00                                 // 0x006be338: jal 0x10ae00
    a0 = sp;                                                    // 0x006be33c: move $a0, $sp
    if (s3 <= 0) goto label_0x6be358;                           // 0x006be340: blez $s3, 0x6be358
    s0 = v0;                                                    // 0x006be344: move $s0, $v0
    a0 = s5;                                                    // 0x006be348: move $a0, $s5
    a1 = sp;                                                    // 0x006be34c: move $a1, $sp
    func_0010b2a0();  // 10b2a0                                 // 0x006be350: jal 0x10b2a0
    a2 = s3;                                                    // 0x006be354: move $a2, $s3
label_0x6be358:
    s4 = s4 + s0;                                               // 0x006be358: addu $s4, $s4, $s0
    s3 = s3 - s0;                                               // 0x006be35c: subu $s3, $s3, $s0
    s5 = s5 + s0;                                               // 0x006be360: addu $s5, $s5, $s0
    s1 = 0;                                                     // 0x006be364: move $s1, $zero
label_0x6be368:
    s2 = s2 + 1;                                                // 0x006be368: addiu $s2, $s2, 1
    v0 = (s2 < s6) ? 1 : 0;                                     // 0x006be36c: slt $v0, $s2, $s6
    if (v0 != 0) goto label_0x6be310;                           // 0x006be370: bnez $v0, 0x6be310
    s1 = s1 << 7;  // 64-bit                                    // 0x006be374: dsll $s1, $s1, 7
    goto label_0x6be3c0;                                        // 0x006be378: b 0x6be3c0
    v1 = s3 + s5;                                               // 0x006be37c: addu $v1, $s3, $s5
label_0x6be380:
    func_006d8188();  // 6d8188                                 // 0x006be380: jal 0x6d8188
    a0 = s0;                                                    // 0x006be384: move $a0, $s0
    s1 = v0;                                                    // 0x006be388: move $s1, $v0
    if (s1 != 0) { a0 = s5; goto label_0x6be3a4; }              // 0x006be38c: bnezl $s1, 0x6be3a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006be390: move $a0, $s5
    func_006d80d0();  // 6d80d0                                 // 0x006be394: jal 0x6d80d0
    a0 = s0;                                                    // 0x006be398: move $a0, $s0
    s1 = v0;                                                    // 0x006be39c: move $s1, $v0
    a0 = s5;                                                    // 0x006be3a0: move $a0, $s5
label_0x6be3a4:
    a1 = s1;                                                    // 0x006be3a4: move $a1, $s1
    func_0010b2a0();  // 10b2a0                                 // 0x006be3a8: jal 0x10b2a0
    a2 = s3;                                                    // 0x006be3ac: move $a2, $s3
    func_0010ae00();  // 10ae00                                 // 0x006be3b0: jal 0x10ae00
    a0 = s1;                                                    // 0x006be3b4: move $a0, $s1
    s4 = v0;                                                    // 0x006be3b8: move $s4, $v0
label_0x6be3bc:
    v1 = s3 + s5;                                               // 0x006be3bc: addu $v1, $s3, $s5
label_0x6be3c0:
    v0 = s4;                                                    // 0x006be3c0: move $v0, $s4
    *(uint8_t*)((v1) + -1) = 0;                                 // 0x006be3c4: sb $zero, -1($v1)
label_0x6be3c8:
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006be3c8: ld $ra, 0xc0($sp)
    fp = *(int64_t*)((sp) + 0xb0);                              // 0x006be3cc: ld $fp, 0xb0($sp)
    s7 = *(int64_t*)((sp) + 0xa0);                              // 0x006be3d0: ld $s7, 0xa0($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006be3d4: ld $s6, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006be3d8: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006be3dc: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006be3e0: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006be3e4: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006be3e8: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006be3ec: ld $s0, 0x30($sp)
    return;                                                     // 0x006be3f0: jr $ra
    sp = sp + 0xd0;                                             // 0x006be3f4: addiu $sp, $sp, 0xd0
}