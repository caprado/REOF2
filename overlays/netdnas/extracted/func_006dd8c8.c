void func_006dd8c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006dd8c8: addiu $sp, $sp, -0xc0
    v0 = 1;                                                     // 0x006dd8cc: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006dd8d0: sd $s7, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006dd8d4: sd $s6, 0x80($sp)
    s7 = a0;                                                    // 0x006dd8d8: move $s7, $a0
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006dd8dc: sd $ra, 0xb0($sp)
    s6 = a1;                                                    // 0x006dd8e0: move $s6, $a1
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x006dd8e4: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006dd8e8: sd $s5, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006dd8ec: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006dd8f0: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006dd8f4: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006dd8f8: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006dd8fc: sd $s4, 0x60($sp)
    s4 = *(int32_t*)((s7) + 8);                                 // 0x006dd900: lw $s4, 8($s7)
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006dd904: sw $v0, 0xc($sp)
    if (s4 == 0) goto label_0x6dd918;                           // 0x006dd908: beqz $s4, 0x6dd918
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006dd90c: sw $zero, 8($sp)
    func_006dd7b0();  // 6dd7b0                                 // 0x006dd910: jal 0x6dd7b0
    /* nop */                                                   // 0x006dd914: nop 
label_0x6dd918:
    func_006e0128();  // 6e0128                                 // 0x006dd918: jal 0x6e0128
    a0 = 0x5c;                                                  // 0x006dd91c: addiu $a0, $zero, 0x5c
    s4 = v0;                                                    // 0x006dd920: move $s4, $v0
    if (s4 != 0) { a0 = s4; goto label_0x6dd934; }              // 0x006dd924: bnezl $s4, 0x6dd934
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd928: move $a0, $s4
    goto label_0x6dddd0;                                        // 0x006dd92c: b 0x6dddd0
    v0 = 1;                                                     // 0x006dd930: addiu $v0, $zero, 1
label_0x6dd934:
    a1 = 0;                                                     // 0x006dd934: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006dd938: jal 0x107c70
    a2 = 0x5c;                                                  // 0x006dd93c: addiu $a2, $zero, 0x5c
    v1 = *(int32_t*)((s7) + 0xc);                               // 0x006dd940: lw $v1, 0xc($s7)
    v0 = -6;                                                    // 0x006dd944: addiu $v0, $zero, -6
    a2 = 0x74 << 16;                                            // 0x006dd948: lui $a2, 0x74
    *(uint32_t*)((s7) + 8) = s4;                                // 0x006dd94c: sw $s4, 8($s7)
    v1 = v1 & v0;                                               // 0x006dd950: and $v1, $v1, $v0
    a2 = 0x00743ad8;  // a2 + 0x3ad8                            // 0x006dd954: addiu $a2, $a2, 0x3ad8
    *(uint32_t*)((s7) + 0xc) = v1;                              // 0x006dd958: sw $v1, 0xc($s7)
    a0 = s6;                                                    // 0x006dd95c: move $a0, $s6
    *(uint32_t*)(sp) = 0;                                       // 0x006dd960: sw $zero, 0($sp)
    func_006df878();  // 6df878                                 // 0x006dd964: jal 0x6df878
    a1 = 0x10;                                                  // 0x006dd968: addiu $a1, $zero, 0x10
    if (v0 != 0) goto label_0x6dd988;                           // 0x006dd96c: bnez $v0, 0x6dd988
    a2 = 0x74 << 16;                                            // 0x006dd970: lui $a2, 0x74
    v0 = *(int32_t*)((s7) + 0xc);                               // 0x006dd974: lw $v0, 0xc($s7)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006dd978: lw $v1, 0xc($sp)
    v0 = v0 | 4;                                                // 0x006dd97c: ori $v0, $v0, 4
    *(uint32_t*)(sp) = v1;                                      // 0x006dd980: sw $v1, 0($sp)
    *(uint32_t*)((s7) + 0xc) = v0;                              // 0x006dd984: sw $v0, 0xc($s7)
