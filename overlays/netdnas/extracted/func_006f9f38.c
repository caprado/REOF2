void func_006f9f38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006f9f38: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006f9f3c: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f9f40: sd $s2, 0x20($sp)
    s7 = a1;                                                    // 0x006f9f44: move $s7, $a1
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006f9f48: sd $ra, 0x80($sp)
    s2 = a0;                                                    // 0x006f9f4c: move $s2, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006f9f50: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006f9f54: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f9f58: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f9f5c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f9f60: sd $s1, 0x10($sp)
    if (s7 == 0) goto label_0x6f9f7c;                           // 0x006f9f64: beqz $s7, 0x6f9f7c
    *(uint64_t*)(sp) = s0;                                      // 0x006f9f68: sd $s0, 0($sp)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f9f6c: lw $v0, 0x54($s2)
    a0 = s2 + 0x74;                                             // 0x006f9f70: addiu $a0, $s2, 0x74
    goto label_0x6f9f88;                                        // 0x006f9f74: b 0x6f9f88
    s1 = v0 + 0xcc;                                             // 0x006f9f78: addiu $s1, $v0, 0xcc
label_0x6f9f7c:
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f9f7c: lw $v0, 0x54($s2)
    a0 = s2 + 0x68;                                             // 0x006f9f80: addiu $a0, $s2, 0x68
    s1 = v0 + 0xb4;                                             // 0x006f9f84: addiu $s1, $v0, 0xb4
label_0x6f9f88:
    s6 = *(int32_t*)((a0) + 8);                                 // 0x006f9f88: lw $s6, 8($a0)
    if (s6 == 0) goto label_0x6f9fa0;                           // 0x006f9f8c: beqz $s6, 0x6f9fa0
    v1 = 0;                                                     // 0x006f9f90: move $v1, $zero
    func_006d4278();  // 6d4278                                 // 0x006f9f94: jal 0x6d4278
    a0 = s6;                                                    // 0x006f9f98: move $a0, $s6
    v1 = v0;                                                    // 0x006f9f9c: move $v1, $v0
label_0x6f9fa0:
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006f9fa0: lw $v0, 0xb0($s2)
    if (v0 == 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6f9fc0; }  // 0x006f9fa4: beqzl $v0, 0x6f9fc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f9fa8: lw $a0, 0xc($s1)
    if (s6 == 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6f9fc0; }  // 0x006f9fac: beqzl $s6, 0x6f9fc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f9fb0: lw $a0, 0xc($s1)
    if (v1 != 0) { s4 = *(uint32_t*)((s1) + 4); goto label_0x6f9fd8; }  // 0x006f9fb4: bnezl $v1, 0x6f9fd8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f9fb8: lwu $s4, 4($s1)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006f9fbc: lw $a0, 0xc($s1)
label_0x6f9fc0:
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006f9fc0: lw $a1, 0x10($s1)
    func_00107ab8();  // 107ab8                                 // 0x006f9fc4: jal 0x107ab8
    a2 = *(int32_t*)((s1) + 4);                                 // 0x006f9fc8: lw $a2, 4($s1)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006f9fcc: lw $v1, 0xc($s1)
    goto label_0x6fa1d8;                                        // 0x006f9fd0: b 0x6fa1d8
    *(uint32_t*)((s1) + 0x10) = v1;                             // 0x006f9fd4: sw $v1, 0x10($s1)
