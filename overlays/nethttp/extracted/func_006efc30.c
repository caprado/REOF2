void func_006efc30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006efc30: addiu $sp, $sp, -0x70
    a1 = 0x1120;                                                // 0x006efc34: addiu $a1, $zero, 0x1120
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006efc38: sd $s2, 0x30($sp)
    a2 = 0x1121;                                                // 0x006efc3c: addiu $a2, $zero, 0x1121
    s2 = a0;                                                    // 0x006efc40: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006efc44: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006efc48: sd $ra, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006efc4c: sd $s4, 0x50($sp)
    a3 = 2;                                                     // 0x006efc50: addiu $a3, $zero, 2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006efc54: sd $s1, 0x20($sp)
    t0 = 0x400;                                                 // 0x006efc58: addiu $t0, $zero, 0x400
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006efc5c: sd $s0, 0x10($sp)
    func_006e91e0();  // 6e91e0                                 // 0x006efc60: jal 0x6e91e0
    t1 = sp;                                                    // 0x006efc64: move $t1, $sp
    s3 = v0;                                                    // 0x006efc68: move $s3, $v0
    v0 = *(int32_t*)(sp);                                       // 0x006efc6c: lw $v0, 0($sp)
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 0x3c); goto label_0x6efc88; }  // 0x006efc70: bnezl $v0, 0x6efc88
    /* (delay slot executed only when the branch above is taken) */  // 0x006efc74: lw $v0, 0x3c($s2)
    v0 = (int64_t)s3 << 0x20;                                   // 0x006efc78: dsll32 $v0, $s3, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006efc7c: dsra32 $v0, $v0, 0
    goto label_0x6eff04;                                        // 0x006efc80: b 0x6eff04
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006efc84: ld $ra, 0x60($sp)
label_0x6efc88:
    a2 = *(int32_t*)(s2);                                       // 0x006efc88: lw $a2, 0($s2)
    s0 = *(int32_t*)((v0) + 4);                                 // 0x006efc8c: lw $s0, 4($v0)
    v1 = a2 >> 8;                                               // 0x006efc90: sra $v1, $a2, 8
    v0 = *(uint8_t*)(s0);                                       // 0x006efc94: lbu $v0, 0($s0)
    if (v0 != v1) goto label_0x6efcb0;                          // 0x006efc98: bne $v0, $v1, 0x6efcb0
    s4 = s0;                                                    // 0x006efc9c: move $s4, $s0
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006efca0: lbu $v1, 1($s0)
    v0 = a2 & 0xff;                                             // 0x006efca4: andi $v0, $a2, 0xff
    if (v1 == v0) { v0 = *(int32_t*)((s2) + 0x54); goto label_0x6efce4; }  // 0x006efca8: beql $v1, $v0, 0x6efce4
    /* (delay slot executed only when the branch above is taken) */  // 0x006efcac: lw $v0, 0x54($s2)
label_0x6efcb0:
    a0 = 0x14;                                                  // 0x006efcb0: addiu $a0, $zero, 0x14
    a1 = 0x92;                                                  // 0x006efcb4: addiu $a1, $zero, 0x92
    a2 = 0x10a;                                                 // 0x006efcb8: addiu $a2, $zero, 0x10a
    a3 = 0;                                                     // 0x006efcbc: move $a3, $zero
    t0 = 0;                                                     // 0x006efcc0: move $t0, $zero
    func_006d3230();  // 6d3230                                 // 0x006efcc4: jal 0x6d3230
    s1 = 0x46;                                                  // 0x006efcc8: addiu $s1, $zero, 0x46
    v0 = *(int32_t*)(s2);                                       // 0x006efccc: lw $v0, 0($s2)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006efcd0: lbu $v1, 1($s0)
    v0 = v0 & 0xff00;                                           // 0x006efcd4: andi $v0, $v0, 0xff00
    v0 = v0 | v1;                                               // 0x006efcd8: or $v0, $v0, $v1
    goto label_0x6efeec;                                        // 0x006efcdc: b 0x6efeec
    *(uint32_t*)(s2) = v0;                                      // 0x006efce0: sw $v0, 0($s2)