label_0x6dd988:
    a0 = s6;                                                    // 0x006dd988: move $a0, $s6
    a2 = 0x00743af8;  // a2 + 0x3af8                            // 0x006dd98c: addiu $a2, $a2, 0x3af8
    func_006df878();  // 6df878                                 // 0x006dd990: jal 0x6df878
    a1 = 0x10;                                                  // 0x006dd994: addiu $a1, $zero, 0x10
    if (v0 != 0) goto label_0x6dd9b8;                           // 0x006dd998: bnez $v0, 0x6dd9b8
    v0 = *(int32_t*)(sp);                                       // 0x006dd99c: lw $v0, 0($sp)
    v0 = *(int32_t*)((s7) + 0xc);                               // 0x006dd9a0: lw $v0, 0xc($s7)
    a0 = *(int32_t*)((sp) + 0xc);                               // 0x006dd9a4: lw $a0, 0xc($sp)
    v0 = v0 | 1;                                                // 0x006dd9a8: ori $v0, $v0, 1
    *(uint32_t*)(sp) = a0;                                      // 0x006dd9ac: sw $a0, 0($sp)
    *(uint32_t*)((s7) + 0xc) = v0;                              // 0x006dd9b0: sw $v0, 0xc($s7)
    v0 = *(int32_t*)(sp);                                       // 0x006dd9b4: lw $v0, 0($sp)
label_0x6dd9b8:
    if (v0 != 0) { v0 = *(int32_t*)(s7); goto label_0x6dd9c8; } // 0x006dd9b8: bnezl $v0, 0x6dd9c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd9bc: lw $v0, 0($s7)
    goto label_0x6dddd0;                                        // 0x006dd9c0: b 0x6dddd0
    v0 = 4;                                                     // 0x006dd9c4: addiu $v0, $zero, 4
label_0x6dd9c8:
    v1 = sp + 4;                                                // 0x006dd9c8: addiu $v1, $sp, 4
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006dd9cc: sw $v1, 0x10($sp)
    a0 = s6;                                                    // 0x006dd9d0: move $a0, $s6
    v1 = *(int32_t*)((v0) + 0x1c);                              // 0x006dd9d4: lw $v1, 0x1c($v0)
    a1 = 1;                                                     // 0x006dd9d8: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006dd9dc: addiu $a2, $zero, 2
    a3 = sp;                                                    // 0x006dd9e0: move $a3, $sp
    *(uint32_t*)((s4) + 0x58) = v1;                             // 0x006dd9e4: sw $v1, 0x58($s4)
    t1 = 4;                                                     // 0x006dd9e8: addiu $t1, $zero, 4
    *(uint32_t*)(sp) = 0;                                       // 0x006dd9ec: sw $zero, 0($sp)
    func_006df780();  // 6df780                                 // 0x006dd9f0: jal 0x6df780
    t0 = *(int32_t*)((sp) + 0x10);                              // 0x006dd9f4: lw $t0, 0x10($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dd9f8: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dda08;                           // 0x006dd9fc: beqz $v0, 0x6dda08
    v1 = 0;                                                     // 0x006dda00: move $v1, $zero
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006dda04: lw $v1, 0xc($v0)
label_0x6dda08:
    *(uint32_t*)((s4) + 0x48) = v1;                             // 0x006dda08: sw $v1, 0x48($s4)
    a0 = s6;                                                    // 0x006dda0c: move $a0, $s6
    a1 = 1;                                                     // 0x006dda10: addiu $a1, $zero, 1
    a2 = 3;                                                     // 0x006dda14: addiu $a2, $zero, 3
    t0 = *(int32_t*)((sp) + 0x10);                              // 0x006dda18: lw $t0, 0x10($sp)
    a3 = sp;                                                    // 0x006dda1c: move $a3, $sp
    func_006df780();  // 6df780                                 // 0x006dda20: jal 0x6df780
    t1 = 4;                                                     // 0x006dda24: addiu $t1, $zero, 4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dda28: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dda38;                           // 0x006dda2c: beqz $v0, 0x6dda38
    v1 = 0;                                                     // 0x006dda30: move $v1, $zero
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006dda34: lw $v1, 0xc($v0)
label_0x6dda38:
    func_006c45a8();  // 6c45a8                                 // 0x006dda38: jal 0x6c45a8
    *(uint32_t*)((s4) + 0x4c) = v1;                             // 0x006dda3c: sw $v1, 0x4c($s4)
    fp = v0;                                                    // 0x006dda40: move $fp, $v0
    if (fp == 0) goto label_0x6dddd0;                           // 0x006dda44: beqz $fp, 0x6dddd0
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006dda48: lw $v0, 0xc($sp)
    v1 = *(int32_t*)((s4) + 0x4c);                              // 0x006dda4c: lw $v1, 0x4c($s4)
    *(uint32_t*)((fp) + 0x10c) = v1;                            // 0x006dda50: sw $v1, 0x10c($fp)
    v0 = *(int32_t*)((s7) + 0xc);                               // 0x006dda54: lw $v0, 0xc($s7)
    v0 = v0 & 4;                                                // 0x006dda58: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6ddcf4;                           // 0x006dda5c: beqz $v0, 0x6ddcf4
    t0 = *(int32_t*)((sp) + 0x10);                              // 0x006dda60: lw $t0, 0x10($sp)
    a0 = s6;                                                    // 0x006dda64: move $a0, $s6
    *(uint32_t*)(sp) = 0;                                       // 0x006dda68: sw $zero, 0($sp)
    a1 = 0x10;                                                  // 0x006dda6c: addiu $a1, $zero, 0x10
    a2 = 1;                                                     // 0x006dda70: addiu $a2, $zero, 1
    a3 = sp;                                                    // 0x006dda74: move $a3, $sp
    func_006df780();  // 6df780                                 // 0x006dda78: jal 0x6df780
    t1 = 4;                                                     // 0x006dda7c: addiu $t1, $zero, 4
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006dda80: lw $a0, 4($sp)
    if (a0 != 0) { s2 = *(int32_t*)((a0) + 0x10); goto label_0x6dda98; }  // 0x006dda84: bnezl $a0, 0x6dda98
    /* (delay slot executed only when the branch above is taken) */  // 0x006dda88: lw $s2, 0x10($a0)
    a0 = 2;                                                     // 0x006dda8c: addiu $a0, $zero, 2
    goto label_0x6dddbc;                                        // 0x006dda90: b 0x6dddbc
    *(uint32_t*)((sp) + 0xc) = a0;                              // 0x006dda94: sw $a0, 0xc($sp)
