void func_00709f38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00709f38: addiu $sp, $sp, -0x80
    v0 = 0x808;                                                 // 0x00709f3c: addiu $v0, $zero, 0x808
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x00709f40: sd $s1, 0x38($sp)
    s1 = a0;                                                    // 0x00709f44: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x00709f48: sd $s2, 0x40($sp)
    s2 = t1;                                                    // 0x00709f4c: move $s2, $t1
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x00709f50: sd $s3, 0x48($sp)
    s3 = a1;                                                    // 0x00709f54: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x00709f58: sd $s4, 0x50($sp)
    s4 = 0;                                                     // 0x00709f5c: move $s4, $zero
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x00709f60: sd $s6, 0x60($sp)
    s6 = a2;                                                    // 0x00709f64: move $s6, $a2
    *(uint64_t*)((sp) + 0x68) = s7;                             // 0x00709f68: sd $s7, 0x68($sp)
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00709f6c: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x00709f70: sd $s5, 0x58($sp)
    *(uint64_t*)((sp) + 0x70) = fp;                             // 0x00709f74: sd $fp, 0x70($sp)
    *(uint64_t*)((sp) + 0x78) = ra;                             // 0x00709f78: sd $ra, 0x78($sp)
    *(uint32_t*)((sp) + 0x20) = a3;                             // 0x00709f7c: sw $a3, 0x20($sp)
    *(uint32_t*)((sp) + 0x24) = t0;                             // 0x00709f80: sw $t0, 0x24($sp)
    s7 = *(int32_t*)((sp) + 0x80);                              // 0x00709f84: lw $s7, 0x80($sp)
    s5 = *(int32_t*)(s1);                                       // 0x00709f88: lw $s5, 0($s1)
    if (s2 == 0) goto label_0x70a120;                           // 0x00709f8c: beqz $s2, 0x70a120
    *(uint32_t*)(s7) = 0;                                       // 0x00709f90: sw $zero, 0($s7)
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x00709f94: lw $a0, 0x10($s2)
    a1 = 0x800;                                                 // 0x00709f98: addiu $a1, $zero, 0x800
    v1 = *(int32_t*)((s2) + 0x14);                              // 0x00709f9c: lw $v1, 0x14($s2)
    v0 = *(int32_t*)(s3);                                       // 0x00709fa0: lw $v0, 0($s3)
    a0 = a0 - v1;                                               // 0x00709fa4: subu $a0, $a0, $v1
    v0 = v0 & 0x820;                                            // 0x00709fa8: andi $v0, $v0, 0x820
    if (v0 != a1) goto label_0x709fd8;                          // 0x00709fac: bne $v0, $a1, 0x709fd8
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x00709fb0: sw $a0, 0x24($sp)
    t0 = *(int32_t*)((s3) + 0xc);                               // 0x00709fb4: lw $t0, 0xc($s3)
    v0 = t0 << 2;                                               // 0x00709fb8: sll $v0, $t0, 2
    v0 = v0 + s6;                                               // 0x00709fbc: addu $v0, $v0, $s6
    v1 = *(int32_t*)(v0);                                       // 0x00709fc0: lw $v1, 0($v0)
    if (v1 == 0) goto label_0x70a120;                           // 0x00709fc4: beqz $v1, 0x70a120
    v0 = 0x804;                                                 // 0x00709fc8: addiu $v0, $zero, 0x804
    a3 = *(int32_t*)((s3) + 4);                                 // 0x00709fcc: lw $a3, 4($s3)
    if (a3 != 0) { a2 = *(int32_t*)(s1); goto label_0x709fe0; } // 0x00709fd0: bnezl $a3, 0x709fe0
    /* (delay slot executed only when the branch above is taken) */  // 0x00709fd4: lw $a2, 0($s1)
label_0x709fd8:
    goto label_0x70a120;                                        // 0x00709fd8: b 0x70a120
    v0 = 0x804;                                                 // 0x00709fdc: addiu $v0, $zero, 0x804
