void func_006eb010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006eb010: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006eb014: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006eb018: sd $s4, 0x40($sp)
    s5 = a1;                                                    // 0x006eb01c: move $s5, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006eb020: sd $ra, 0x60($sp)
    s4 = a0;                                                    // 0x006eb024: move $s4, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006eb028: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eb02c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eb030: sd $s1, 0x10($sp)
    if (s5 == 0) goto label_0x6eb04c;                           // 0x006eb034: beqz $s5, 0x6eb04c
    *(uint64_t*)(sp) = s0;                                      // 0x006eb038: sd $s0, 0($sp)
    v0 = *(int32_t*)((s4) + 0x54);                              // 0x006eb03c: lw $v0, 0x54($s4)
    s3 = *(int32_t*)((s4) + 0x7c);                              // 0x006eb040: lw $s3, 0x7c($s4)
    goto label_0x6eb058;                                        // 0x006eb044: b 0x6eb058
    s0 = v0 + 0xcc;                                             // 0x006eb048: addiu $s0, $v0, 0xcc
label_0x6eb04c:
    v0 = *(int32_t*)((s4) + 0x54);                              // 0x006eb04c: lw $v0, 0x54($s4)
    s3 = *(int32_t*)((s4) + 0x70);                              // 0x006eb050: lw $s3, 0x70($s4)
    s0 = v0 + 0xb4;                                             // 0x006eb054: addiu $s0, $v0, 0xb4
label_0x6eb058:
    if (s3 == 0) goto label_0x6eb06c;                           // 0x006eb058: beqz $s3, 0x6eb06c
    v1 = 0;                                                     // 0x006eb05c: move $v1, $zero
    func_006d4278();  // 6d4278                                 // 0x006eb060: jal 0x6d4278
    a0 = s3;                                                    // 0x006eb064: move $a0, $s3
    v1 = v0;                                                    // 0x006eb068: move $v1, $v0
label_0x6eb06c:
    v0 = *(int32_t*)((s4) + 0xb0);                              // 0x006eb06c: lw $v0, 0xb0($s4)
    if (v0 == 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6eb08c; }  // 0x006eb070: beqzl $v0, 0x6eb08c
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb074: lw $a0, 0xc($s0)
    if (s3 == 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6eb08c; }  // 0x006eb078: beqzl $s3, 0x6eb08c
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb07c: lw $a0, 0xc($s0)
    if (v1 != 0) { s2 = *(uint32_t*)((s0) + 4); goto label_0x6eb0a4; }  // 0x006eb080: bnezl $v1, 0x6eb0a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb084: lwu $s2, 4($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006eb088: lw $a0, 0xc($s0)