label_0x6dda98:
    a0 = 0x3c;                                                  // 0x006dda98: addiu $a0, $zero, 0x3c
    a0 = lo = (uint64_t)s2 * a0; hi = high32;                   // 0x006dda9c: mult $a0, $s2, $a0
    func_006e0128();  // 6e0128                                 // 0x006ddaa0: jal 0x6e0128
    *(uint32_t*)((s4) + 0x40) = s2;                             // 0x006ddaa4: sw $s2, 0x40($s4)
    s3 = v0;                                                    // 0x006ddaa8: move $s3, $v0
    if (s3 == 0) goto label_0x6dddbc;                           // 0x006ddaac: beqz $s3, 0x6dddbc
    s1 = s2 << 1;                                               // 0x006ddab0: sll $s1, $s2, 1
    *(uint32_t*)(sp) = 0;                                       // 0x006ddab4: sw $zero, 0($sp)
    v0 = s1 + s2;                                               // 0x006ddab8: addu $v0, $s1, $s2
    if (v0 <= 0) goto label_0x6ddafc;                           // 0x006ddabc: blez $v0, 0x6ddafc
    a1 = 0;                                                     // 0x006ddac0: move $a1, $zero
    s0 = s2 << 2;                                               // 0x006ddac4: sll $s0, $s2, 2
label_0x6ddac8:
    a0 = 0x14;                                                  // 0x006ddac8: addiu $a0, $zero, 0x14
    v0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x006ddacc: mult $v0, $a1, $a0
    func_006c4550();  // 6c4550                                 // 0x006ddad0: jal 0x6c4550
    a0 = v0 + s3;                                               // 0x006ddad4: addu $a0, $v0, $s3
    v0 = *(int32_t*)(sp);                                       // 0x006ddad8: lw $v0, 0($sp)
    v1 = s1 + s2;                                               // 0x006ddadc: addu $v1, $s1, $s2
    v0 = v0 + 1;                                                // 0x006ddae0: addiu $v0, $v0, 1
    a1 = v0;                                                    // 0x006ddae4: move $a1, $v0
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x006ddae8: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x6ddac8;                           // 0x006ddaec: bnez $v1, 0x6ddac8
    *(uint32_t*)(sp) = v0;                                      // 0x006ddaf0: sw $v0, 0($sp)
    goto label_0x6ddb00;                                        // 0x006ddaf4: b 0x6ddb00
    /* nop */                                                   // 0x006ddaf8: nop 
label_0x6ddafc:
    s0 = s2 << 2;                                               // 0x006ddafc: sll $s0, $s2, 2
