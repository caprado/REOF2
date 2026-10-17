void func_00707e98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00707e98: addiu $sp, $sp, -0x50
    v1 = 0x1e1 << 16;                                           // 0x00707e9c: lui $v1, 0x1e1
    v1 = 0x01e13380;  // v1 | 0x3380                            // 0x00707ea0: ori $v1, $v1, 0x3380
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x00707ea4: sd $fp, 0x40($sp)
    fp = a2;                                                    // 0x00707ea8: move $fp, $a2
    a2 = v1;                                                    // 0x00707eac: move $a2, $v1
    a3 = 0x1e2 << 16;                                           // 0x00707eb0: lui $a3, 0x1e2
    v0 = ((unsigned)fp < (unsigned)v1) ? 1 : 0;                 // 0x00707eb4: sltu $v0, $fp, $v1
    t9 = a0;                                                    // 0x00707eb8: move $t9, $a0
    a0 = 0x46;                                                  // 0x00707ebc: addiu $a0, $zero, 0x46
    t8 = a1;                                                    // 0x00707ec0: move $t8, $a1
    a1 = 2;                                                     // 0x00707ec4: addiu $a1, $zero, 2
    *(uint64_t*)(sp) = s0;                                      // 0x00707ec8: sd $s0, 0($sp)
    a3 = 0x01e28500;  // a3 | 0x8500                            // 0x00707ecc: ori $a3, $a3, 0x8500
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00707ed0: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00707ed4: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00707ed8: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00707edc: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00707ee0: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00707ee4: sd $s6, 0x30($sp)
    if (v0 != 0) goto label_0x707f14;                           // 0x00707ee8: bnez $v0, 0x707f14
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00707eec: sd $s7, 0x38($sp)
    a0 = a0 + 1;                                                // 0x00707ef0: addiu $a0, $a0, 1
    /* nop */                                                   // 0x00707ef4: nop 
label_0x707ef8:
    fp = fp - v1;                                               // 0x00707ef8: subu $fp, $fp, $v1
    a1 = a0 & 3;                                                // 0x00707efc: andi $a1, $a0, 3
    v1 = a2;                                                    // 0x00707f00: move $v1, $a2
    if (a1 == 0) v1 = a3;                                       // 0x00707f04: movz $v1, $a3, $a1
    v0 = ((unsigned)fp < (unsigned)v1) ? 1 : 0;                 // 0x00707f08: sltu $v0, $fp, $v1
    if (v0 == 0) { a0 = a0 + 1; goto label_0x707ef8; }          // 0x00707f0c: beqzl $v0, 0x707ef8
    /* (delay slot executed only when the branch above is taken) */  // 0x00707f10: addiu $a0, $a0, 1
label_0x707f14:
    v1 = (a0 < 0xaa) ? 1 : 0;                                   // 0x00707f14: slti $v1, $a0, 0xaa
    if (v1 == 0) goto label_0x7080d4;                           // 0x00707f18: beqz $v1, 0x7080d4
    v0 = 0x804;                                                 // 0x00707f1c: addiu $v0, $zero, 0x804
    v0 = 0x74 << 16;                                            // 0x00707f20: lui $v0, 0x74
    a2 = 1 << 16;                                               // 0x00707f24: lui $a2, 1
    a3 = a1;                                                    // 0x00707f28: move $a3, $a1
    a1 = 0x007456a8;  // v0 + 0x56a8                            // 0x00707f2c: addiu $a1, $v0, 0x56a8
    t4 = 1;                                                     // 0x00707f30: addiu $t4, $zero, 1
    t0 = 2;                                                     // 0x00707f34: addiu $t0, $zero, 2
    goto label_0x707f48;                                        // 0x00707f38: b 0x707f48
    a2 = 0x00015180;  // a2 | 0x5180                            // 0x00707f3c: ori $a2, $a2, 0x5180
label_0x707f40:
    a1 = a1 + 4;                                                // 0x00707f40: addiu $a1, $a1, 4
    t4 = t4 + 1;                                                // 0x00707f44: addiu $t4, $t4, 1
label_0x707f48:
    if (a3 != 0) { v0 = *(int32_t*)(a1); goto label_0x707f5c; } // 0x00707f48: bnezl $a3, 0x707f5c
    /* (delay slot executed only when the branch above is taken) */  // 0x00707f4c: lw $v0, 0($a1)
    if (t4 == t0) { v1 = 0x26 << 16; goto label_0x707f68; }     // 0x00707f50: beql $t4, $t0, 0x707f68
    /* (delay slot executed only when the branch above is taken) */  // 0x00707f54: lui $v1, 0x26
    v0 = *(int32_t*)(a1);                                       // 0x00707f58: lw $v0, 0($a1)
label_0x707f5c:
    goto label_0x707f6c;                                        // 0x00707f5c: b 0x707f6c
    v1 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x00707f60: mult $v1, $v0, $a2
    /* nop */                                                   // 0x00707f64: nop 