label_0x6efce4:
    s0 = s0 + 2;                                                // 0x006efce4: addiu $s0, $s0, 2
    /* ldl $v1, 7($s0) */                                       // 0x006efce8: ldl $v1, 7($s0)
    /* ldr $v1, 0($s0) */                                       // 0x006efcec: ldr $v1, 0($s0)
    /* ldl $a0, 0xf($s0) */                                     // 0x006efcf0: ldl $a0, 0xf($s0)
    /* ldr $a0, 8($s0) */                                       // 0x006efcf4: ldr $a0, 8($s0)
    /* ldl $a1, 0x17($s0) */                                    // 0x006efcf8: ldl $a1, 0x17($s0)
    /* ldr $a1, 0x10($s0) */                                    // 0x006efcfc: ldr $a1, 0x10($s0)
    /* ldl $a2, 0x1f($s0) */                                    // 0x006efd00: ldl $a2, 0x1f($s0)
    /* ldr $a2, 0x18($s0) */                                    // 0x006efd04: ldr $a2, 0x18($s0)
    /* sdl $v1, 0x4b($v0) */                                    // 0x006efd08: sdl $v1, 0x4b($v0)
    /* sdr $v1, 0x44($v0) */                                    // 0x006efd0c: sdr $v1, 0x44($v0)
    /* sdl $a0, 0x53($v0) */                                    // 0x006efd10: sdl $a0, 0x53($v0)
    /* sdr $a0, 0x4c($v0) */                                    // 0x006efd14: sdr $a0, 0x4c($v0)
    /* sdl $a1, 0x5b($v0) */                                    // 0x006efd18: sdl $a1, 0x5b($v0)
    /* sdr $a1, 0x54($v0) */                                    // 0x006efd1c: sdr $a1, 0x54($v0)
    /* sdl $a2, 0x63($v0) */                                    // 0x006efd20: sdl $a2, 0x63($v0)
    /* sdr $a2, 0x5c($v0) */                                    // 0x006efd24: sdr $a2, 0x5c($v0)
    s0 = s0 + 0x20;                                             // 0x006efd28: addiu $s0, $s0, 0x20
    s1 = *(uint8_t*)(s0);                                       // 0x006efd2c: lbu $s1, 0($s0)
    v0 = ((unsigned)s1 < (unsigned)0x21) ? 1 : 0;               // 0x006efd30: sltiu $v0, $s1, 0x21
    if (v0 != 0) goto label_0x6efd50;                           // 0x006efd34: bnez $v0, 0x6efd50
    s0 = s0 + 1;                                                // 0x006efd38: addiu $s0, $s0, 1
    s1 = 0x2f;                                                  // 0x006efd3c: addiu $s1, $zero, 0x2f
    a0 = 0x14;                                                  // 0x006efd40: addiu $a0, $zero, 0x14
    a1 = 0x92;                                                  // 0x006efd44: addiu $a1, $zero, 0x92
    goto label_0x6efea0;                                        // 0x006efd48: b 0x6efea0
    a2 = 0x451;                                                 // 0x006efd4c: addiu $a2, $zero, 0x451
label_0x6efd50:
    if (s1 == 0) goto label_0x6efd88;                           // 0x006efd50: beqz $s1, 0x6efd88
    a1 = *(int32_t*)((s2) + 0xb0);                              // 0x006efd54: lw $a1, 0xb0($s2)
    v0 = *(int32_t*)((a1) + 0x44);                              // 0x006efd58: lw $v0, 0x44($a1)
    if (s1 != v0) { *(uint32_t*)((s2) + 0x5c) = 0; goto label_0x6efd8c; }  // 0x006efd5c: bnel $s1, $v0, 0x6efd8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006efd60: sw $zero, 0x5c($s2)
    a1 = a1 + 0x48;                                             // 0x006efd64: addiu $a1, $a1, 0x48
    a0 = s0;                                                    // 0x006efd68: move $a0, $s0
    func_00107a20();  // 107a20                                 // 0x006efd6c: jal 0x107a20
    a2 = s1;                                                    // 0x006efd70: move $a2, $s1
    if (v0 != 0) { a1 = *(int32_t*)((s2) + 0xb0); goto label_0x6efd88; }  // 0x006efd74: bnezl $v0, 0x6efd88
    /* (delay slot executed only when the branch above is taken) */  // 0x006efd78: lw $a1, 0xb0($s2)
    v0 = 1;                                                     // 0x006efd7c: addiu $v0, $zero, 1
    goto label_0x6efdcc;                                        // 0x006efd80: b 0x6efdcc
    *(uint32_t*)((s2) + 0x5c) = v0;                             // 0x006efd84: sw $v0, 0x5c($s2)
label_0x6efd88:
    *(uint32_t*)((s2) + 0x5c) = 0;                              // 0x006efd88: sw $zero, 0x5c($s2)