label_0x6ddb00:
    func_006e0128();  // 6e0128                                 // 0x006ddb00: jal 0x6e0128
    a0 = s0;                                                    // 0x006ddb04: move $a0, $s0
    s5 = v0;                                                    // 0x006ddb08: move $s5, $v0
    if (s5 == 0) goto label_0x6dddbc;                           // 0x006ddb0c: beqz $s5, 0x6dddbc
    a1 = 0;                                                     // 0x006ddb10: move $a1, $zero
    *(uint32_t*)((s4) + 0x50) = s5;                             // 0x006ddb14: sw $s5, 0x50($s4)
    if (s2 <= 0) goto label_0x6ddb58;                           // 0x006ddb18: blez $s2, 0x6ddb58
    *(uint32_t*)(sp) = 0;                                       // 0x006ddb1c: sw $zero, 0($sp)
    s0 = s4 + 0x2c;                                             // 0x006ddb20: addiu $s0, $s4, 0x2c
    /* nop */                                                   // 0x006ddb24: nop 
label_0x6ddb28:
    a1 = a1 << 2;                                               // 0x006ddb28: sll $a1, $a1, 2
    a0 = 0;                                                     // 0x006ddb2c: move $a0, $zero
    func_006c5020();  // 6c5020                                 // 0x006ddb30: jal 0x6c5020
    a1 = s5 + a1;                                               // 0x006ddb34: addu $a1, $s5, $a1
    v1 = *(int32_t*)(sp);                                       // 0x006ddb38: lw $v1, 0($sp)
    v1 = v1 + 1;                                                // 0x006ddb3c: addiu $v1, $v1, 1
    a1 = v1;                                                    // 0x006ddb40: move $a1, $v1
    v0 = (a1 < s2) ? 1 : 0;                                     // 0x006ddb44: slt $v0, $a1, $s2
    if (v0 != 0) goto label_0x6ddb28;                           // 0x006ddb48: bnez $v0, 0x6ddb28
    *(uint32_t*)(sp) = v1;                                      // 0x006ddb4c: sw $v1, 0($sp)
    goto label_0x6ddb60;                                        // 0x006ddb50: b 0x6ddb60
    *(uint32_t*)((s4) + 0x44) = s3;                             // 0x006ddb54: sw $s3, 0x44($s4)
label_0x6ddb58:
    s0 = s4 + 0x2c;                                             // 0x006ddb58: addiu $s0, $s4, 0x2c
    *(uint32_t*)((s4) + 0x44) = s3;                             // 0x006ddb5c: sw $s3, 0x44($s4)
label_0x6ddb60:
    a0 = s6;                                                    // 0x006ddb60: move $a0, $s6
    a1 = 0x10;                                                  // 0x006ddb64: addiu $a1, $zero, 0x10
    a2 = 0x12;                                                  // 0x006ddb68: addiu $a2, $zero, 0x12
    a3 = sp;                                                    // 0x006ddb6c: move $a3, $sp
    t0 = sp + 4;                                                // 0x006ddb70: addiu $t0, $sp, 4
    func_006df780();  // 6df780                                 // 0x006ddb74: jal 0x6df780
    t1 = 4;                                                     // 0x006ddb78: addiu $t1, $zero, 4
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006ddb7c: lw $v1, 4($sp)
    a2 = s0;                                                    // 0x006ddb80: move $a2, $s0
    a1 = *(int32_t*)((v1) + 0x10);                              // 0x006ddb84: lw $a1, 0x10($v1)
    func_006c4960();  // 6c4960                                 // 0x006ddb88: jal 0x6c4960
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x006ddb8c: lw $a0, 0xc($v1)
    *(uint32_t*)(sp) = 0;                                       // 0x006ddb90: sw $zero, 0($sp)
    if (s2 <= 0) goto label_0x6ddcf4;                           // 0x006ddb94: blez $s2, 0x6ddcf4
    a1 = 0;                                                     // 0x006ddb98: move $a1, $zero
    s1 = sp + 8;                                                // 0x006ddb9c: addiu $s1, $sp, 8