label_0x707f68:
    v1 = v1 | 0x3b80;                                           // 0x00707f68: ori $v1, $v1, 0x3b80
label_0x707f6c:
    v0 = ((unsigned)fp < (unsigned)v1) ? 1 : 0;                 // 0x00707f6c: sltu $v0, $fp, $v1
    if (v0 == 0) { fp = fp - v1; goto label_0x707f40; }         // 0x00707f70: beqzl $v0, 0x707f40
    /* (delay slot executed only when the branch above is taken) */  // 0x00707f74: subu $fp, $fp, $v1
    a2 = 1 << 16;                                               // 0x00707f78: lui $a2, 1
    a1 = 0xa;                                                   // 0x00707f7c: addiu $a1, $zero, 0xa
    a2 = 0x00015180;  // a2 | 0x5180                            // 0x00707f80: ori $a2, $a2, 0x5180
    v1 = (a0 < 0x64) ? 1 : 0;                                   // 0x00707f84: slti $v1, $a0, 0x64
    lo = (unsigned)fp / (unsigned)a2; hi = (unsigned)fp % (unsigned)a2;  // 0x00707f88: divu $zero, $fp, $a2
    v0 = a0 + -0x64;                                            // 0x00707f8c: addiu $v0, $a0, -0x64
    if (v1 == 0) a0 = v0;                                       // 0x00707f90: movz $a0, $v0, $v1
    v0 = 0;                                                     // 0x00707f94: move $v0, $zero
    t1 = 0xe10;                                                 // 0x00707f98: addiu $t1, $zero, 0xe10
    if (a2 == 0) { /* break (trap) */ goto label_0x707fa4; }    // 0x00707f9c: beqzl $a2, 0x707fa4
    /* (delay slot executed only when the branch above is taken) */  // 0x00707fa0: break 0, 7