label_0x6f9fd8:
    func_006d4280();  // 6d4280                                 // 0x006f9fd8: jal 0x6d4280
    a0 = s6;                                                    // 0x006f9fdc: move $a0, $s6
    s3 = v0;                                                    // 0x006f9fe0: move $s3, $v0
    v0 = 1;                                                     // 0x006f9fe4: addiu $v0, $zero, 1
    if (s3 == v0) goto label_0x6fa080;                          // 0x006f9fe8: beq $s3, $v0, 0x6fa080
    /* nop */                                                   // 0x006f9fec: nop 
    if (s7 == 0) goto label_0x6fa080;                           // 0x006f9ff0: beqz $s7, 0x6fa080
    /* nop */                                                   // 0x006f9ff4: nop 
    a3 = (int64_t)s4 << 0x20;                                   // 0x006f9ff8: dsll32 $a3, $s4, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006f9ffc: dsra32 $a3, $a3, 0
    if (s3 == 0) { /* break (trap) */ goto label_0x6fa008; }    // 0x006fa000: beqzl $s3, 0x6fa008
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa004: break 0, 7
label_0x6fa008:
    lo = a3 / s3; hi = a3 % s3;                                 // 0x006fa008: div $zero, $a3, $s3
    v1 = *(int64_t*)((s2) + 0x100);                             // 0x006fa00c: ld $v1, 0x100($s2)
    v1 = v1 & 0x200;                                            // 0x006fa010: andi $v1, $v1, 0x200
    v0 = hi;                                                    // 0x006fa014: mfhi $v0
    s0 = s3 - v0;                                               // 0x006fa018: subu $s0, $s3, $v0
    if (v1 == 0) goto label_0x6fa034;                           // 0x006fa01c: beqz $v1, 0x6fa034
    a1 = s0 + -1;                                               // 0x006fa020: addiu $a1, $s0, -1
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006fa024: lw $v1, 0x54($s2)
    v0 = *(int64_t*)(v1);                                       // 0x006fa028: ld $v0, 0($v1)
    v0 = v0 & 8;                                                // 0x006fa02c: andi $v0, $v0, 8
    if (v0 != 0) a1 = s0;                                       // 0x006fa030: movn $a1, $s0, $v0
label_0x6fa034:
    a0 = a3;                                                    // 0x006fa034: move $a0, $a3
    v0 = a0 + s0;                                               // 0x006fa038: addu $v0, $a0, $s0
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x006fa03c: slt $v0, $a0, $v0
    if (v0 == 0) goto label_0x6fa070;                           // 0x006fa040: beqz $v0, 0x6fa070
    a2 = s0;                                                    // 0x006fa044: move $a2, $s0