label_0x6ddba0:
    a2 = a1 << 1;                                               // 0x006ddba0: sll $a2, $a1, 1
    a0 = s6;                                                    // 0x006ddba4: move $a0, $s6
    a2 = a2 + a1;                                               // 0x006ddba8: addu $a2, $a2, $a1
    a3 = s1;                                                    // 0x006ddbac: move $a3, $s1
    a1 = 0x10;                                                  // 0x006ddbb0: addiu $a1, $zero, 0x10
    a2 = a2 + 0x13;                                             // 0x006ddbb4: addiu $a2, $a2, 0x13
    t0 = sp + 4;                                                // 0x006ddbb8: addiu $t0, $sp, 4
    func_006df780();  // 6df780                                 // 0x006ddbbc: jal 0x6df780
    t1 = 4;                                                     // 0x006ddbc0: addiu $t1, $zero, 4
    s0 = 0x3c;                                                  // 0x006ddbc4: addiu $s0, $zero, 0x3c
    a2 = *(int32_t*)(sp);                                       // 0x006ddbc8: lw $a2, 0($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006ddbcc: lw $v0, 4($sp)
    v1 = lo = (uint64_t)a2 * s0; hi = high32;                   // 0x006ddbd0: mult $v1, $a2, $s0
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006ddbd4: lw $a1, 0x10($v0)
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006ddbd8: lw $a0, 0xc($v0)
    func_006c4960();  // 6c4960                                 // 0x006ddbdc: jal 0x6c4960
    a2 = v1 + s3;                                               // 0x006ddbe0: addu $a2, $v1, $s3
    v1 = *(int32_t*)(sp);                                       // 0x006ddbe4: lw $v1, 0($sp)
    a0 = s6;                                                    // 0x006ddbe8: move $a0, $s6
    a1 = 0x10;                                                  // 0x006ddbec: addiu $a1, $zero, 0x10
    a3 = s1;                                                    // 0x006ddbf0: move $a3, $s1
    a2 = v1 << 1;                                               // 0x006ddbf4: sll $a2, $v1, 1
    t0 = sp + 4;                                                // 0x006ddbf8: addiu $t0, $sp, 4
    a2 = a2 + v1;                                               // 0x006ddbfc: addu $a2, $a2, $v1
    t1 = 4;                                                     // 0x006ddc00: addiu $t1, $zero, 4
    func_006df780();  // 6df780                                 // 0x006ddc04: jal 0x6df780
    a2 = a2 + 0x14;                                             // 0x006ddc08: addiu $a2, $a2, 0x14
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006ddc0c: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dddbc;                           // 0x006ddc10: beqz $v0, 0x6dddbc
    a2 = *(int32_t*)(sp);                                       // 0x006ddc14: lw $a2, 0($sp)
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006ddc18: lw $a1, 0x10($v0)
    a2 = lo = (uint64_t)a2 * s0; hi = high32;                   // 0x006ddc1c: mult $a2, $a2, $s0
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006ddc20: lw $a0, 0xc($v0)
    a2 = a2 + 0x14;                                             // 0x006ddc24: addiu $a2, $a2, 0x14
    func_006c4960();  // 6c4960                                 // 0x006ddc28: jal 0x6c4960
    a2 = s3 + a2;                                               // 0x006ddc2c: addu $a2, $s3, $a2
    v1 = *(int32_t*)(sp);                                       // 0x006ddc30: lw $v1, 0($sp)
    if (v1 == 0) goto label_0x6ddc84;                           // 0x006ddc34: beqz $v1, 0x6ddc84
    a2 = v1 << 1;                                               // 0x006ddc38: sll $a2, $v1, 1
    t0 = *(int32_t*)((sp) + 0x10);                              // 0x006ddc3c: lw $t0, 0x10($sp)
    a2 = a2 + v1;                                               // 0x006ddc40: addu $a2, $a2, $v1
    a0 = s6;                                                    // 0x006ddc44: move $a0, $s6
    a1 = 0x10;                                                  // 0x006ddc48: addiu $a1, $zero, 0x10
    a2 = a2 + 0x15;                                             // 0x006ddc4c: addiu $a2, $a2, 0x15
    a3 = s1;                                                    // 0x006ddc50: move $a3, $s1
    func_006df780();  // 6df780                                 // 0x006ddc54: jal 0x6df780
    t1 = 4;                                                     // 0x006ddc58: addiu $t1, $zero, 4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006ddc5c: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dddbc;                           // 0x006ddc60: beqz $v0, 0x6dddbc
    a2 = *(int32_t*)(sp);                                       // 0x006ddc64: lw $a2, 0($sp)
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006ddc68: lw $a1, 0x10($v0)
    a2 = lo = (uint64_t)a2 * s0; hi = high32;                   // 0x006ddc6c: mult $a2, $a2, $s0
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006ddc70: lw $a0, 0xc($v0)
    a2 = a2 + 0x28;                                             // 0x006ddc74: addiu $a2, $a2, 0x28
    func_006c4960();  // 6c4960                                 // 0x006ddc78: jal 0x6c4960
    a2 = s3 + a2;                                               // 0x006ddc7c: addu $a2, $s3, $a2
    v1 = *(int32_t*)(sp);                                       // 0x006ddc80: lw $v1, 0($sp)
