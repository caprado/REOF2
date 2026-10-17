void func_006d4fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006d4fb0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006d4fb4: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006d4fb8: sd $s3, 0x70($sp)
    s4 = 0;                                                     // 0x006d4fbc: move $s4, $zero
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006d4fc0: sd $s2, 0x60($sp)
    s3 = a1;                                                    // 0x006d4fc4: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006d4fc8: sd $s1, 0x50($sp)
    s2 = a3;                                                    // 0x006d4fcc: move $s2, $a3
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d4fd0: sd $s0, 0x40($sp)
    s1 = a2;                                                    // 0x006d4fd4: move $s1, $a2
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006d4fd8: sd $ra, 0x90($sp)
    if (s2 == 0) goto label_0x6d4ff0;                           // 0x006d4fdc: beqz $s2, 0x6d4ff0
    s0 = a0;                                                    // 0x006d4fe0: move $s0, $a0
    s4 = 1;                                                     // 0x006d4fe4: addiu $s4, $zero, 1
    goto label_0x6d4ff4;                                        // 0x006d4fe8: b 0x6d4ff4
    *(uint32_t*)(s0) = s2;                                      // 0x006d4fec: sw $s2, 0($s0)
label_0x6d4ff0:
    s2 = *(int32_t*)(s0);                                       // 0x006d4ff0: lw $s2, 0($s0)
label_0x6d4ff4:
    if (s3 == 0) goto label_0x6d5070;                           // 0x006d4ff4: beqz $s3, 0x6d5070
    a0 = s2;                                                    // 0x006d4ff8: move $a0, $s2
    func_006d4240();  // 6d4240                                 // 0x006d4ffc: jal 0x6d4240
    s4 = 1;                                                     // 0x006d5000: addiu $s4, $zero, 1
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006d5004: slt $v0, $v0, $s1
    if (v0 == 0) goto label_0x6d5048;                           // 0x006d5008: beqz $v0, 0x6d5048
    a1 = s3;                                                    // 0x006d500c: move $a1, $s3
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d5010: lw $a0, 4($s0)
    func_006d1a68();  // 6d1a68                                 // 0x006d5014: jal 0x6d1a68
    a1 = s2;                                                    // 0x006d5018: move $a1, $s2
    if (v0 == 0) goto label_0x6d50b4;                           // 0x006d501c: beqz $v0, 0x6d50b4
    a1 = s3;                                                    // 0x006d5020: move $a1, $s3
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d5024: lw $a0, 4($s0)
    func_006d1b50();  // 6d1b50                                 // 0x006d5028: jal 0x6d1b50
    a2 = s1;                                                    // 0x006d502c: move $a2, $s1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d5030: lw $a0, 4($s0)
    a1 = s0 + 0x18;                                             // 0x006d5034: addiu $a1, $s0, 0x18
    func_006d1b80();  // 6d1b80                                 // 0x006d5038: jal 0x6d1b80
    a2 = s0 + 0x14;                                             // 0x006d503c: addiu $a2, $s0, 0x14
    goto label_0x6d5070;                                        // 0x006d5040: b 0x6d5070
    /* nop */                                                   // 0x006d5044: nop 
label_0x6d5048:
    a0 = s0 + 0x18;                                             // 0x006d5048: addiu $a0, $s0, 0x18
    func_00107ab8();  // 107ab8                                 // 0x006d504c: jal 0x107ab8
    a2 = s1;                                                    // 0x006d5050: move $a2, $s1
    a2 = 0x40;                                                  // 0x006d5054: addiu $a2, $zero, 0x40
    a0 = s1 + 0x18;                                             // 0x006d5058: addiu $a0, $s1, 0x18
    a0 = s0 + a0;                                               // 0x006d505c: addu $a0, $s0, $a0
    a2 = a2 - s1;                                               // 0x006d5060: subu $a2, $a2, $s1
    func_00107c70();  // 107c70                                 // 0x006d5064: jal 0x107c70
    a1 = 0;                                                     // 0x006d5068: move $a1, $zero
    *(uint32_t*)((s0) + 0x14) = s1;                             // 0x006d506c: sw $s1, 0x14($s0)
label_0x6d5070:
    if (s4 == 0) goto label_0x6d5124;                           // 0x006d5070: beqz $s4, 0x6d5124
    s1 = s0 + 0x18;                                             // 0x006d5074: addiu $s1, $s0, 0x18
    a1 = 0;                                                     // 0x006d5078: move $a1, $zero
    a2 = s1;                                                    // 0x006d507c: move $a2, $s1