label_0x6efd8c:
    v0 = *(int32_t*)((a1) + 0x44);                              // 0x006efd8c: lw $v0, 0x44($a1)
    if (v0 == 0) { *(uint32_t*)((a1) + 0x44) = s1; goto label_0x6efdb8; }  // 0x006efd90: beqzl $v0, 0x6efdb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006efd94: sw $s1, 0x44($a1)
    a0 = s2;                                                    // 0x006efd98: move $a0, $s2
    func_006f6dd0();  // 6f6dd0                                 // 0x006efd9c: jal 0x6f6dd0
    a1 = 0;                                                     // 0x006efda0: move $a1, $zero
    if (v0 != 0) { a1 = *(int32_t*)((s2) + 0xb0); goto label_0x6efdb4; }  // 0x006efda4: bnezl $v0, 0x6efdb4
    /* (delay slot executed only when the branch above is taken) */  // 0x006efda8: lw $a1, 0xb0($s2)
    goto label_0x6efeec;                                        // 0x006efdac: b 0x6efeec
    s1 = 0x50;                                                  // 0x006efdb0: addiu $s1, $zero, 0x50
label_0x6efdb4:
    *(uint32_t*)((a1) + 0x44) = s1;                             // 0x006efdb4: sw $s1, 0x44($a1)
label_0x6efdb8:
    a2 = s1;                                                    // 0x006efdb8: move $a2, $s1
    a1 = s0;                                                    // 0x006efdbc: move $a1, $s0
    a0 = *(int32_t*)((s2) + 0xb0);                              // 0x006efdc0: lw $a0, 0xb0($s2)
    func_00107ab8();  // 107ab8                                 // 0x006efdc4: jal 0x107ab8
    a0 = a0 + 0x48;                                             // 0x006efdc8: addiu $a0, $a0, 0x48
label_0x6efdcc:
    v1 = *(int32_t*)((s2) + 8);                                 // 0x006efdcc: lw $v1, 8($s2)
    s0 = s0 + s1;                                               // 0x006efdd0: addu $s0, $s0, $s1
    v0 = *(int32_t*)((v1) + 0x38);                              // 0x006efdd4: lw $v0, 0x38($v1)
    /* call function at address in v0 */                        // 0x006efdd8: jalr $v0
    a0 = s0;                                                    // 0x006efddc: move $a0, $s0
    s1 = v0;                                                    // 0x006efde0: move $s1, $v0
    if (s1 != 0) { v1 = *(int32_t*)((s2) + 8); goto label_0x6efe00; }  // 0x006efde4: bnezl $s1, 0x6efe00
    /* (delay slot executed only when the branch above is taken) */  // 0x006efde8: lw $v1, 8($s2)
    s1 = 0x2f;                                                  // 0x006efdec: addiu $s1, $zero, 0x2f
    a0 = 0x14;                                                  // 0x006efdf0: addiu $a0, $zero, 0x14
    a1 = 0x92;                                                  // 0x006efdf4: addiu $a1, $zero, 0x92
    goto label_0x6efea0;                                        // 0x006efdf8: b 0x6efea0
    a2 = 0xf8;                                                  // 0x006efdfc: addiu $a2, $zero, 0xf8
label_0x6efe00:
    a0 = 0;                                                     // 0x006efe00: move $a0, $zero
    v0 = *(int32_t*)((v1) + 0x3c);                              // 0x006efe04: lw $v0, 0x3c($v1)
    /* call function at address in v0 */                        // 0x006efe08: jalr $v0
    a1 = 0;                                                     // 0x006efe0c: move $a1, $zero
    s0 = s0 + v0;                                               // 0x006efe10: addu $s0, $s0, $v0
    func_006ec6c0();  // 6ec6c0                                 // 0x006efe14: jal 0x6ec6c0
    a0 = s2;                                                    // 0x006efe18: move $a0, $s2
    a0 = v0;                                                    // 0x006efe1c: move $a0, $v0
    func_006f8218();  // 6f8218                                 // 0x006efe20: jal 0x6f8218
    a1 = s1;                                                    // 0x006efe24: move $a1, $s1
    if (v0 >= 0) { v0 = *(int32_t*)((s2) + 0x5c); goto label_0x6efe44; }  // 0x006efe28: bgezl $v0, 0x6efe44
    /* (delay slot executed only when the branch above is taken) */  // 0x006efe2c: lw $v0, 0x5c($s2)
    s1 = 0x2f;                                                  // 0x006efe30: addiu $s1, $zero, 0x2f
    a0 = 0x14;                                                  // 0x006efe34: addiu $a0, $zero, 0x14
    a1 = 0x92;                                                  // 0x006efe38: addiu $a1, $zero, 0x92
    goto label_0x6efea0;                                        // 0x006efe3c: b 0x6efea0
    a2 = 0x105;                                                 // 0x006efe40: addiu $a2, $zero, 0x105