label_0x6eb08c:
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x006eb08c: lw $a1, 0x10($s0)
    func_00107ab8();  // 107ab8                                 // 0x006eb090: jal 0x107ab8
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006eb094: lw $a2, 4($s0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006eb098: lw $v1, 0xc($s0)
    goto label_0x6eb198;                                        // 0x006eb09c: b 0x6eb198
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006eb0a0: sw $v1, 0x10($s0)
label_0x6eb0a4:
    func_006d4280();  // 6d4280                                 // 0x006eb0a4: jal 0x6d4280
    a0 = s3;                                                    // 0x006eb0a8: move $a0, $s3
    s1 = v0;                                                    // 0x006eb0ac: move $s1, $v0
    v0 = 1;                                                     // 0x006eb0b0: addiu $v0, $zero, 1
    if (s1 == v0) { a1 = *(int32_t*)((s0) + 0xc); goto label_0x6eb110; }  // 0x006eb0b4: beql $s1, $v0, 0x6eb110
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb0b8: lw $a1, 0xc($s0)
    if (s5 == 0) { a1 = *(int32_t*)((s0) + 0xc); goto label_0x6eb110; }  // 0x006eb0bc: beqzl $s5, 0x6eb110
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb0c0: lw $a1, 0xc($s0)
    v0 = (int64_t)s2 << 0x20;                                   // 0x006eb0c4: dsll32 $v0, $s2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006eb0c8: dsra32 $v0, $v0, 0
    if (s1 == 0) { /* break (trap) */ goto label_0x6eb0d4; }    // 0x006eb0cc: beqzl $s1, 0x6eb0d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb0d0: break 0, 7
label_0x6eb0d4:
    lo = v0 / s1; hi = v0 % s1;                                 // 0x006eb0d4: div $zero, $v0, $s1
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006eb0d8: lw $v1, 4($s0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006eb0dc: lw $a0, 0x10($s0)
    a1 = hi;                                                    // 0x006eb0e0: mfhi $a1
    a3 = s1 - a1;                                               // 0x006eb0e4: subu $a3, $s1, $a1
    s2 = a3 + s2;  // 64-bit                                    // 0x006eb0e8: daddu $s2, $a3, $s2
    v1 = v1 + a3;                                               // 0x006eb0ec: addu $v1, $v1, $a3
    v0 = s2 + -1;                                               // 0x006eb0f0: daddiu $v0, $s2, -1
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006eb0f4: sw $v1, 4($s0)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006eb0f8: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006eb0fc: dsra32 $v0, $v0, 0
    v1 = a3 + -1;                                               // 0x006eb100: addiu $v1, $a3, -1
    a0 = a0 + v0;                                               // 0x006eb104: addu $a0, $a0, $v0
    *(uint8_t*)(a0) = v1;                                       // 0x006eb108: sb $v1, 0($a0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006eb10c: lw $a1, 0xc($s0)
label_0x6eb110:
    a0 = s3;                                                    // 0x006eb110: move $a0, $s3
    a3 = (int64_t)s2 << 0x20;                                   // 0x006eb114: dsll32 $a3, $s2, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006eb118: dsra32 $a3, $a3, 0
    func_006d3728();  // 6d3728                                 // 0x006eb11c: jal 0x6d3728
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006eb120: lw $a2, 0x10($s0)
    v0 = 1;                                                     // 0x006eb124: addiu $v0, $zero, 1
    if (s1 == v0) goto label_0x6eb1a0;                          // 0x006eb128: beq $s1, $v0, 0x6eb1a0
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006eb12c: ld $ra, 0x60($sp)
    if (s5 != 0) goto label_0x6eb1a4;                           // 0x006eb130: bnez $s5, 0x6eb1a4
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006eb134: ld $s5, 0x50($sp)
    v0 = s2 + -1;                                               // 0x006eb138: daddiu $v0, $s2, -1
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006eb13c: lw $v1, 0xc($s0)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006eb140: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006eb144: dsra32 $v0, $v0, 0
    v1 = v1 + v0;                                               // 0x006eb148: addu $v1, $v1, $v0
    a0 = *(uint8_t*)(v1);                                       // 0x006eb14c: lbu $a0, 0($v1)
    a3 = a0 + 1;                                                // 0x006eb150: addiu $a3, $a0, 1
    v0 = (s1 < a3) ? 1 : 0;                                     // 0x006eb154: slt $v0, $s1, $a3
    if (v0 == 0) goto label_0x6eb18c;                           // 0x006eb158: beqz $v0, 0x6eb18c
    a0 = 0x14;                                                  // 0x006eb15c: addiu $a0, $zero, 0x14
    a1 = 0x86;                                                  // 0x006eb160: addiu $a1, $zero, 0x86
    a2 = 0x81;                                                  // 0x006eb164: addiu $a2, $zero, 0x81
    a3 = 0;                                                     // 0x006eb168: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006eb16c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006eb170: move $t0, $zero
    a0 = s4;                                                    // 0x006eb174: move $a0, $s4
    a1 = 2;                                                     // 0x006eb178: addiu $a1, $zero, 2
    func_006f3ba8();  // 6f3ba8                                 // 0x006eb17c: jal 0x6f3ba8
    a2 = 0x33;                                                  // 0x006eb180: addiu $a2, $zero, 0x33
    goto label_0x6eb19c;                                        // 0x006eb184: b 0x6eb19c
    v0 = 0;                                                     // 0x006eb188: move $v0, $zero
label_0x6eb18c:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006eb18c: lw $v0, 4($s0)
    v0 = v0 - a3;                                               // 0x006eb190: subu $v0, $v0, $a3
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006eb194: sw $v0, 4($s0)
label_0x6eb198:
    v0 = 1;                                                     // 0x006eb198: addiu $v0, $zero, 1
label_0x6eb19c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006eb19c: ld $ra, 0x60($sp)
label_0x6eb1a0:
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006eb1a0: ld $s5, 0x50($sp)
label_0x6eb1a4:
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006eb1a4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006eb1a8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eb1ac: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eb1b0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eb1b4: ld $s0, 0($sp)
    return;                                                     // 0x006eb1b8: jr $ra
    sp = sp + 0x70;                                             // 0x006eb1bc: addiu $sp, $sp, 0x70
}