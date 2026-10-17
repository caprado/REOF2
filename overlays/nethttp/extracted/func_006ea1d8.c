void func_006ea1d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ea1d8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006ea1dc: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ea1e0: sd $ra, 0x70($sp)
    s3 = a1;                                                    // 0x006ea1e4: move $s3, $a1
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006ea1e8: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006ea1ec: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006ea1f0: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006ea1f4: sd $s1, 0x20($sp)
    if (a2 == 0) goto label_0x6ea220;                           // 0x006ea1f8: beqz $a2, 0x6ea220
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006ea1fc: sd $s0, 0x10($sp)
    v1 = *(int32_t*)((a0) + 0x74);                              // 0x006ea200: lw $v1, 0x74($a0)
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006ea204: lw $v0, 0x54($a0)
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006ea208: sw $v1, 4($sp)
    s4 = v0 + 0x28;                                             // 0x006ea20c: addiu $s4, $v0, 0x28
    s2 = v0 + 0xcc;                                             // 0x006ea210: addiu $s2, $v0, 0xcc
    s5 = v0 + 0x30;                                             // 0x006ea214: addiu $s5, $v0, 0x30
    goto label_0x6ea23c;                                        // 0x006ea218: b 0x6ea23c
    s1 = *(int32_t*)((a0) + 0x78);                              // 0x006ea21c: lw $s1, 0x78($a0)
label_0x6ea220:
    v1 = *(int32_t*)((a0) + 0x68);                              // 0x006ea220: lw $v1, 0x68($a0)
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006ea224: lw $v0, 0x54($a0)
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006ea228: sw $v1, 4($sp)
    s4 = v0 + 0xc;                                              // 0x006ea22c: addiu $s4, $v0, 0xc
    s2 = v0 + 0xb4;                                             // 0x006ea230: addiu $s2, $v0, 0xb4
    s1 = *(int32_t*)((a0) + 0x6c);                              // 0x006ea234: lw $s1, 0x6c($a0)
    s5 = v0 + 0x14;                                             // 0x006ea238: addiu $s5, $v0, 0x14