label_0x6d5080:
    v1 = a2 + a1;                                               // 0x006d5080: addu $v1, $a2, $a1
    a0 = sp + a1;                                               // 0x006d5084: addu $a0, $sp, $a1
    v0 = *(uint8_t*)(v1);                                       // 0x006d5088: lbu $v0, 0($v1)
    a1 = a1 + 1;                                                // 0x006d508c: addiu $a1, $a1, 1
    v1 = (a1 < 0x40) ? 1 : 0;                                   // 0x006d5090: slti $v1, $a1, 0x40
    v0 = v0 ^ 0x36;                                             // 0x006d5094: xori $v0, $v0, 0x36
    if (v1 != 0) goto label_0x6d5080;                           // 0x006d5098: bnez $v1, 0x6d5080
    *(uint8_t*)(a0) = v0;                                       // 0x006d509c: sb $v0, 0($a0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d50a0: lw $a0, 8($s0)
    func_006d1a68();  // 6d1a68                                 // 0x006d50a4: jal 0x6d1a68
    a1 = s2;                                                    // 0x006d50a8: move $a1, $s2
    if (v0 != 0) goto label_0x6d50bc;                           // 0x006d50ac: bnez $v0, 0x6d50bc
    /* nop */                                                   // 0x006d50b0: nop 
label_0x6d50b4:
    goto label_0x6d5134;                                        // 0x006d50b4: b 0x6d5134
    v0 = 0;                                                     // 0x006d50b8: move $v0, $zero
label_0x6d50bc:
    func_006d4240();  // 6d4240                                 // 0x006d50bc: jal 0x6d4240
    a0 = s2;                                                    // 0x006d50c0: move $a0, $s2
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d50c4: lw $a0, 8($s0)
    a2 = v0;                                                    // 0x006d50c8: move $a2, $v0
    func_006d1b50();  // 6d1b50                                 // 0x006d50cc: jal 0x6d1b50
    a1 = sp;                                                    // 0x006d50d0: move $a1, $sp
    a2 = s1;                                                    // 0x006d50d4: move $a2, $s1
    a1 = 0;                                                     // 0x006d50d8: move $a1, $zero
    /* nop */                                                   // 0x006d50dc: nop 
label_0x6d50e0:
    v1 = a2 + a1;                                               // 0x006d50e0: addu $v1, $a2, $a1
    a0 = sp + a1;                                               // 0x006d50e4: addu $a0, $sp, $a1
    v0 = *(uint8_t*)(v1);                                       // 0x006d50e8: lbu $v0, 0($v1)
    a1 = a1 + 1;                                                // 0x006d50ec: addiu $a1, $a1, 1
    v1 = (a1 < 0x40) ? 1 : 0;                                   // 0x006d50f0: slti $v1, $a1, 0x40
    v0 = v0 ^ 0x5c;                                             // 0x006d50f4: xori $v0, $v0, 0x5c
    if (v1 != 0) goto label_0x6d50e0;                           // 0x006d50f8: bnez $v1, 0x6d50e0
    *(uint8_t*)(a0) = v0;                                       // 0x006d50fc: sb $v0, 0($a0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d5100: lw $a0, 0xc($s0)
    func_006d1a68();  // 6d1a68                                 // 0x006d5104: jal 0x6d1a68
    a1 = s2;                                                    // 0x006d5108: move $a1, $s2
    func_006d4240();  // 6d4240                                 // 0x006d510c: jal 0x6d4240
    a0 = s2;                                                    // 0x006d5110: move $a0, $s2
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d5114: lw $a0, 0xc($s0)
    a2 = v0;                                                    // 0x006d5118: move $a2, $v0
    func_006d1b50();  // 6d1b50                                 // 0x006d511c: jal 0x6d1b50
    a1 = sp;                                                    // 0x006d5120: move $a1, $sp
label_0x6d5124:
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006d5124: lw $a1, 8($s0)
    func_006d4518();  // 6d4518                                 // 0x006d5128: jal 0x6d4518
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d512c: lw $a0, 4($s0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006d5130: sltu $v0, $zero, $v0
label_0x6d5134:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006d5134: ld $ra, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006d5138: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006d513c: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006d5140: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006d5144: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d5148: ld $s0, 0x40($sp)
    return;                                                     // 0x006d514c: jr $ra
    sp = sp + 0xa0;                                             // 0x006d5150: addiu $sp, $sp, 0xa0
}