label_0x6ddc84:
    a0 = lo = (uint64_t)v1 * s0; hi = high32;                   // 0x006ddc84: mult $a0, $v1, $s0
    v0 = v1 << 2;                                               // 0x006ddc88: sll $v0, $v1, 2
    v0 = v0 + s5;                                               // 0x006ddc8c: addu $v0, $v0, $s5
    a2 = 1;                                                     // 0x006ddc90: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x006ddc94: move $a3, $zero
    t0 = fp;                                                    // 0x006ddc98: move $t0, $fp
    a1 = a0 + s3;                                               // 0x006ddc9c: addu $a1, $a0, $s3
    func_006c50b0();  // 6c50b0                                 // 0x006ddca0: jal 0x6c50b0
    a0 = *(int32_t*)(v0);                                       // 0x006ddca4: lw $a0, 0($v0)
    if (v0 != 0) goto label_0x6dddbc;                           // 0x006ddca8: bnez $v0, 0x6dddbc
    v0 = *(int32_t*)(sp);                                       // 0x006ddcac: lw $v0, 0($sp)
    a2 = 3;                                                     // 0x006ddcb0: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x006ddcb4: move $a3, $zero
    t0 = fp;                                                    // 0x006ddcb8: move $t0, $fp
    a1 = lo = (uint64_t)v0 * s0; hi = high32;                   // 0x006ddcbc: mult $a1, $v0, $s0
    v0 = v0 << 2;                                               // 0x006ddcc0: sll $v0, $v0, 2
    v0 = v0 + s5;                                               // 0x006ddcc4: addu $v0, $v0, $s5
    a0 = *(int32_t*)(v0);                                       // 0x006ddcc8: lw $a0, 0($v0)
    a1 = a1 + 0x14;                                             // 0x006ddccc: addiu $a1, $a1, 0x14
    func_006c50b0();  // 6c50b0                                 // 0x006ddcd0: jal 0x6c50b0
    a1 = s3 + a1;                                               // 0x006ddcd4: addu $a1, $s3, $a1
    if (v0 != 0) goto label_0x6dddbc;                           // 0x006ddcd8: bnez $v0, 0x6dddbc
    v0 = *(int32_t*)(sp);                                       // 0x006ddcdc: lw $v0, 0($sp)
    v0 = v0 + 1;                                                // 0x006ddce0: addiu $v0, $v0, 1
    a1 = v0;                                                    // 0x006ddce4: move $a1, $v0
    v1 = (a1 < s2) ? 1 : 0;                                     // 0x006ddce8: slt $v1, $a1, $s2
    if (v1 != 0) goto label_0x6ddba0;                           // 0x006ddcec: bnez $v1, 0x6ddba0
    *(uint32_t*)(sp) = v0;                                      // 0x006ddcf0: sw $v0, 0($sp)
