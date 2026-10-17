void func_006ba198() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006ba198: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006ba19c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006ba1a0: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006ba1a4: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006ba1a8: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006ba1ac: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006ba1b0: sd $ra, 0x58($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006ba1b4: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006ba1b8: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ba1bc: sd $s2, 0x20($sp)
    s2 = 0;                                                     // 0x006ba1c0: move $s2, $zero
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006ba1c4: sd $s6, 0x40($sp)
    s6 = a1 & 0xffff;                                           // 0x006ba1c8: andi $s6, $a1, 0xffff
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x006ba1cc: sd $fp, 0x50($sp)
    fp = 0;                                                     // 0x006ba1d0: move $fp, $zero
    a1 = sp;                                                    // 0x006ba1d4: move $a1, $sp
    a0 = 0;                                                     // 0x006ba1d8: move $a0, $zero
    /* nop */                                                   // 0x006ba1dc: nop 
label_0x6ba1e0:
    v1 = a1 + a0;                                               // 0x006ba1e0: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006ba1e4: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x10) ? 1 : 0;               // 0x006ba1e8: sltiu $v0, $a0, 0x10
    /* nop */                                                   // 0x006ba1ec: nop 
    /* nop */                                                   // 0x006ba1f0: nop 
    if (v0 != 0) goto label_0x6ba1e0;                           // 0x006ba1f4: bnez $v0, 0x6ba1e0
    *(uint8_t*)(v1) = 0;                                        // 0x006ba1f8: sb $zero, 0($v1)
    a0 = s6;                                                    // 0x006ba1fc: move $a0, $s6
    v0 = 2;                                                     // 0x006ba200: addiu $v0, $zero, 2
    func_001ca4a0();  // 1ca4a0                                 // 0x006ba204: jal 0x1ca4a0
    *(uint8_t*)((sp) + 1) = v0;                                 // 0x006ba208: sb $v0, 1($sp)
    s5 = sp + 4;                                                // 0x006ba20c: addiu $s5, $sp, 4
    a0 = s1;                                                    // 0x006ba210: move $a0, $s1
    a1 = s5;                                                    // 0x006ba214: move $a1, $s5
    func_001ca4c0();  // 1ca4c0                                 // 0x006ba218: jal 0x1ca4c0
    *(uint16_t*)((sp) + 2) = v0;                                // 0x006ba21c: sh $v0, 2($sp)
    s4 = v0;                                                    // 0x006ba220: move $s4, $v0
    if (s4 != 0) goto label_0x6ba2b0;                           // 0x006ba224: bnez $s4, 0x6ba2b0
    s3 = 0;                                                     // 0x006ba228: move $s3, $zero
    s0 = 0x74 << 16;                                            // 0x006ba22c: lui $s0, 0x74
    s0 = 0x00740700;  // s0 + 0x700                             // 0x006ba230: addiu $s0, $s0, 0x700
    func_00114300();  // 114300                                 // 0x006ba234: jal 0x114300
    a0 = g_00740700;  // Global at 0x00740700                   // 0x006ba238: lw $a0, 0($s0)
    func_001ca8b0();  // 1ca8b0                                 // 0x006ba23c: jal 0x1ca8b0
    a0 = s1;                                                    // 0x006ba240: move $a0, $s1
    a0 = g_00740700;  // Global at 0x00740700                   // 0x006ba244: lw $a0, 0($s0)
    func_00114330();  // 114330                                 // 0x006ba248: jal 0x114330
    s2 = v0;                                                    // 0x006ba24c: move $s2, $v0
    if (s2 != 0) { v0 = *(int32_t*)((s2) + 0xc); goto label_0x6ba270; }  // 0x006ba250: bnezl $s2, 0x6ba270
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba254: lw $v0, 0xc($s2)
    func_001ca500();  // 1ca500                                 // 0x006ba258: jal 0x1ca500
    s7 = 0x74 << 16;                                            // 0x006ba25c: lui $s7, 0x74
    func_006bb020();  // 6bb020                                 // 0x006ba260: jal 0x6bb020
    a0 = *(int32_t*)(v0);                                       // 0x006ba264: lw $a0, 0($v0)
    goto label_0x6ba3c4;                                        // 0x006ba268: b 0x6ba3c4
    s0 = v0;                                                    // 0x006ba26c: move $s0, $v0
label_0x6ba270:
    v0 = ((unsigned)v0 < (unsigned)5) ? 1 : 0;                  // 0x006ba270: sltiu $v0, $v0, 5
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 0x10); goto label_0x6ba288; }  // 0x006ba274: bnezl $v0, 0x6ba288
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba278: lw $v0, 0x10($s2)
    s0 = -0x267;                                                // 0x006ba27c: addiu $s0, $zero, -0x267
    goto label_0x6ba3c4;                                        // 0x006ba280: b 0x6ba3c4
    s7 = 0x74 << 16;                                            // 0x006ba284: lui $s7, 0x74
