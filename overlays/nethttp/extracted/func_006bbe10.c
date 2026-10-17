void func_006bbe10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006bbe10: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006bbe14: sd $s5, 0xa0($sp)
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006bbe18: sd $s7, 0xc0($sp)
    s5 = a2;                                                    // 0x006bbe1c: move $s5, $a2
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006bbe20: sd $s6, 0xb0($sp)
    s7 = 0;                                                     // 0x006bbe24: move $s7, $zero
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006bbe28: sd $s3, 0x80($sp)
    s6 = 0;                                                     // 0x006bbe2c: move $s6, $zero
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006bbe30: sd $ra, 0xe0($sp)
    s3 = a3;                                                    // 0x006bbe34: move $s3, $a3
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006bbe38: sd $fp, 0xd0($sp)
    v0 = s5 & 0x18;                                             // 0x006bbe3c: andi $v0, $s5, 0x18
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006bbe40: sd $s4, 0x90($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006bbe44: sd $s2, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006bbe48: sd $s1, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006bbe4c: sd $s0, 0x50($sp)
    *(uint32_t*)((sp) + 0x40) = a0;                             // 0x006bbe50: sw $a0, 0x40($sp)
    if (v0 == 0) goto label_0x6bc338;                           // 0x006bbe54: beqz $v0, 0x6bc338
    *(uint32_t*)((sp) + 0x44) = a1;                             // 0x006bbe58: sw $a1, 0x44($sp)
    func_00101d28();  // 101d28                                 // 0x006bbe5c: jal 0x101d28
    a0 = sp;                                                    // 0x006bbe60: move $a0, $sp
    if (v0 != 0) goto label_0x6bbe78;                           // 0x006bbe64: bnez $v0, 0x6bbe78
    v0 = *(uint8_t*)(sp);                                       // 0x006bbe68: lbu $v0, 0($sp)
    v0 = -0x7d3;                                                // 0x006bbe6c: addiu $v0, $zero, -0x7d3
    goto label_0x6bc350;                                        // 0x006bbe70: b 0x6bc350
    v1 = -1;                                                    // 0x006bbe74: addiu $v1, $zero, -1
label_0x6bbe78:
    if (v0 == 0) goto label_0x6bbe88;                           // 0x006bbe78: beqz $v0, 0x6bbe88
    v0 = -0x7d3;                                                // 0x006bbe7c: addiu $v0, $zero, -0x7d3
    goto label_0x6bc350;                                        // 0x006bbe80: b 0x6bc350
    v1 = -1;                                                    // 0x006bbe84: addiu $v1, $zero, -1
label_0x6bbe88:
    a0 = sp;                                                    // 0x006bbe88: move $a0, $sp
    func_001c1550();  // 1c1550                                 // 0x006bbe8c: jal 0x1c1550
    s1 = 0x64;                                                  // 0x006bbe90: addiu $s1, $zero, 0x64
    s0 = 0xa;                                                   // 0x006bbe94: addiu $s0, $zero, 0xa
    s2 = sp + 7;                                                // 0x006bbe98: addiu $s2, $sp, 7
    v0 = 0x32;                                                  // 0x006bbe9c: addiu $v0, $zero, 0x32
    v1 = 0x30;                                                  // 0x006bbea0: addiu $v1, $zero, 0x30
    *(uint8_t*)((sp) + 0x10) = v0;                              // 0x006bbea4: sb $v0, 0x10($sp)
    *(uint8_t*)((sp) + 0x11) = v1;                              // 0x006bbea8: sb $v1, 0x11($sp)
    func_006bbd28();  // 6bbd28                                 // 0x006bbeac: jal 0x6bbd28
    a0 = s2;                                                    // 0x006bbeb0: move $a0, $s2
    s4 = 0xd;                                                   // 0x006bbeb4: addiu $s4, $zero, 0xd
    v0 = v0 + 0x7d0;                                            // 0x006bbeb8: addiu $v0, $v0, 0x7d0
    if (s1 == 0) { /* break (trap) */ goto label_0x6bbec4; }    // 0x006bbebc: beqzl $s1, 0x6bbec4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbec0: break 0, 7
label_0x6bbec4:
    lo = v0 / s1; hi = v0 % s1;                                 // 0x006bbec4: div $zero, $v0, $s1
    a0 = s2;                                                    // 0x006bbec8: move $a0, $s2
    v1 = hi;                                                    // 0x006bbecc: mfhi $v1
    lo = v1 / s0; hi = v1 % s0;                                 // 0x006bbed0: div $zero, $v1, $s0
    v0 = lo;                                                    // 0x006bbed4: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006bbed8: addiu $v0, $v0, 0x30
    func_006bbd28();  // 6bbd28                                 // 0x006bbedc: jal 0x6bbd28
    *(uint8_t*)((sp) + 0x12) = v0;                              // 0x006bbee0: sb $v0, 0x12($sp)
    v0 = v0 + 0x7d0;                                            // 0x006bbee4: addiu $v0, $v0, 0x7d0
    v1 = 0x64;                                                  // 0x006bbee8: addiu $v1, $zero, 0x64
    lo = v0 / s1; hi = v0 % s1;                                 // 0x006bbeec: div $zero, $v0, $s1
    if (v1 == 0) { /* break (trap) */ goto label_0x6bbef8; }    // 0x006bbef0: beqzl $v1, 0x6bbef8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbef4: break 0, 7
label_0x6bbef8:
    v0 = 0xa;                                                   // 0x006bbef8: addiu $v0, $zero, 0xa
    s1 = sp + 6;                                                // 0x006bbefc: addiu $s1, $sp, 6
    a0 = s1;                                                    // 0x006bbf00: move $a0, $s1
    a1 = hi;                                                    // 0x006bbf04: mfhi $a1
    lo = a1 / s0; hi = a1 % s0;                                 // 0x006bbf08: div $zero, $a1, $s0
    v0 = hi;                                                    // 0x006bbf0c: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x006bbf10: addiu $v0, $v0, 0x30
    func_006bbd28();  // 6bbd28                                 // 0x006bbf14: jal 0x6bbd28
    *(uint8_t*)((sp) + 0x13) = v0;                              // 0x006bbf18: sb $v0, 0x13($sp)
    lo = v0 / s0; hi = v0 % s0;                                 // 0x006bbf1c: div $zero, $v0, $s0
    v1 = 0xa;                                                   // 0x006bbf20: addiu $v1, $zero, 0xa
    if (v1 == 0) { /* break (trap) */ goto label_0x6bbf2c; }    // 0x006bbf24: beqzl $v1, 0x6bbf2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbf28: break 0, 7
label_0x6bbf2c:
    a0 = s1;                                                    // 0x006bbf2c: move $a0, $s1
    v0 = lo;                                                    // 0x006bbf30: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006bbf34: addiu $v0, $v0, 0x30
    func_006bbd28();  // 6bbd28                                 // 0x006bbf38: jal 0x6bbd28
    *(uint8_t*)((sp) + 0x14) = v0;                              // 0x006bbf3c: sb $v0, 0x14($sp)
    lo = v0 / s0; hi = v0 % s0;                                 // 0x006bbf40: div $zero, $v0, $s0
    s1 = sp + 5;                                                // 0x006bbf44: addiu $s1, $sp, 5
    v0 = 0xa;                                                   // 0x006bbf48: addiu $v0, $zero, 0xa
    a0 = s1;                                                    // 0x006bbf4c: move $a0, $s1
    if (v0 == 0) { /* break (trap) */ goto label_0x6bbf58; }    // 0x006bbf50: beqzl $v0, 0x6bbf58
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbf54: break 0, 7
label_0x6bbf58:
    v1 = hi;                                                    // 0x006bbf58: mfhi $v1
    v1 = v1 + 0x30;                                             // 0x006bbf5c: addiu $v1, $v1, 0x30
    func_006bbd28();  // 6bbd28                                 // 0x006bbf60: jal 0x6bbd28
    *(uint8_t*)((sp) + 0x15) = v1;                              // 0x006bbf64: sb $v1, 0x15($sp)
    lo = v0 / s0; hi = v0 % s0;                                 // 0x006bbf68: div $zero, $v0, $s0
    v1 = 0xa;                                                   // 0x006bbf6c: addiu $v1, $zero, 0xa
    if (v1 == 0) { /* break (trap) */ goto label_0x6bbf78; }    // 0x006bbf70: beqzl $v1, 0x6bbf78
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbf74: break 0, 7
label_0x6bbf78:
    a0 = s1;                                                    // 0x006bbf78: move $a0, $s1
    v0 = lo;                                                    // 0x006bbf7c: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006bbf80: addiu $v0, $v0, 0x30
    func_006bbd28();  // 6bbd28                                 // 0x006bbf84: jal 0x6bbd28
    *(uint8_t*)((sp) + 0x16) = v0;                              // 0x006bbf88: sb $v0, 0x16($sp)
    lo = v0 / s0; hi = v0 % s0;                                 // 0x006bbf8c: div $zero, $v0, $s0
    s1 = sp + 3;                                                // 0x006bbf90: addiu $s1, $sp, 3
    v0 = 0xa;                                                   // 0x006bbf94: addiu $v0, $zero, 0xa
    a0 = s1;                                                    // 0x006bbf98: move $a0, $s1
    if (v0 == 0) { /* break (trap) */ goto label_0x6bbfa4; }    // 0x006bbf9c: beqzl $v0, 0x6bbfa4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbfa0: break 0, 7
label_0x6bbfa4:
    v1 = hi;                                                    // 0x006bbfa4: mfhi $v1
    v1 = v1 + 0x30;                                             // 0x006bbfa8: addiu $v1, $v1, 0x30
    func_006bbd28();  // 6bbd28                                 // 0x006bbfac: jal 0x6bbd28
    *(uint8_t*)((sp) + 0x17) = v1;                              // 0x006bbfb0: sb $v1, 0x17($sp)
    lo = v0 / s0; hi = v0 % s0;                                 // 0x006bbfb4: div $zero, $v0, $s0
    v1 = 0xa;                                                   // 0x006bbfb8: addiu $v1, $zero, 0xa
    if (v1 == 0) { /* break (trap) */ goto label_0x6bbfc4; }    // 0x006bbfbc: beqzl $v1, 0x6bbfc4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbfc0: break 0, 7
label_0x6bbfc4:
    a0 = s1;                                                    // 0x006bbfc4: move $a0, $s1
    v0 = lo;                                                    // 0x006bbfc8: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006bbfcc: addiu $v0, $v0, 0x30
    func_006bbd28();  // 6bbd28                                 // 0x006bbfd0: jal 0x6bbd28
    *(uint8_t*)((sp) + 0x18) = v0;                              // 0x006bbfd4: sb $v0, 0x18($sp)
    lo = v0 / s0; hi = v0 % s0;                                 // 0x006bbfd8: div $zero, $v0, $s0
    s1 = sp + 2;                                                // 0x006bbfdc: addiu $s1, $sp, 2
    v0 = 0xa;                                                   // 0x006bbfe0: addiu $v0, $zero, 0xa
    a0 = s1;                                                    // 0x006bbfe4: move $a0, $s1
    if (v0 == 0) { /* break (trap) */ goto label_0x6bbff0; }    // 0x006bbfe8: beqzl $v0, 0x6bbff0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbfec: break 0, 7
label_0x6bbff0:
    v1 = hi;                                                    // 0x006bbff0: mfhi $v1
    v1 = v1 + 0x30;                                             // 0x006bbff4: addiu $v1, $v1, 0x30
    func_006bbd28();  // 6bbd28                                 // 0x006bbff8: jal 0x6bbd28
    *(uint8_t*)((sp) + 0x19) = v1;                              // 0x006bbffc: sb $v1, 0x19($sp)
    lo = v0 / s0; hi = v0 % s0;                                 // 0x006bc000: div $zero, $v0, $s0
    v1 = 0xa;                                                   // 0x006bc004: addiu $v1, $zero, 0xa
    if (v1 == 0) { /* break (trap) */ goto label_0x6bc010; }    // 0x006bc008: beqzl $v1, 0x6bc010
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc00c: break 0, 7
label_0x6bc010:
    a0 = s1;                                                    // 0x006bc010: move $a0, $s1
    v0 = lo;                                                    // 0x006bc014: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006bc018: addiu $v0, $v0, 0x30
    func_006bbd28();  // 6bbd28                                 // 0x006bc01c: jal 0x6bbd28
    *(uint8_t*)((sp) + 0x1a) = v0;                              // 0x006bc020: sb $v0, 0x1a($sp)
    lo = v0 / s0; hi = v0 % s0;                                 // 0x006bc024: div $zero, $v0, $s0
    s1 = sp + 1;                                                // 0x006bc028: addiu $s1, $sp, 1
    v0 = 0xa;                                                   // 0x006bc02c: addiu $v0, $zero, 0xa
    a0 = s1;                                                    // 0x006bc030: move $a0, $s1
    if (v0 == 0) { /* break (trap) */ goto label_0x6bc03c; }    // 0x006bc034: beqzl $v0, 0x6bc03c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc038: break 0, 7
label_0x6bc03c:
    v1 = hi;                                                    // 0x006bc03c: mfhi $v1
    v1 = v1 + 0x30;                                             // 0x006bc040: addiu $v1, $v1, 0x30
    func_006bbd28();  // 6bbd28                                 // 0x006bc044: jal 0x6bbd28
    *(uint8_t*)((sp) + 0x1b) = v1;                              // 0x006bc048: sb $v1, 0x1b($sp)
    lo = v0 / s0; hi = v0 % s0;                                 // 0x006bc04c: div $zero, $v0, $s0
    v1 = 0xa;                                                   // 0x006bc050: addiu $v1, $zero, 0xa
    if (v1 == 0) { /* break (trap) */ goto label_0x6bc05c; }    // 0x006bc054: beqzl $v1, 0x6bc05c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc058: break 0, 7
label_0x6bc05c:
    a0 = s1;                                                    // 0x006bc05c: move $a0, $s1
    v0 = lo;                                                    // 0x006bc060: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006bc064: addiu $v0, $v0, 0x30
    func_006bbd28();  // 6bbd28                                 // 0x006bc068: jal 0x6bbd28
    *(uint8_t*)((sp) + 0x1c) = v0;                              // 0x006bc06c: sb $v0, 0x1c($sp)
    lo = v0 / s0; hi = v0 % s0;                                 // 0x006bc070: div $zero, $v0, $s0
    v0 = 0xa;                                                   // 0x006bc074: addiu $v0, $zero, 0xa
    if (v0 == 0) { /* break (trap) */ goto label_0x6bc080; }    // 0x006bc078: beqzl $v0, 0x6bc080
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc07c: break 0, 7
label_0x6bc080:
    *(uint8_t*)((sp) + 0x1e) = 0;                               // 0x006bc080: sb $zero, 0x1e($sp)
    v1 = hi;                                                    // 0x006bc084: mfhi $v1
    v1 = v1 + 0x30;                                             // 0x006bc088: addiu $v1, $v1, 0x30
    *(uint8_t*)((sp) + 0x1d) = v1;                              // 0x006bc08c: sb $v1, 0x1d($sp)
label_0x6bc090:
    s4 = s4 + -1;                                               // 0x006bc090: addiu $s4, $s4, -1
    /* nop */                                                   // 0x006bc094: nop 
    /* nop */                                                   // 0x006bc098: nop 
    /* nop */                                                   // 0x006bc09c: nop 
    /* nop */                                                   // 0x006bc0a0: nop 
    if (s4 >= 0) goto label_0x6bc090;                           // 0x006bc0a4: bgez $s4, 0x6bc090
    /* nop */                                                   // 0x006bc0a8: nop 
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x006bc0ac: lw $v0, 0x44($sp)
    if (v0 <= 0) goto label_0x6bc338;                           // 0x006bc0b0: blez $v0, 0x6bc338
    s4 = 0;                                                     // 0x006bc0b4: move $s4, $zero
    fp = s5 & 0x20;                                             // 0x006bc0b8: andi $fp, $s5, 0x20
    s2 = s5 & 0x10;                                             // 0x006bc0bc: andi $s2, $s5, 0x10
label_0x6bc0c0:
    if (fp == 0) goto label_0x6bc130;                           // 0x006bc0c0: beqz $fp, 0x6bc130
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006bc0c4: lw $v1, 0x40($sp)
    v0 = s4 << 2;                                               // 0x006bc0c8: sll $v0, $s4, 2
    s6 = 0;                                                     // 0x006bc0cc: move $s6, $zero
    v0 = v0 + v1;                                               // 0x006bc0d0: addu $v0, $v0, $v1
    func_006cbfc8();  // 6cbfc8                                 // 0x006bc0d4: jal 0x6cbfc8
    a0 = *(int32_t*)(v0);                                       // 0x006bc0d8: lw $a0, 0($v0)
    s1 = v0;                                                    // 0x006bc0dc: move $s1, $v0
    s0 = 0x70 << 16;                                            // 0x006bc0e0: lui $s0, 0x70
    /* nop */                                                   // 0x006bc0e4: nop 
label_0x6bc0e8:
    v1 = *(int32_t*)((s0) + 0x421c);                            // 0x006bc0e8: lw $v1, 0x421c($s0)
    v0 = (s6 < v1) ? 1 : 0;                                     // 0x006bc0ec: slt $v0, $s6, $v1
    if (v0 == 0) goto label_0x6bc124;                           // 0x006bc0f0: beqz $v0, 0x6bc124
    v0 = 0x70 << 16;                                            // 0x006bc0f4: lui $v0, 0x70
    v1 = s6 << 2;                                               // 0x006bc0f8: sll $v1, $s6, 2
    a0 = g_00704200;  // Global at 0x00704200                   // 0x006bc0fc: lw $a0, 0x4200($v0)
    v1 = v1 + a0;                                               // 0x006bc100: addu $v1, $v1, $a0
    func_006fb0b0();  // 6fb0b0                                 // 0x006bc104: jal 0x6fb0b0
    a0 = *(int32_t*)(v1);                                       // 0x006bc108: lw $a0, 0($v1)
    a0 = v0;                                                    // 0x006bc10c: move $a0, $v0
    func_006fb0d0();  // 6fb0d0                                 // 0x006bc110: jal 0x6fb0d0
    a1 = s1;                                                    // 0x006bc114: move $a1, $s1
    if (v0 != 0) { s6 = s6 + 1; goto label_0x6bc0e8; }          // 0x006bc118: bnezl $v0, 0x6bc0e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc11c: addiu $s6, $s6, 1
    v1 = *(int32_t*)((s0) + 0x421c);                            // 0x006bc120: lw $v1, 0x421c($s0)
label_0x6bc124:
    v1 = s6 ^ v1;                                               // 0x006bc124: xor $v1, $s6, $v1
    v0 = 1;                                                     // 0x006bc128: addiu $v0, $zero, 1
    if (v1 != 0) s7 = v0;                                       // 0x006bc12c: movn $s7, $v0, $v1
label_0x6bc130:
    if (s2 == 0) goto label_0x6bc22c;                           // 0x006bc130: beqz $s2, 0x6bc22c
    v0 = s5 & 8;                                                // 0x006bc134: andi $v0, $s5, 8
    if (s7 <= 0) goto label_0x6bc180;                           // 0x006bc138: blez $s7, 0x6bc180
    v0 = 0x70 << 16;                                            // 0x006bc13c: lui $v0, 0x70
    v1 = s6 << 2;                                               // 0x006bc140: sll $v1, $s6, 2
    a0 = g_00704200;  // Global at 0x00704200                   // 0x006bc144: lw $a0, 0x4200($v0)
    v1 = v1 + a0;                                               // 0x006bc148: addu $v1, $v1, $a0
    func_006fb558();  // 6fb558                                 // 0x006bc14c: jal 0x6fb558
    a0 = *(int32_t*)(v1);                                       // 0x006bc150: lw $a0, 0($v1)
    s1 = sp + 0x20;                                             // 0x006bc154: addiu $s1, $sp, 0x20
    a3 = *(int32_t*)(v0);                                       // 0x006bc158: lw $a3, 0($v0)
    a1 = *(int32_t*)((v0) + 4);                                 // 0x006bc15c: lw $a1, 4($v0)
    a0 = s1;                                                    // 0x006bc160: move $a0, $s1
    func_006bbd48();  // 6bbd48                                 // 0x006bc164: jal 0x6bbd48
    a2 = *(int32_t*)((v0) + 8);                                 // 0x006bc168: lw $a2, 8($v0)
    if (v0 >= 0) goto label_0x6bc1e0;                           // 0x006bc16c: bgez $v0, 0x6bc1e0
    v0 = 0x71 << 16;                                            // 0x006bc170: lui $v0, 0x71
    v0 = -0x7d3;                                                // 0x006bc174: addiu $v0, $zero, -0x7d3
    goto label_0x6bc350;                                        // 0x006bc178: b 0x6bc350
    v1 = -1;                                                    // 0x006bc17c: addiu $v1, $zero, -1
label_0x6bc180:
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006bc180: lw $v1, 0x40($sp)
    v0 = s4 << 2;                                               // 0x006bc184: sll $v0, $s4, 2
    a1 = sp + 0x30;                                             // 0x006bc188: addiu $a1, $sp, 0x30
    a2 = sp + 0x34;                                             // 0x006bc18c: addiu $a2, $sp, 0x34
    v0 = v0 + v1;                                               // 0x006bc190: addu $v0, $v0, $v1
    a3 = sp + 0x38;                                             // 0x006bc194: addiu $a3, $sp, 0x38
    func_006cc180();  // 6cc180                                 // 0x006bc198: jal 0x6cc180
    a0 = *(int32_t*)(v0);                                       // 0x006bc19c: lw $a0, 0($v0)
    v1 = 1;                                                     // 0x006bc1a0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6bc1d8;                          // 0x006bc1a4: bne $v0, $v1, 0x6bc1d8
    v0 = -0x7d3;                                                // 0x006bc1a8: addiu $v0, $zero, -0x7d3
    s1 = sp + 0x20;                                             // 0x006bc1ac: addiu $s1, $sp, 0x20
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006bc1b0: lw $a1, 0x30($sp)
    a2 = *(int32_t*)((sp) + 0x34);                              // 0x006bc1b4: lw $a2, 0x34($sp)
    a0 = s1;                                                    // 0x006bc1b8: move $a0, $s1
    func_006bbd48();  // 6bbd48                                 // 0x006bc1bc: jal 0x6bbd48
    a3 = *(int64_t*)((sp) + 0x38);                              // 0x006bc1c0: ld $a3, 0x38($sp)
    if (v0 >= 0) goto label_0x6bc1e0;                           // 0x006bc1c4: bgez $v0, 0x6bc1e0
    v0 = 0x71 << 16;                                            // 0x006bc1c8: lui $v0, 0x71
    v0 = -0x7d3;                                                // 0x006bc1cc: addiu $v0, $zero, -0x7d3
    goto label_0x6bc350;                                        // 0x006bc1d0: b 0x6bc350
    v1 = -1;                                                    // 0x006bc1d4: addiu $v1, $zero, -1
label_0x6bc1d8:
    goto label_0x6bc350;                                        // 0x006bc1d8: b 0x6bc350
    v1 = -1;                                                    // 0x006bc1dc: addiu $v1, $zero, -1
label_0x6bc1e0:
    s0 = sp + 0x10;                                             // 0x006bc1e0: addiu $s0, $sp, 0x10
    if (s7 <= 0) goto label_0x6bc1f8;                           // 0x006bc1e4: blez $s7, 0x6bc1f8
    a0 = 0x0070a048;  // v0 + -0x5fb8                           // 0x006bc1e8: addiu $a0, $v0, -0x5fb8
    v0 = 0x71 << 16;                                            // 0x006bc1ec: lui $v0, 0x71
    goto label_0x6bc200;                                        // 0x006bc1f0: b 0x6bc200
    a2 = 0x0070a078;  // v0 + -0x5f88                           // 0x006bc1f4: addiu $a2, $v0, -0x5f88
label_0x6bc1f8:
    v0 = 0x71 << 16;                                            // 0x006bc1f8: lui $v0, 0x71
    a2 = 0x0070a080;  // v0 + -0x5f80                           // 0x006bc1fc: addiu $a2, $v0, -0x5f80
label_0x6bc200:
    a1 = s0;                                                    // 0x006bc200: move $a1, $s0
    func_00116508();  // 116508                                 // 0x006bc204: jal 0x116508
    a3 = s1;                                                    // 0x006bc208: move $a3, $s1
    func_0010ae00();  // 10ae00                                 // 0x006bc20c: jal 0x10ae00
    a0 = s0;                                                    // 0x006bc210: move $a0, $s0
    a0 = s0;                                                    // 0x006bc214: move $a0, $s0
    a1 = s1;                                                    // 0x006bc218: move $a1, $s1
    func_00107a20();  // 107a20                                 // 0x006bc21c: jal 0x107a20
    a2 = v0;                                                    // 0x006bc220: move $a2, $v0
    if (v0 < 0) goto label_0x6bc348;                            // 0x006bc224: bltz $v0, 0x6bc348
    v0 = s5 & 8;                                                // 0x006bc228: andi $v0, $s5, 8
label_0x6bc22c:
    if (v0 == 0) goto label_0x6bc328;                           // 0x006bc22c: beqz $v0, 0x6bc328
    v1 = *(int32_t*)((sp) + 0x44);                              // 0x006bc230: lw $v1, 0x44($sp)
    if (s7 <= 0) goto label_0x6bc27c;                           // 0x006bc234: blez $s7, 0x6bc27c
    v0 = 0x70 << 16;                                            // 0x006bc238: lui $v0, 0x70
    v1 = s6 << 2;                                               // 0x006bc23c: sll $v1, $s6, 2
    a0 = g_00704200;  // Global at 0x00704200                   // 0x006bc240: lw $a0, 0x4200($v0)
    v1 = v1 + a0;                                               // 0x006bc244: addu $v1, $v1, $a0
    func_006fb568();  // 6fb568                                 // 0x006bc248: jal 0x6fb568
    a0 = *(int32_t*)(v1);                                       // 0x006bc24c: lw $a0, 0($v1)
    s1 = sp + 0x20;                                             // 0x006bc250: addiu $s1, $sp, 0x20
    a3 = *(int32_t*)(v0);                                       // 0x006bc254: lw $a3, 0($v0)
    a1 = *(int32_t*)((v0) + 4);                                 // 0x006bc258: lw $a1, 4($v0)
    a0 = s1;                                                    // 0x006bc25c: move $a0, $s1
    func_006bbd48();  // 6bbd48                                 // 0x006bc260: jal 0x6bbd48
    a2 = *(int32_t*)((v0) + 8);                                 // 0x006bc264: lw $a2, 8($v0)
    if (v0 >= 0) goto label_0x6bc2dc;                           // 0x006bc268: bgez $v0, 0x6bc2dc
    v0 = 0x71 << 16;                                            // 0x006bc26c: lui $v0, 0x71
    v0 = -0x7d3;                                                // 0x006bc270: addiu $v0, $zero, -0x7d3
    goto label_0x6bc350;                                        // 0x006bc274: b 0x6bc350
    v1 = -1;                                                    // 0x006bc278: addiu $v1, $zero, -1
label_0x6bc27c:
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006bc27c: lw $v1, 0x40($sp)
    v0 = s4 << 2;                                               // 0x006bc280: sll $v0, $s4, 2
    a1 = sp + 0x30;                                             // 0x006bc284: addiu $a1, $sp, 0x30
    a2 = sp + 0x34;                                             // 0x006bc288: addiu $a2, $sp, 0x34
    v0 = v0 + v1;                                               // 0x006bc28c: addu $v0, $v0, $v1
    a3 = sp + 0x38;                                             // 0x006bc290: addiu $a3, $sp, 0x38
    func_006cc0e8();  // 6cc0e8                                 // 0x006bc294: jal 0x6cc0e8
    a0 = *(int32_t*)(v0);                                       // 0x006bc298: lw $a0, 0($v0)
    v1 = 1;                                                     // 0x006bc29c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6bc2d4;                          // 0x006bc2a0: bne $v0, $v1, 0x6bc2d4
    v0 = -0x7d3;                                                // 0x006bc2a4: addiu $v0, $zero, -0x7d3
    s1 = sp + 0x20;                                             // 0x006bc2a8: addiu $s1, $sp, 0x20
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006bc2ac: lw $a1, 0x30($sp)
    a2 = *(int32_t*)((sp) + 0x34);                              // 0x006bc2b0: lw $a2, 0x34($sp)
    a0 = s1;                                                    // 0x006bc2b4: move $a0, $s1
    func_006bbd48();  // 6bbd48                                 // 0x006bc2b8: jal 0x6bbd48
    a3 = *(int64_t*)((sp) + 0x38);                              // 0x006bc2bc: ld $a3, 0x38($sp)
    if (v0 >= 0) goto label_0x6bc2dc;                           // 0x006bc2c0: bgez $v0, 0x6bc2dc
    v0 = 0x71 << 16;                                            // 0x006bc2c4: lui $v0, 0x71
    v0 = -0x7d3;                                                // 0x006bc2c8: addiu $v0, $zero, -0x7d3
    goto label_0x6bc350;                                        // 0x006bc2cc: b 0x6bc350
    v1 = -1;                                                    // 0x006bc2d0: addiu $v1, $zero, -1
label_0x6bc2d4:
    goto label_0x6bc350;                                        // 0x006bc2d4: b 0x6bc350
    v1 = -1;                                                    // 0x006bc2d8: addiu $v1, $zero, -1
label_0x6bc2dc:
    s0 = sp + 0x10;                                             // 0x006bc2dc: addiu $s0, $sp, 0x10
    if (s7 <= 0) goto label_0x6bc2f4;                           // 0x006bc2e0: blez $s7, 0x6bc2f4
    a0 = 0x0070a088;  // v0 + -0x5f78                           // 0x006bc2e4: addiu $a0, $v0, -0x5f78
    v0 = 0x71 << 16;                                            // 0x006bc2e8: lui $v0, 0x71
    goto label_0x6bc2fc;                                        // 0x006bc2ec: b 0x6bc2fc
    a2 = 0x0070a078;  // v0 + -0x5f88                           // 0x006bc2f0: addiu $a2, $v0, -0x5f88
label_0x6bc2f4:
    v0 = 0x71 << 16;                                            // 0x006bc2f4: lui $v0, 0x71
    a2 = 0x0070a080;  // v0 + -0x5f80                           // 0x006bc2f8: addiu $a2, $v0, -0x5f80
label_0x6bc2fc:
    a1 = s0;                                                    // 0x006bc2fc: move $a1, $s0
    func_00116508();  // 116508                                 // 0x006bc300: jal 0x116508
    a3 = s1;                                                    // 0x006bc304: move $a3, $s1
    func_0010ae00();  // 10ae00                                 // 0x006bc308: jal 0x10ae00
    a0 = s0;                                                    // 0x006bc30c: move $a0, $s0
    a0 = s0;                                                    // 0x006bc310: move $a0, $s0
    a1 = s1;                                                    // 0x006bc314: move $a1, $s1
    func_00107a20();  // 107a20                                 // 0x006bc318: jal 0x107a20
    a2 = v0;                                                    // 0x006bc31c: move $a2, $v0
    if (v0 > 0) goto label_0x6bc340;                            // 0x006bc320: bgtz $v0, 0x6bc340
    v1 = *(int32_t*)((sp) + 0x44);                              // 0x006bc324: lw $v1, 0x44($sp)
label_0x6bc328:
    s4 = s4 + 1;                                                // 0x006bc328: addiu $s4, $s4, 1
    v0 = (s4 < v1) ? 1 : 0;                                     // 0x006bc32c: slt $v0, $s4, $v1
    if (v0 != 0) goto label_0x6bc0c0;                           // 0x006bc330: bnez $v0, 0x6bc0c0
    /* nop */                                                   // 0x006bc334: nop 
label_0x6bc338:
    goto label_0x6bc358;                                        // 0x006bc338: b 0x6bc358
    v0 = 0;                                                     // 0x006bc33c: move $v0, $zero
label_0x6bc340:
    goto label_0x6bc34c;                                        // 0x006bc340: b 0x6bc34c
    v0 = -0x7d4;                                                // 0x006bc344: addiu $v0, $zero, -0x7d4
label_0x6bc348:
    v0 = -0x7d5;                                                // 0x006bc348: addiu $v0, $zero, -0x7d5
label_0x6bc34c:
    v1 = 0xa;                                                   // 0x006bc34c: addiu $v1, $zero, 0xa
label_0x6bc350:
    *(uint32_t*)(s3) = v0;                                      // 0x006bc350: sw $v0, 0($s3)
    v0 = v1;                                                    // 0x006bc354: move $v0, $v1
label_0x6bc358:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006bc358: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006bc35c: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006bc360: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006bc364: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006bc368: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006bc36c: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006bc370: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006bc374: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006bc378: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006bc37c: ld $s0, 0x50($sp)
    return;                                                     // 0x006bc380: jr $ra
    sp = sp + 0xf0;                                             // 0x006bc384: addiu $sp, $sp, 0xf0
}