label_0x6ddcf4:
    t0 = sp + 4;                                                // 0x006ddcf4: addiu $t0, $sp, 4
    *(uint32_t*)(sp) = 0;                                       // 0x006ddcf8: sw $zero, 0($sp)
    a0 = s6;                                                    // 0x006ddcfc: move $a0, $s6
    a1 = 0x10;                                                  // 0x006ddd00: addiu $a1, $zero, 0x10
    a2 = 0x10;                                                  // 0x006ddd04: addiu $a2, $zero, 0x10
    a3 = sp;                                                    // 0x006ddd08: move $a3, $sp
    t1 = 4;                                                     // 0x006ddd0c: addiu $t1, $zero, 4
    func_006df780();  // 6df780                                 // 0x006ddd10: jal 0x6df780
    s1 = s4 + 4;                                                // 0x006ddd14: addiu $s1, $s4, 4
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006ddd18: lw $v1, 4($sp)
    a2 = s1;                                                    // 0x006ddd1c: move $a2, $s1
    a1 = *(int32_t*)((v1) + 0x10);                              // 0x006ddd20: lw $a1, 0x10($v1)
    func_006c4960();  // 6c4960                                 // 0x006ddd24: jal 0x6c4960
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x006ddd28: lw $a0, 0xc($v1)
    v1 = *(int32_t*)((s7) + 0xc);                               // 0x006ddd2c: lw $v1, 0xc($s7)
    v1 = v1 & 1;                                                // 0x006ddd30: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x6dddb8;                           // 0x006ddd34: beqz $v1, 0x6dddb8
    a0 = s6;                                                    // 0x006ddd38: move $a0, $s6
    t0 = *(int32_t*)((sp) + 0x10);                              // 0x006ddd3c: lw $t0, 0x10($sp)
    a1 = 0x10;                                                  // 0x006ddd40: addiu $a1, $zero, 0x10
    a2 = 0x11;                                                  // 0x006ddd44: addiu $a2, $zero, 0x11
    a3 = sp;                                                    // 0x006ddd48: move $a3, $sp
    func_006df780();  // 6df780                                 // 0x006ddd4c: jal 0x6df780
    t1 = 4;                                                     // 0x006ddd50: addiu $t1, $zero, 4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006ddd54: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dddbc;                           // 0x006ddd58: beqz $v0, 0x6dddbc
    s0 = s4 + 0x18;                                             // 0x006ddd5c: addiu $s0, $s4, 0x18
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006ddd60: lw $a1, 0x10($v0)
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006ddd64: lw $a0, 0xc($v0)
    func_006c4960();  // 6c4960                                 // 0x006ddd68: jal 0x6c4960
    a2 = s0;                                                    // 0x006ddd6c: move $a2, $s0
    a0 = 0;                                                     // 0x006ddd70: move $a0, $zero
    func_006c5020();  // 6c5020                                 // 0x006ddd74: jal 0x6c5020
    a1 = s4 + 0x54;                                             // 0x006ddd78: addiu $a1, $s4, 0x54
    a0 = *(int32_t*)((s4) + 0x54);                              // 0x006ddd7c: lw $a0, 0x54($s4)
    a1 = s1;                                                    // 0x006ddd80: move $a1, $s1
    a2 = 1;                                                     // 0x006ddd84: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x006ddd88: move $a3, $zero
    func_006c50b0();  // 6c50b0                                 // 0x006ddd8c: jal 0x6c50b0
    t0 = fp;                                                    // 0x006ddd90: move $t0, $fp
    if (v0 != 0) goto label_0x6dddbc;                           // 0x006ddd94: bnez $v0, 0x6dddbc
    a1 = s0;                                                    // 0x006ddd98: move $a1, $s0
    a0 = *(int32_t*)((s4) + 0x54);                              // 0x006ddd9c: lw $a0, 0x54($s4)
    a2 = 3;                                                     // 0x006ddda0: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x006ddda4: move $a3, $zero
    func_006c50b0();  // 6c50b0                                 // 0x006ddda8: jal 0x6c50b0
    t0 = fp;                                                    // 0x006dddac: move $t0, $fp
    if (v0 != 0) goto label_0x6dddbc;                           // 0x006dddb0: bnez $v0, 0x6dddbc
    /* nop */                                                   // 0x006dddb4: nop 
label_0x6dddb8:
    *(uint32_t*)((sp) + 0xc) = 0;                               // 0x006dddb8: sw $zero, 0xc($sp)
label_0x6dddbc:
    if (fp == 0) goto label_0x6dddd0;                           // 0x006dddbc: beqz $fp, 0x6dddd0
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006dddc0: lw $v0, 0xc($sp)
    func_006c4628();  // 6c4628                                 // 0x006dddc4: jal 0x6c4628
    a0 = fp;                                                    // 0x006dddc8: move $a0, $fp
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006dddcc: lw $v0, 0xc($sp)
label_0x6dddd0:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006dddd0: ld $ra, 0xb0($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006dddd4: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006dddd8: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006ddddc: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006ddde0: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006ddde4: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006ddde8: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006dddec: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006dddf0: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006dddf4: ld $s0, 0x20($sp)
    return;                                                     // 0x006dddf8: jr $ra
    sp = sp + 0xc0;                                             // 0x006dddfc: addiu $sp, $sp, 0xc0
}