label_0x6fa048:
    v0 = *(int32_t*)((s1) + 0x10);                              // 0x006fa048: lw $v0, 0x10($s1)
    v1 = a3 + s0;                                               // 0x006fa04c: addu $v1, $a3, $s0
    v0 = v0 + a0;                                               // 0x006fa050: addu $v0, $v0, $a0
    a0 = a0 + 1;                                                // 0x006fa054: addiu $a0, $a0, 1
    *(uint8_t*)(v0) = a1;                                       // 0x006fa058: sb $a1, 0($v0)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x006fa05c: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6fa048;                           // 0x006fa060: bnez $v1, 0x6fa048
    /* nop */                                                   // 0x006fa064: nop 
    goto label_0x6fa074;                                        // 0x006fa068: b 0x6fa074
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006fa06c: lw $v0, 4($s1)
label_0x6fa070:
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006fa070: lw $v0, 4($s1)
label_0x6fa074:
    s4 = s4 + a2;  // 64-bit                                    // 0x006fa074: daddu $s4, $s4, $a2
    v0 = v0 + s0;                                               // 0x006fa078: addu $v0, $v0, $s0
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006fa07c: sw $v0, 4($s1)
label_0x6fa080:
    s5 = (int64_t)s4 << 0x20;                                   // 0x006fa080: dsll32 $s5, $s4, 0
    s5 = (int64_t)s5 >> 0x20;                                   // 0x006fa084: dsra32 $s5, $s5, 0
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006fa088: lw $a1, 0xc($s1)
    a2 = *(int32_t*)((s1) + 0x10);                              // 0x006fa08c: lw $a2, 0x10($s1)
    a0 = s6;                                                    // 0x006fa090: move $a0, $s6
    func_006d3728();  // 6d3728                                 // 0x006fa094: jal 0x6d3728
    a3 = s5;                                                    // 0x006fa098: move $a3, $s5
    v0 = 1;                                                     // 0x006fa09c: addiu $v0, $zero, 1
    if (s3 == v0) goto label_0x6fa1e0;                          // 0x006fa0a0: beq $s3, $v0, 0x6fa1e0
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006fa0a4: ld $ra, 0x80($sp)
    if (s7 != 0) { s7 = *(int64_t*)((sp) + 0x70); goto label_0x6fa1e4; }  // 0x006fa0a8: bnezl $s7, 0x6fa1e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa0ac: ld $s7, 0x70($sp)
    v0 = s4 + -1;                                               // 0x006fa0b0: daddiu $v0, $s4, -1
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006fa0b4: lw $a0, 0xc($s1)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006fa0b8: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006fa0bc: dsra32 $v0, $v0, 0
    v1 = *(int64_t*)((s2) + 0x100);                             // 0x006fa0c0: ld $v1, 0x100($s2)
    v0 = a0 + v0;                                               // 0x006fa0c4: addu $v0, $a0, $v0
    s0 = *(uint8_t*)(v0);                                       // 0x006fa0c8: lbu $s0, 0($v0)
    v1 = v1 & 0x200;                                            // 0x006fa0cc: andi $v1, $v1, 0x200
    s3 = s0;                                                    // 0x006fa0d0: move $s3, $s0
    s4 = s0;                                                    // 0x006fa0d4: move $s4, $s0
    if (v1 == 0) goto label_0x6fa134;                           // 0x006fa0d8: beqz $v1, 0x6fa134
    s0 = s0 + 1;                                                // 0x006fa0dc: addiu $s0, $s0, 1
    a0 = *(int32_t*)((s2) + 0x54);                              // 0x006fa0e0: lw $a0, 0x54($s2)
    a1 = 0x75 << 16;                                            // 0x006fa0e4: lui $a1, 0x75
    a1 = 0x0074f758;  // a1 + -0x8a8                            // 0x006fa0e8: addiu $a1, $a1, -0x8a8
    a2 = 8;                                                     // 0x006fa0ec: addiu $a2, $zero, 8
    func_00107a20();  // 107a20                                 // 0x006fa0f0: jal 0x107a20
    a0 = a0 + 0xc;                                              // 0x006fa0f4: addiu $a0, $a0, 0xc
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 0x54); goto label_0x6fa124; }  // 0x006fa0f8: bnezl $v0, 0x6fa124
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa0fc: lw $v0, 0x54($s2)
    v0 = s3 & 1;                                                // 0x006fa100: andi $v0, $s3, 1
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 0x54); goto label_0x6fa124; }  // 0x006fa104: bnezl $v0, 0x6fa124
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa108: lw $v0, 0x54($s2)
    a0 = *(int32_t*)((s2) + 0x54);                              // 0x006fa10c: lw $a0, 0x54($s2)
    v1 = 8;                                                     // 0x006fa110: addiu $v1, $zero, 8
    v0 = *(int64_t*)(a0);                                       // 0x006fa114: ld $v0, 0($a0)
    v0 = v0 | v1;                                               // 0x006fa118: or $v0, $v0, $v1
    *(uint64_t*)(a0) = v0;                                      // 0x006fa11c: sd $v0, 0($a0)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006fa120: lw $v0, 0x54($s2)
label_0x6fa124:
    a0 = s0 + -1;                                               // 0x006fa124: addiu $a0, $s0, -1
    v1 = *(int64_t*)(v0);                                       // 0x006fa128: ld $v1, 0($v0)
    v1 = v1 & 8;                                                // 0x006fa12c: andi $v1, $v1, 8
    if (v1 != 0) s0 = a0;                                       // 0x006fa130: movn $s0, $a0, $v1