label_0x709fe0:
    v0 = ((unsigned)a0 < (unsigned)a2) ? 1 : 0;                 // 0x00709fe0: sltu $v0, $a0, $a2
    if (v0 == 0) goto label_0x70a000;                           // 0x00709fe4: beqz $v0, 0x70a000
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x00709fe8: lw $v1, 0x20($sp)
    *(uint32_t*)(s1) = a0;                                      // 0x00709fec: sw $a0, 0($s1)
    a2 = a0;                                                    // 0x00709ff0: move $a2, $a0
    t0 = *(int32_t*)((s3) + 0xc);                               // 0x00709ff4: lw $t0, 0xc($s3)
    a3 = *(int32_t*)((s3) + 4);                                 // 0x00709ff8: lw $a3, 4($s3)
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x00709ffc: lw $v1, 0x20($sp)
label_0x70a000:
    a0 = t2 | 0x800;                                            // 0x0070a000: ori $a0, $t2, 0x800
    a1 = *(int32_t*)(t3);                                       // 0x0070a004: lw $a1, 0($t3)
    fp = -0x801;                                                // 0x0070a008: addiu $fp, $zero, -0x801
    *(uint32_t*)(sp) = a0;                                      // 0x0070a00c: sw $a0, 0($sp)
    a0 = v1 + 1;                                                // 0x0070a010: addiu $a0, $v1, 1
    v0 = a1 - v1;                                               // 0x0070a014: subu $v0, $a1, $v1
    *(uint32_t*)((sp) + 4) = a0;                                // 0x0070a018: sw $a0, 4($sp)
    v0 = a2 - v0;                                               // 0x0070a01c: subu $v0, $a2, $v0
    *(uint32_t*)((sp) + 0x14) = v1;                             // 0x0070a020: sw $v1, 0x14($sp)
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x0070a024: sw $v0, 0x10($sp)
    *(uint32_t*)((sp) + 0x18) = a2;                             // 0x0070a028: sw $a2, 0x18($sp)
    *(uint32_t*)((sp) + 0xc) = a1;                              // 0x0070a02c: sw $a1, 0xc($sp)
    *(uint32_t*)((sp) + 0x1c) = 0;                              // 0x0070a030: sw $zero, 0x1c($sp)
    /* nop */                                                   // 0x0070a034: nop 
label_0x70a038:
    v0 = t0 << 2;                                               // 0x0070a038: sll $v0, $t0, 2
    a0 = sp;                                                    // 0x0070a03c: move $a0, $sp
    v0 = v0 + s6;                                               // 0x0070a040: addu $v0, $v0, $s6
    /* call function at address in a3 */                        // 0x0070a044: jalr $a3
    a1 = *(int32_t*)(v0);                                       // 0x0070a048: lw $a1, 0($v0)
    a0 = s2;                                                    // 0x0070a04c: move $a0, $s2
    s0 = v0;                                                    // 0x0070a050: move $s0, $v0
    a1 = sp + 0x20;                                             // 0x0070a054: addiu $a1, $sp, 0x20
    if (s0 == 0) goto label_0x70a080;                           // 0x0070a058: beqz $s0, 0x70a080
    a2 = sp + 0x24;                                             // 0x0070a05c: addiu $a2, $sp, 0x24
    v0 = *(int32_t*)((sp) + 0x1c);                              // 0x0070a060: lw $v0, 0x1c($sp)
    if (v0 == 0) { v0 = s0; goto label_0x70a120; }              // 0x0070a064: beqzl $v0, 0x70a120
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a068: move $v0, $s0
    *(uint32_t*)(s7) = v0;                                      // 0x0070a06c: sw $v0, 0($s7)
    func_00706720();  // 706720                                 // 0x0070a070: jal 0x706720
    a0 = s7;                                                    // 0x0070a074: move $a0, $s7
    goto label_0x70a120;                                        // 0x0070a078: b 0x70a120
    v0 = s0;                                                    // 0x0070a07c: move $v0, $s0
