void func_006d5010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006d5010: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d5014: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d5018: sd $s2, 0x30($sp)
    s3 = a0;                                                    // 0x006d501c: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d5020: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006d5024: move $s2, $a1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006d5028: sd $ra, 0x90($sp)
    s1 = 0;                                                     // 0x006d502c: move $s1, $zero
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006d5030: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006d5034: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006d5038: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d503c: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d5040: sd $s0, 0x10($sp)
    if (s2 == 0) goto label_0x6d5138;                           // 0x006d5044: beqz $s2, 0x6d5138
    v0 = 0;                                                     // 0x006d5048: move $v0, $zero
    v0 = *(int32_t*)(s2);                                       // 0x006d504c: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6d507c;                           // 0x006d5050: bnez $v0, 0x6d507c
    a1 = 0x71 << 16;                                            // 0x006d5054: lui $a1, 0x71
    a0 = s3;                                                    // 0x006d5058: move $a0, $s3
    a1 = 0x0070b1f8;  // a1 + -0x4e08                           // 0x006d505c: addiu $a1, $a1, -0x4e08
    func_006c2bd0();  // 6c2bd0                                 // 0x006d5060: jal 0x6c2bd0
    a2 = 2;                                                     // 0x006d5064: addiu $a2, $zero, 2
    v1 = 2;                                                     // 0x006d5068: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x6d5138;                          // 0x006d506c: bne $v0, $v1, 0x6d5138
    v0 = -1;                                                    // 0x006d5070: addiu $v0, $zero, -1
    goto label_0x6d512c;                                        // 0x006d5074: b 0x6d512c
    s1 = 2;                                                     // 0x006d5078: addiu $s1, $zero, 2
label_0x6d507c:
    if (v0 == 0) goto label_0x6d512c;                           // 0x006d507c: beqz $v0, 0x6d512c
    s0 = 0;                                                     // 0x006d5080: move $s0, $zero
    s4 = 0x23;                                                  // 0x006d5084: addiu $s4, $zero, 0x23
    s7 = 0x71 << 16;                                            // 0x006d5088: lui $s7, 0x71
    s5 = 2;                                                     // 0x006d508c: addiu $s5, $zero, 2
    s6 = 0x70 << 16;                                            // 0x006d5090: lui $s6, 0x70
    /* nop */                                                   // 0x006d5094: nop 
label_0x6d5098:
    if (s0 == 0) { a3 = *(int32_t*)((s2) + 8); goto label_0x6d50d4; }  // 0x006d5098: beqzl $s0, 0x6d50d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d509c: lw $a3, 8($s2)
    lo = (unsigned)s0 / (unsigned)s4; hi = (unsigned)s0 % (unsigned)s4;  // 0x006d50a0: divu $zero, $s0, $s4
    if (s4 == 0) { /* break (trap) */ goto label_0x6d50ac; }    // 0x006d50a4: beqzl $s4, 0x6d50ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006d50a8: break 0, 7
label_0x6d50ac:
    v0 = hi;                                                    // 0x006d50ac: mfhi $v0
    if (v0 != 0) { a3 = *(int32_t*)((s2) + 8); goto label_0x6d50d4; }  // 0x006d50b0: bnezl $v0, 0x6d50d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d50b4: lw $a3, 8($s2)
    a0 = s3;                                                    // 0x006d50b8: move $a0, $s3
    a1 = s7 + -0x4e00;                                          // 0x006d50bc: addiu $a1, $s7, -0x4e00
    func_006c2bd0();  // 6c2bd0                                 // 0x006d50c0: jal 0x6c2bd0
    a2 = 2;                                                     // 0x006d50c4: addiu $a2, $zero, 2
    if (v0 != s5) goto label_0x6d5134;                          // 0x006d50c8: bne $v0, $s5, 0x6d5134
    s1 = s1 + 2;                                                // 0x006d50cc: addiu $s1, $s1, 2
    a3 = *(int32_t*)((s2) + 8);                                 // 0x006d50d0: lw $a3, 8($s2)
label_0x6d50d4:
    a0 = s3;                                                    // 0x006d50d4: move $a0, $s3
    t0 = *(int32_t*)((s6) + 0x5a00);                            // 0x006d50d8: lw $t0, 0x5a00($s6)
    a1 = sp;                                                    // 0x006d50dc: move $a1, $sp
    a3 = a3 + s0;                                               // 0x006d50e0: addu $a3, $a3, $s0
    a2 = 2;                                                     // 0x006d50e4: addiu $a2, $zero, 2
    v0 = *(uint8_t*)(a3);                                       // 0x006d50e8: lbu $v0, 0($a3)
    v0 = (unsigned)v0 >> 4;                                     // 0x006d50ec: srl $v0, $v0, 4
    v0 = t0 + v0;                                               // 0x006d50f0: addu $v0, $t0, $v0
    v1 = *(uint8_t*)(v0);                                       // 0x006d50f4: lbu $v1, 0($v0)
    *(uint8_t*)(sp) = v1;                                       // 0x006d50f8: sb $v1, 0($sp)
    v0 = *(uint8_t*)(a3);                                       // 0x006d50fc: lbu $v0, 0($a3)
    v0 = v0 & 0xf;                                              // 0x006d5100: andi $v0, $v0, 0xf
    t0 = t0 + v0;                                               // 0x006d5104: addu $t0, $t0, $v0
    v1 = *(uint8_t*)(t0);                                       // 0x006d5108: lbu $v1, 0($t0)
    func_006c2bd0();  // 6c2bd0                                 // 0x006d510c: jal 0x6c2bd0
    *(uint8_t*)((sp) + 1) = v1;                                 // 0x006d5110: sb $v1, 1($sp)
    if (v0 != s5) goto label_0x6d5134;                          // 0x006d5114: bne $v0, $s5, 0x6d5134
    s0 = s0 + 1;                                                // 0x006d5118: addiu $s0, $s0, 1
    v0 = *(int32_t*)(s2);                                       // 0x006d511c: lw $v0, 0($s2)
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x006d5120: sltu $v0, $s0, $v0
    if (v0 != 0) goto label_0x6d5098;                           // 0x006d5124: bnez $v0, 0x6d5098
    s1 = s1 + 2;                                                // 0x006d5128: addiu $s1, $s1, 2
label_0x6d512c:
    goto label_0x6d5138;                                        // 0x006d512c: b 0x6d5138
    v0 = s1;                                                    // 0x006d5130: move $v0, $s1
label_0x6d5134:
    v0 = -1;                                                    // 0x006d5134: addiu $v0, $zero, -1
label_0x6d5138:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006d5138: ld $ra, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006d513c: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006d5140: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006d5144: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d5148: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d514c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d5150: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d5154: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d5158: ld $s0, 0x10($sp)
    return;                                                     // 0x006d515c: jr $ra
    sp = sp + 0xa0;                                             // 0x006d5160: addiu $sp, $sp, 0xa0
}