label_0x6ba288:
    a1 = 0;                                                     // 0x006ba288: move $a1, $zero
    a2 = *(int32_t*)(v0);                                       // 0x006ba28c: lw $a2, 0($v0)
label_0x6ba290:
    v0 = a2 + a1;                                               // 0x006ba290: addu $v0, $a2, $a1
    a0 = s5 + a1;                                               // 0x006ba294: addu $a0, $s5, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006ba298: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006ba29c: addiu $a1, $a1, 1
    v0 = ((unsigned)a1 < (unsigned)4) ? 1 : 0;                  // 0x006ba2a0: sltiu $v0, $a1, 4
    if (v0 != 0) goto label_0x6ba290;                           // 0x006ba2a4: bnez $v0, 0x6ba290
    *(uint8_t*)(a0) = v1;                                       // 0x006ba2a8: sb $v1, 0($a0)
    s3 = 0;                                                     // 0x006ba2ac: move $s3, $zero
label_0x6ba2b0:
    goto label_0x6ba36c;                                        // 0x006ba2b0: b 0x6ba36c
    s7 = 0x74 << 16;                                            // 0x006ba2b4: lui $s7, 0x74
label_0x6ba2b8:
    func_001ca4f0();  // 1ca4f0                                 // 0x006ba2b8: jal 0x1ca4f0
    /* nop */                                                   // 0x006ba2bc: nop 
    func_006bafa0();  // 6bafa0                                 // 0x006ba2c0: jal 0x6bafa0
    a0 = *(int32_t*)(v0);                                       // 0x006ba2c4: lw $a0, 0($v0)
    v1 = -0x259;                                                // 0x006ba2c8: addiu $v1, $zero, -0x259
    if (v0 == v1) { fp = 1; goto label_0x6ba3a8; }              // 0x006ba2cc: beql $v0, $v1, 0x6ba3a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba2d0: addiu $fp, $zero, 1
    if (s4 != 0) { fp = 1; goto label_0x6ba3a8; }               // 0x006ba2d4: bnezl $s4, 0x6ba3a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba2d8: addiu $fp, $zero, 1
    s3 = s3 + 1;                                                // 0x006ba2dc: addiu $s3, $s3, 1
    v0 = *(int32_t*)((s2) + 0x10);                              // 0x006ba2e0: lw $v0, 0x10($s2)
    s0 = s3 << 2;                                               // 0x006ba2e4: sll $s0, $s3, 2
    v0 = s0 + v0;                                               // 0x006ba2e8: addu $v0, $s0, $v0
    v1 = *(int32_t*)(v0);                                       // 0x006ba2ec: lw $v1, 0($v0)
    if (v1 != 0) { a0 = *(int32_t*)(s1); goto label_0x6ba300; } // 0x006ba2f0: bnezl $v1, 0x6ba300
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba2f4: lw $a0, 0($s1)
    goto label_0x6ba3a8;                                        // 0x006ba2f8: b 0x6ba3a8
    fp = 1;                                                     // 0x006ba2fc: addiu $fp, $zero, 1
label_0x6ba300:
    func_001cb020();  // 1cb020                                 // 0x006ba300: jal 0x1cb020
    a1 = 0;                                                     // 0x006ba304: move $a1, $zero
    a0 = 0;                                                     // 0x006ba308: move $a0, $zero
    a1 = sp;                                                    // 0x006ba30c: move $a1, $sp
label_0x6ba310:
    v1 = a1 + a0;                                               // 0x006ba310: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006ba314: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x10) ? 1 : 0;               // 0x006ba318: sltiu $v0, $a0, 0x10
    /* nop */                                                   // 0x006ba31c: nop 
    /* nop */                                                   // 0x006ba320: nop 
    if (v0 != 0) goto label_0x6ba310;                           // 0x006ba324: bnez $v0, 0x6ba310
    *(uint8_t*)(v1) = 0;                                        // 0x006ba328: sb $zero, 0($v1)
    v0 = 2;                                                     // 0x006ba32c: addiu $v0, $zero, 2
    a0 = s6;                                                    // 0x006ba330: move $a0, $s6
    func_001ca4a0();  // 1ca4a0                                 // 0x006ba334: jal 0x1ca4a0
    *(uint8_t*)((sp) + 1) = v0;                                 // 0x006ba338: sb $v0, 1($sp)
    *(uint16_t*)((sp) + 2) = v0;                                // 0x006ba33c: sh $v0, 2($sp)
    a1 = 0;                                                     // 0x006ba340: move $a1, $zero
    v0 = *(int32_t*)((s2) + 0x10);                              // 0x006ba344: lw $v0, 0x10($s2)
    v0 = s0 + v0;                                               // 0x006ba348: addu $v0, $s0, $v0
    a2 = *(int32_t*)(v0);                                       // 0x006ba34c: lw $a2, 0($v0)