label_0x6fa134:
    a2 = *(int32_t*)((s1) + 4);                                 // 0x006fa134: lw $a2, 4($s1)
    v0 = (a2 < s0) ? 1 : 0;                                     // 0x006fa138: slt $v0, $a2, $s0
    if (v0 == 0) goto label_0x6fa1a0;                           // 0x006fa13c: beqz $v0, 0x6fa1a0
    a0 = 0x14;                                                  // 0x006fa140: addiu $a0, $zero, 0x14
    a1 = 0xd3;                                                  // 0x006fa144: addiu $a1, $zero, 0xd3
    a2 = 0x81;                                                  // 0x006fa148: addiu $a2, $zero, 0x81
    a3 = 0;                                                     // 0x006fa14c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fa150: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fa154: move $t0, $zero
    a0 = s2;                                                    // 0x006fa158: move $a0, $s2
    a1 = 2;                                                     // 0x006fa15c: addiu $a1, $zero, 2
    func_006f3ba8();  // 6f3ba8                                 // 0x006fa160: jal 0x6f3ba8
    a2 = 0x15;                                                  // 0x006fa164: addiu $a2, $zero, 0x15
    goto label_0x6fa1dc;                                        // 0x006fa168: b 0x6fa1dc
    v0 = 0;                                                     // 0x006fa16c: move $v0, $zero
label_0x6fa170:
    a0 = 0x14;                                                  // 0x006fa170: addiu $a0, $zero, 0x14
    a1 = 0xd3;                                                  // 0x006fa174: addiu $a1, $zero, 0xd3
    a2 = 0x93;                                                  // 0x006fa178: addiu $a2, $zero, 0x93
    a3 = 0;                                                     // 0x006fa17c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fa180: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fa184: move $t0, $zero
    a0 = s2;                                                    // 0x006fa188: move $a0, $s2
    a1 = 2;                                                     // 0x006fa18c: addiu $a1, $zero, 2
    func_006f3ba8();  // 6f3ba8                                 // 0x006fa190: jal 0x6f3ba8
    a2 = 0x15;                                                  // 0x006fa194: addiu $a2, $zero, 0x15
    goto label_0x6fa1dc;                                        // 0x006fa198: b 0x6fa1dc
    v0 = 0;                                                     // 0x006fa19c: move $v0, $zero
label_0x6fa1a0:
    a1 = s5 - s0;                                               // 0x006fa1a0: subu $a1, $s5, $s0
    v0 = (a1 < s5) ? 1 : 0;                                     // 0x006fa1a4: slt $v0, $a1, $s5
    if (v0 == 0) goto label_0x6fa1d4;                           // 0x006fa1a8: beqz $v0, 0x6fa1d4
    v0 = a2 - s0;                                               // 0x006fa1ac: subu $v0, $a2, $s0
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006fa1b0: lw $a0, 0xc($s1)
    v0 = a0 + a1;                                               // 0x006fa1b4: addu $v0, $a0, $a1
label_0x6fa1b8:
    v1 = *(uint8_t*)(v0);                                       // 0x006fa1b8: lbu $v1, 0($v0)
    if (v1 != s4) goto label_0x6fa170;                          // 0x006fa1bc: bne $v1, $s4, 0x6fa170
    a1 = a1 + 1;                                                // 0x006fa1c0: addiu $a1, $a1, 1
    v0 = (a1 < s5) ? 1 : 0;                                     // 0x006fa1c4: slt $v0, $a1, $s5
    if (v0 != 0) goto label_0x6fa1b8;                           // 0x006fa1c8: bnez $v0, 0x6fa1b8
    v0 = a0 + a1;                                               // 0x006fa1cc: addu $v0, $a0, $a1
    v0 = a2 - s0;                                               // 0x006fa1d0: subu $v0, $a2, $s0
label_0x6fa1d4:
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006fa1d4: sw $v0, 4($s1)
label_0x6fa1d8:
    v0 = 1;                                                     // 0x006fa1d8: addiu $v0, $zero, 1
label_0x6fa1dc:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006fa1dc: ld $ra, 0x80($sp)
label_0x6fa1e0:
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006fa1e0: ld $s7, 0x70($sp)
label_0x6fa1e4:
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006fa1e4: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006fa1e8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fa1ec: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fa1f0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fa1f4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fa1f8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fa1fc: ld $s0, 0($sp)
    return;                                                     // 0x006fa200: jr $ra
    sp = sp + 0x90;                                             // 0x006fa204: addiu $sp, $sp, 0x90
}