label_0x70a080:
    v0 = *(int32_t*)(s1);                                       // 0x0070a080: lw $v0, 0($s1)
    v1 = *(int32_t*)((s2) + 0x14);                              // 0x0070a084: lw $v1, 0x14($s2)
    a3 = *(int32_t*)((sp) + 0x20);                              // 0x0070a088: lw $a3, 0x20($sp)
    v1 = v1 + v0;                                               // 0x0070a08c: addu $v1, $v1, $v0
    t0 = *(int32_t*)(s2);                                       // 0x0070a090: lw $t0, 0($s2)
    *(uint32_t*)((s2) + 0x14) = v1;                             // 0x0070a094: sw $v1, 0x14($s2)
    v0 = *(int32_t*)(s1);                                       // 0x0070a098: lw $v0, 0($s1)
    a3 = a3 + v0;                                               // 0x0070a09c: addu $a3, $a3, $v0
    s4 = s4 + v0;                                               // 0x0070a0a0: addu $s4, $s4, $v0
    *(uint32_t*)((sp) + 0x20) = a3;                             // 0x0070a0a4: sw $a3, 0x20($sp)
    v0 = *(int32_t*)(t0);                                       // 0x0070a0a8: lw $v0, 0($t0)
    /* call function at address in v0 */                        // 0x0070a0ac: jalr $v0
    /* nop */                                                   // 0x0070a0b0: nop 
    if (v0 != 0) goto label_0x70a120;                           // 0x0070a0b4: bnez $v0, 0x70a120
    a1 = s5 - s4;                                               // 0x0070a0b8: subu $a1, $s5, $s4
    v0 = *(int32_t*)(sp);                                       // 0x0070a0bc: lw $v0, 0($sp)
    a0 = v0 & fp;                                               // 0x0070a0c0: and $a0, $v0, $fp
    v0 = v0 & 0x800;                                            // 0x0070a0c4: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x70a110;                           // 0x0070a0c8: beqz $v0, 0x70a110
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x0070a0cc: lw $v1, 0x24($sp)
    v0 = ((unsigned)v1 < (unsigned)a1) ? 1 : 0;                 // 0x0070a0d0: sltu $v0, $v1, $a1
    if (v0 == 0) { *(uint32_t*)(sp) = a0; goto label_0x70a0e8; }  // 0x0070a0d4: beqzl $v0, 0x70a0e8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a0d8: sw $a0, 0($sp)
    goto label_0x70a0ec;                                        // 0x0070a0dc: b 0x70a0ec
    *(uint32_t*)(s1) = v1;                                      // 0x0070a0e0: sw $v1, 0($s1)
    /* nop */                                                   // 0x0070a0e4: nop 
label_0x70a0e8:
    *(uint32_t*)(s1) = a1;                                      // 0x0070a0e8: sw $a1, 0($s1)
label_0x70a0ec:
    v1 = *(int32_t*)(s1);                                       // 0x0070a0ec: lw $v1, 0($s1)
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x0070a0f0: lw $v0, 0x20($sp)
    t0 = *(int32_t*)((s3) + 0xc);                               // 0x0070a0f4: lw $t0, 0xc($s3)
    a3 = *(int32_t*)((s3) + 4);                                 // 0x0070a0f8: lw $a3, 4($s3)
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x0070a0fc: sw $v0, 0xc($sp)
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x0070a100: sw $v1, 0x10($sp)
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x0070a104: sw $v0, 0x14($sp)
    goto label_0x70a038;                                        // 0x0070a108: b 0x70a038
    *(uint32_t*)((sp) + 0x18) = v1;                             // 0x0070a10c: sw $v1, 0x18($sp)
label_0x70a110:
    if (s4 != s5) goto label_0x70a120;                          // 0x0070a110: bne $s4, $s5, 0x70a120
    v0 = 0x804;                                                 // 0x0070a114: addiu $v0, $zero, 0x804
    *(uint32_t*)(s1) = s5;                                      // 0x0070a118: sw $s5, 0($s1)
    v0 = 0;                                                     // 0x0070a11c: move $v0, $zero
label_0x70a120:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0070a120: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0070a124: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0070a128: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x0070a12c: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x0070a130: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x0070a134: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x0070a138: ld $s6, 0x60($sp)
    s7 = *(int64_t*)((sp) + 0x68);                              // 0x0070a13c: ld $s7, 0x68($sp)
    fp = *(int64_t*)((sp) + 0x70);                              // 0x0070a140: ld $fp, 0x70($sp)
    ra = *(int64_t*)((sp) + 0x78);                              // 0x0070a144: ld $ra, 0x78($sp)
    return;                                                     // 0x0070a148: jr $ra
    sp = sp + 0x80;                                             // 0x0070a14c: addiu $sp, $sp, 0x80
}