label_0x6ba350:
    v0 = a2 + a1;                                               // 0x006ba350: addu $v0, $a2, $a1
    a0 = s5 + a1;                                               // 0x006ba354: addu $a0, $s5, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006ba358: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006ba35c: addiu $a1, $a1, 1
    v0 = ((unsigned)a1 < (unsigned)4) ? 1 : 0;                  // 0x006ba360: sltiu $v0, $a1, 4
    if (v0 != 0) goto label_0x6ba350;                           // 0x006ba364: bnez $v0, 0x6ba350
    *(uint8_t*)(a0) = v1;                                       // 0x006ba368: sb $v1, 0($a0)
label_0x6ba36c:
    s1 = s7 + 0x6f4;                                            // 0x006ba36c: addiu $s1, $s7, 0x6f4
    v0 = -1;                                                    // 0x006ba370: addiu $v0, $zero, -1
    *(uint32_t*)(s1) = v0;                                      // 0x006ba374: sw $v0, 0($s1)
    a0 = 2;                                                     // 0x006ba378: addiu $a0, $zero, 2
    a1 = 1;                                                     // 0x006ba37c: addiu $a1, $zero, 1
    func_001ca600();  // 1ca600                                 // 0x006ba380: jal 0x1ca600
    a2 = 0;                                                     // 0x006ba384: move $a2, $zero
    if (v0 < 0) goto label_0x6ba3b0;                            // 0x006ba388: bltz $v0, 0x6ba3b0
    *(uint32_t*)(s1) = v0;                                      // 0x006ba38c: sw $v0, 0($s1)
    a0 = v0;                                                    // 0x006ba390: move $a0, $v0
    a1 = sp;                                                    // 0x006ba394: move $a1, $sp
    func_001ca6b0();  // 1ca6b0                                 // 0x006ba398: jal 0x1ca6b0
    a2 = 0x10;                                                  // 0x006ba39c: addiu $a2, $zero, 0x10
    if (v0 != 0) goto label_0x6ba2b8;                           // 0x006ba3a0: bnez $v0, 0x6ba2b8
    /* nop */                                                   // 0x006ba3a4: nop 
label_0x6ba3a8:
    if (fp <= 0) goto label_0x6ba3e8;                           // 0x006ba3a8: blez $fp, 0x6ba3e8
    v0 = 0;                                                     // 0x006ba3ac: move $v0, $zero
label_0x6ba3b0:
    func_001ca4f0();  // 1ca4f0                                 // 0x006ba3b0: jal 0x1ca4f0
    /* nop */                                                   // 0x006ba3b4: nop 
    func_006bafa0();  // 6bafa0                                 // 0x006ba3b8: jal 0x6bafa0
    a0 = *(int32_t*)(v0);                                       // 0x006ba3bc: lw $a0, 0($v0)
    s0 = v0;                                                    // 0x006ba3c0: move $s0, $v0
label_0x6ba3c4:
    s1 = s7 + 0x6f4;                                            // 0x006ba3c4: addiu $s1, $s7, 0x6f4
    a0 = *(int32_t*)(s1);                                       // 0x006ba3c8: lw $a0, 0($s1)
    if (a0 < 0) goto label_0x6ba3e8;                            // 0x006ba3cc: bltz $a0, 0x6ba3e8
    v0 = s0;                                                    // 0x006ba3d0: move $v0, $s0
    func_001cb020();  // 1cb020                                 // 0x006ba3d4: jal 0x1cb020
    a1 = 0;                                                     // 0x006ba3d8: move $a1, $zero
    v1 = -1;                                                    // 0x006ba3dc: addiu $v1, $zero, -1
    *(uint32_t*)(s1) = v1;                                      // 0x006ba3e0: sw $v1, 0($s1)
    v0 = s0;                                                    // 0x006ba3e4: move $v0, $s0
label_0x6ba3e8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ba3e8: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006ba3ec: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ba3f0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006ba3f4: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006ba3f8: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006ba3fc: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006ba400: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006ba404: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x006ba408: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006ba40c: ld $ra, 0x58($sp)
    return;                                                     // 0x006ba410: jr $ra
    sp = sp + 0x60;                                             // 0x006ba414: addiu $sp, $sp, 0x60
}