label_0x6ea23c:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006ea23c: lw $v0, 4($sp)
    s0 = 0x30;                                                  // 0x006ea240: addiu $s0, $zero, 0x30
    a0 = s1;                                                    // 0x006ea244: move $a0, $s1
    a1 = 0;                                                     // 0x006ea248: move $a1, $zero
    lo = (unsigned)s0 / (unsigned)v0; hi = (unsigned)s0 % (unsigned)v0;  // 0x006ea24c: divu $zero, $s0, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6ea258; }    // 0x006ea250: beqzl $v0, 0x6ea258
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea254: break 0, 7
label_0x6ea258:
    s0 = lo;                                                    // 0x006ea258: mflo $s0
    func_006d1d18();  // 6d1d18                                 // 0x006ea25c: jal 0x6d1d18
    s0 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x006ea260: mult $s0, $s0, $v0
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006ea264: lw $a2, 4($sp)
    a0 = s1;                                                    // 0x006ea268: move $a0, $s1
    func_006d1e00();  // 6d1e00                                 // 0x006ea26c: jal 0x6d1e00
    a1 = s5;                                                    // 0x006ea270: move $a1, $s5
    a1 = 0x70 << 16;                                            // 0x006ea274: lui $a1, 0x70
    a0 = s1;                                                    // 0x006ea278: move $a0, $s1
    a1 = 0x00707bc0;  // a1 + 0x7bc0                            // 0x006ea27c: addiu $a1, $a1, 0x7bc0
    func_006d1e00();  // 6d1e00                                 // 0x006ea280: jal 0x6d1e00
    a2 = s0;                                                    // 0x006ea284: move $a2, $s0
    a0 = s1;                                                    // 0x006ea288: move $a0, $s1
    a1 = s4;                                                    // 0x006ea28c: move $a1, $s4
    func_006d1e00();  // 6d1e00                                 // 0x006ea290: jal 0x6d1e00
    a2 = 8;                                                     // 0x006ea294: addiu $a2, $zero, 8
    v0 = *(uint8_t*)(s2);                                       // 0x006ea298: lbu $v0, 0($s2)
    a0 = s1;                                                    // 0x006ea29c: move $a0, $s1
    a1 = sp;                                                    // 0x006ea2a0: move $a1, $sp
    a2 = 1;                                                     // 0x006ea2a4: addiu $a2, $zero, 1
    func_006d1e00();  // 6d1e00                                 // 0x006ea2a8: jal 0x6d1e00
    *(uint8_t*)(sp) = v0;                                       // 0x006ea2ac: sb $v0, 0($sp)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006ea2b0: lw $v1, 4($s2)
    a0 = s1;                                                    // 0x006ea2b4: move $a0, $s1
    a1 = s3;                                                    // 0x006ea2b8: move $a1, $s3
    a2 = 2;                                                     // 0x006ea2bc: addiu $a2, $zero, 2
    v1 = (unsigned)v1 >> 8;                                     // 0x006ea2c0: srl $v1, $v1, 8
    *(uint8_t*)(s3) = v1;                                       // 0x006ea2c4: sb $v1, 0($s3)
    v0 = *(uint8_t*)((s2) + 4);                                 // 0x006ea2c8: lbu $v0, 4($s2)
    func_006d1e00();  // 6d1e00                                 // 0x006ea2cc: jal 0x6d1e00
    *(uint8_t*)((s3) + 1) = v0;                                 // 0x006ea2d0: sb $v0, 1($s3)
    a2 = *(int32_t*)((s2) + 4);                                 // 0x006ea2d4: lw $a2, 4($s2)
    a0 = s1;                                                    // 0x006ea2d8: move $a0, $s1
    func_006d1e00();  // 6d1e00                                 // 0x006ea2dc: jal 0x6d1e00
    a1 = *(int32_t*)((s2) + 0x10);                              // 0x006ea2e0: lw $a1, 0x10($s2)
    a0 = s1;                                                    // 0x006ea2e4: move $a0, $s1
    a1 = s3;                                                    // 0x006ea2e8: move $a1, $s3
    func_006d1e30();  // 6d1e30                                 // 0x006ea2ec: jal 0x6d1e30
    a2 = 0;                                                     // 0x006ea2f0: move $a2, $zero
    a0 = s1;                                                    // 0x006ea2f4: move $a0, $s1
    func_006d1d18();  // 6d1d18                                 // 0x006ea2f8: jal 0x6d1d18
    a1 = 0;                                                     // 0x006ea2fc: move $a1, $zero
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006ea300: lw $a2, 4($sp)
    a1 = s5;                                                    // 0x006ea304: move $a1, $s5
    func_006d1e00();  // 6d1e00                                 // 0x006ea308: jal 0x6d1e00
    a0 = s1;                                                    // 0x006ea30c: move $a0, $s1
    a1 = 0x70 << 16;                                            // 0x006ea310: lui $a1, 0x70
    a2 = s0;                                                    // 0x006ea314: move $a2, $s0
    a1 = 0x00707bf0;  // a1 + 0x7bf0                            // 0x006ea318: addiu $a1, $a1, 0x7bf0
    func_006d1e00();  // 6d1e00                                 // 0x006ea31c: jal 0x6d1e00
    a0 = s1;                                                    // 0x006ea320: move $a0, $s1
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006ea324: lw $a2, 4($sp)
    a0 = s1;                                                    // 0x006ea328: move $a0, $s1
    func_006d1e00();  // 6d1e00                                 // 0x006ea32c: jal 0x6d1e00
    a1 = s3;                                                    // 0x006ea330: move $a1, $s3
    a0 = s1;                                                    // 0x006ea334: move $a0, $s1
    a1 = s3;                                                    // 0x006ea338: move $a1, $s3
    func_006d1e30();  // 6d1e30                                 // 0x006ea33c: jal 0x6d1e30
    a2 = sp | 4;                                                // 0x006ea340: ori $a2, $sp, 4
    v0 = *(uint8_t*)((s4) + 7);                                 // 0x006ea344: lbu $v0, 7($s4)
    a0 = 7;                                                     // 0x006ea348: addiu $a0, $zero, 7
    v0 = v0 + 1;                                                // 0x006ea34c: addiu $v0, $v0, 1
    v1 = v0 & 0xff;                                             // 0x006ea350: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x6ea380;                           // 0x006ea354: bnez $v1, 0x6ea380
    *(uint8_t*)((s4) + 7) = v0;                                 // 0x006ea358: sb $v0, 7($s4)
    a1 = s4 + 7;                                                // 0x006ea35c: addiu $a1, $s4, 7
label_0x6ea360:
    a0 = a0 + -1;                                               // 0x006ea360: addiu $a0, $a0, -1
    if (a0 < 0) goto label_0x6ea380;                            // 0x006ea364: bltz $a0, 0x6ea380
    a1 = a1 + -1;                                               // 0x006ea368: addiu $a1, $a1, -1
    v0 = *(uint8_t*)(a1);                                       // 0x006ea36c: lbu $v0, 0($a1)
    v0 = v0 + 1;                                                // 0x006ea370: addiu $v0, $v0, 1
    v1 = v0 & 0xff;                                             // 0x006ea374: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x6ea360;                           // 0x006ea378: beqz $v1, 0x6ea360
    *(uint8_t*)(a1) = v0;                                       // 0x006ea37c: sb $v0, 0($a1)
label_0x6ea380:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006ea380: lw $v0, 4($sp)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ea384: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006ea388: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006ea38c: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006ea390: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006ea394: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006ea398: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ea39c: ld $s0, 0x10($sp)
    return;                                                     // 0x006ea3a0: jr $ra
    sp = sp + 0x80;                                             // 0x006ea3a4: addiu $sp, $sp, 0x80
}