label_0x6efe44:
    if (v0 == 0) { v0 = *(int32_t*)((s2) + 0x54); goto label_0x6efe80; }  // 0x006efe44: beqzl $v0, 0x6efe80
    /* (delay slot executed only when the branch above is taken) */  // 0x006efe48: lw $v0, 0x54($s2)
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006efe4c: lw $v0, 0xb0($s2)
    v1 = *(int32_t*)((v0) + 0xac);                              // 0x006efe50: lw $v1, 0xac($v0)
    if (v1 == s1) { v0 = *(int32_t*)((s2) + 0x54); goto label_0x6efe80; }  // 0x006efe54: beql $v1, $s1, 0x6efe80
    /* (delay slot executed only when the branch above is taken) */  // 0x006efe58: lw $v0, 0x54($s2)
    v0 = *(int64_t*)((s2) + 0x100);                             // 0x006efe5c: ld $v0, 0x100($s2)
    v0 = v0 & 8;                                                // 0x006efe60: andi $v0, $v0, 8
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 0x54); goto label_0x6efe80; }  // 0x006efe64: bnezl $v0, 0x6efe80
    /* (delay slot executed only when the branch above is taken) */  // 0x006efe68: lw $v0, 0x54($s2)
    s1 = 0x2f;                                                  // 0x006efe6c: addiu $s1, $zero, 0x2f
    a0 = 0x14;                                                  // 0x006efe70: addiu $a0, $zero, 0x14
    a1 = 0x92;                                                  // 0x006efe74: addiu $a1, $zero, 0x92
    goto label_0x6efea0;                                        // 0x006efe78: b 0x6efea0
    a2 = 0xc5;                                                  // 0x006efe7c: addiu $a2, $zero, 0xc5
label_0x6efe80:
    *(uint32_t*)((v0) + 0x15c) = s1;                            // 0x006efe80: sw $s1, 0x15c($v0)
    s1 = *(uint8_t*)(s0);                                       // 0x006efe84: lbu $s1, 0($s0)
    if (s1 == 0) goto label_0x6efeb4;                           // 0x006efe88: beqz $s1, 0x6efeb4
    s0 = s0 + 1;                                                // 0x006efe8c: addiu $s0, $s0, 1
    s1 = 0x2f;                                                  // 0x006efe90: addiu $s1, $zero, 0x2f
    a0 = 0x14;                                                  // 0x006efe94: addiu $a0, $zero, 0x14
    a1 = 0x92;                                                  // 0x006efe98: addiu $a1, $zero, 0x92
    a2 = 0x101;                                                 // 0x006efe9c: addiu $a2, $zero, 0x101
label_0x6efea0:
    a3 = 0;                                                     // 0x006efea0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006efea4: jal 0x6d3230
    t0 = 0;                                                     // 0x006efea8: move $t0, $zero
    goto label_0x6efef0;                                        // 0x006efeac: b 0x6efef0
    a0 = s2;                                                    // 0x006efeb0: move $a0, $s2
label_0x6efeb4:
    v0 = (int64_t)s3 << 0x20;                                   // 0x006efeb4: dsll32 $v0, $s3, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006efeb8: dsra32 $v0, $v0, 0
    v0 = s4 + v0;                                               // 0x006efebc: addu $v0, $s4, $v0
    if (s0 == v0) goto label_0x6efee4;                          // 0x006efec0: beq $s0, $v0, 0x6efee4
    a0 = 0x14;                                                  // 0x006efec4: addiu $a0, $zero, 0x14
    a1 = 0x92;                                                  // 0x006efec8: addiu $a1, $zero, 0x92
    a2 = 0x73;                                                  // 0x006efecc: addiu $a2, $zero, 0x73
    a3 = 0;                                                     // 0x006efed0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006efed4: jal 0x6d3230
    t0 = 0;                                                     // 0x006efed8: move $t0, $zero
    goto label_0x6eff00;                                        // 0x006efedc: b 0x6eff00
    v0 = -1;                                                    // 0x006efee0: addiu $v0, $zero, -1
label_0x6efee4:
    goto label_0x6eff00;                                        // 0x006efee4: b 0x6eff00
    v0 = 1;                                                     // 0x006efee8: addiu $v0, $zero, 1
label_0x6efeec:
    a0 = s2;                                                    // 0x006efeec: move $a0, $s2
label_0x6efef0:
    a2 = s1;                                                    // 0x006efef0: move $a2, $s1
    func_006f2d78();  // 6f2d78                                 // 0x006efef4: jal 0x6f2d78
    a1 = 2;                                                     // 0x006efef8: addiu $a1, $zero, 2
    v0 = -1;                                                    // 0x006efefc: addiu $v0, $zero, -1
label_0x6eff00:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006eff00: ld $ra, 0x60($sp)
label_0x6eff04:
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006eff04: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006eff08: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006eff0c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006eff10: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006eff14: ld $s0, 0x10($sp)
    return;                                                     // 0x006eff18: jr $ra
    sp = sp + 0x70;                                             // 0x006eff1c: addiu $sp, $sp, 0x70
}