label_0x707fa4:
    t2 = 0x3c;                                                  // 0x00707fa4: addiu $t2, $zero, 0x3c
    t6 = 0xa;                                                   // 0x00707fa8: addiu $t6, $zero, 0xa
    t7 = 0xa;                                                   // 0x00707fac: addiu $t7, $zero, 0xa
    s0 = 0xa;                                                   // 0x00707fb0: addiu $s0, $zero, 0xa
    s1 = 0xa;                                                   // 0x00707fb4: addiu $s1, $zero, 0xa
    s2 = 0xa;                                                   // 0x00707fb8: addiu $s2, $zero, 0xa
    s3 = 0xa;                                                   // 0x00707fbc: addiu $s3, $zero, 0xa
    s4 = 0xa;                                                   // 0x00707fc0: addiu $s4, $zero, 0xa
    s7 = 0xa;                                                   // 0x00707fc4: addiu $s7, $zero, 0xa
    s5 = 0xa;                                                   // 0x00707fc8: addiu $s5, $zero, 0xa
    s6 = 0xa;                                                   // 0x00707fcc: addiu $s6, $zero, 0xa
    a3 = lo;                                                    // 0x00707fd0: mflo $a3
    lo = t4 / a1; hi = t4 % a1;                                 // 0x00707fd4: div $zero, $t4, $a1
    a3 = a3 + 1;                                                // 0x00707fd8: addiu $a3, $a3, 1
    t4 = lo;                                                    // 0x00707fdc: mflo $t4
    t5 = hi;                                                    // 0x00707fe0: mfhi $t5
    lo = a0 / a1; hi = a0 % a1;                                 // 0x00707fe4: div $zero, $a0, $a1
    t4 = t4 + 0x30;                                             // 0x00707fe8: addiu $t4, $t4, 0x30
    t5 = t5 + 0x30;                                             // 0x00707fec: addiu $t5, $t5, 0x30
    a0 = lo;                                                    // 0x00707ff0: mflo $a0
    t0 = hi;                                                    // 0x00707ff4: mfhi $t0
    v1 = lo = (uint64_t)a3 * a2; hi = high32;                   // 0x00707ff8: mult $v1, $a3, $a2
    lo = a3 / a1; hi = a3 % a1;                                 // 0x00707ffc: div $zero, $a3, $a1
    a0 = a0 + 0x30;                                             // 0x00708000: addiu $a0, $a0, 0x30
    t0 = t0 + 0x30;                                             // 0x00708004: addiu $t0, $t0, 0x30
    *(uint8_t*)(t9) = a0;                                       // 0x00708008: sb $a0, 0($t9)
    *(uint8_t*)((t9) + 1) = t0;                                 // 0x0070800c: sb $t0, 1($t9)
    v1 = fp - v1;                                               // 0x00708010: subu $v1, $fp, $v1
    *(uint8_t*)((t9) + 2) = t4;                                 // 0x00708014: sb $t4, 2($t9)
    fp = v1 + a2;                                               // 0x00708018: addu $fp, $v1, $a2
    *(uint8_t*)((t9) + 3) = t5;                                 // 0x0070801c: sb $t5, 3($t9)
    a3 = lo;                                                    // 0x00708020: mflo $a3
    t3 = hi;                                                    // 0x00708024: mfhi $t3
    lo = (unsigned)fp / (unsigned)t1; hi = (unsigned)fp % (unsigned)t1;  // 0x00708028: divu $zero, $fp, $t1
    a3 = a3 + 0x30;                                             // 0x0070802c: addiu $a3, $a3, 0x30
    t3 = t3 + 0x30;                                             // 0x00708030: addiu $t3, $t3, 0x30
    *(uint8_t*)((t9) + 4) = a3;                                 // 0x00708034: sb $a3, 4($t9)
    *(uint8_t*)((t9) + 5) = t3;                                 // 0x00708038: sb $t3, 5($t9)
    t1 = lo;                                                    // 0x0070803c: mflo $t1
    lo = t1 / a1; hi = t1 % a1;                                 // 0x00708040: div $zero, $t1, $a1
    v1 = t1 << 3;                                               // 0x00708044: sll $v1, $t1, 3
    v1 = v1 - t1;                                               // 0x00708048: subu $v1, $v1, $t1
    v1 = v1 << 5;                                               // 0x0070804c: sll $v1, $v1, 5
    v1 = v1 + t1;                                               // 0x00708050: addu $v1, $v1, $t1
    v1 = v1 << 4;                                               // 0x00708054: sll $v1, $v1, 4
    fp = fp - v1;                                               // 0x00708058: subu $fp, $fp, $v1
    a0 = lo;                                                    // 0x0070805c: mflo $a0
    a2 = hi;                                                    // 0x00708060: mfhi $a2
    lo = (unsigned)fp / (unsigned)t2; hi = (unsigned)fp % (unsigned)t2;  // 0x00708064: divu $zero, $fp, $t2
    a0 = a0 + 0x30;                                             // 0x00708068: addiu $a0, $a0, 0x30
    a2 = a2 + 0x30;                                             // 0x0070806c: addiu $a2, $a2, 0x30
    *(uint8_t*)((t9) + 6) = a0;                                 // 0x00708070: sb $a0, 6($t9)
    *(uint8_t*)((t9) + 7) = a2;                                 // 0x00708074: sb $a2, 7($t9)
    t2 = lo;                                                    // 0x00708078: mflo $t2
    lo = t2 / a1; hi = t2 % a1;                                 // 0x0070807c: div $zero, $t2, $a1
    v1 = t2 << 4;                                               // 0x00708080: sll $v1, $t2, 4
    v1 = v1 - t2;                                               // 0x00708084: subu $v1, $v1, $t2
    v1 = v1 << 2;                                               // 0x00708088: sll $v1, $v1, 2
    fp = fp - v1;                                               // 0x0070808c: subu $fp, $fp, $v1
    v1 = 0x5a;                                                  // 0x00708090: addiu $v1, $zero, 0x5a
    a0 = lo;                                                    // 0x00708094: mflo $a0
    a2 = hi;                                                    // 0x00708098: mfhi $a2
    lo = fp / a1; hi = fp % a1;                                 // 0x0070809c: div $zero, $fp, $a1
    a0 = a0 + 0x30;                                             // 0x007080a0: addiu $a0, $a0, 0x30
    a2 = a2 + 0x30;                                             // 0x007080a4: addiu $a2, $a2, 0x30
    *(uint8_t*)((t9) + 8) = a0;                                 // 0x007080a8: sb $a0, 8($t9)
    *(uint8_t*)((t9) + 9) = a2;                                 // 0x007080ac: sb $a2, 9($t9)
    a1 = lo;                                                    // 0x007080b0: mflo $a1
    a3 = hi;                                                    // 0x007080b4: mfhi $a3
    a1 = a1 + 0x30;                                             // 0x007080b8: addiu $a1, $a1, 0x30
    a3 = a3 + 0x30;                                             // 0x007080bc: addiu $a3, $a3, 0x30
    *(uint8_t*)((t9) + 0xa) = a1;                               // 0x007080c0: sb $a1, 0xa($t9)
    *(uint8_t*)((t9) + 0xc) = v1;                               // 0x007080c4: sb $v1, 0xc($t9)
    v1 = 0xd;                                                   // 0x007080c8: addiu $v1, $zero, 0xd
    *(uint8_t*)((t9) + 0xb) = a3;                               // 0x007080cc: sb $a3, 0xb($t9)
    *(uint32_t*)(t8) = v1;                                      // 0x007080d0: sw $v1, 0($t8)
label_0x7080d4:
    s0 = *(int64_t*)(sp);                                       // 0x007080d4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007080d8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007080dc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007080e0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x007080e4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x007080e8: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x007080ec: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x007080f0: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x007080f4: ld $fp, 0x40($sp)
    return;                                                     // 0x007080f8: jr $ra
    sp = sp + 0x50;                                             // 0x007080fc: addiu $sp, $sp, 0x50
}