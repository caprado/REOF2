void func_006b5f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b5f70: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b5f74: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006b5f78: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006b5f7c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b5f80: sd $ra, 0x30($sp)
    func_006b97c0();  // 6b97c0                                 // 0x006b5f84: jal 0x6b97c0
    a0 = 0x20;                                                  // 0x006b5f88: addiu $a0, $zero, 0x20
    s1 = v0;                                                    // 0x006b5f8c: move $s1, $v0
    if (s1 != 0) goto label_0x6b5fa0;                           // 0x006b5f90: bnez $s1, 0x6b5fa0
    a0 = 0x3c;                                                  // 0x006b5f94: addiu $a0, $zero, 0x3c
    goto label_0x6b6148;                                        // 0x006b5f98: b 0x6b6148
    v0 = 0;                                                     // 0x006b5f9c: move $v0, $zero
label_0x6b5fa0:
    a1 = (int64_t)s0 << 0x20;                                   // 0x006b5fa0: dsll32 $a1, $s0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006b5fa4: dsra32 $a1, $a1, 0
    lo = (unsigned)a1 / (unsigned)a0; hi = (unsigned)a1 % (unsigned)a0;  // 0x006b5fa8: divu $zero, $a1, $a0
    a2 = 0x18;                                                  // 0x006b5fac: addiu $a2, $zero, 0x18
    a3 = 0x16d;                                                 // 0x006b5fb0: addiu $a3, $zero, 0x16d
    v0 = 0x3c;                                                  // 0x006b5fb4: addiu $v0, $zero, 0x3c
    if (a0 == 0) { /* break (trap) */ goto label_0x6b5fc0; }    // 0x006b5fb8: beqzl $a0, 0x6b5fc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5fbc: break 0, 7
label_0x6b5fc0:
    v1 = 0x3c;                                                  // 0x006b5fc0: addiu $v1, $zero, 0x3c
    t0 = -1;                                                    // 0x006b5fc4: addiu $t0, $zero, -1
    t1 = 0xc;                                                   // 0x006b5fc8: addiu $t1, $zero, 0xc
    v1 = 7;                                                     // 0x006b5fcc: addiu $v1, $zero, 7
    v0 = 0x18;                                                  // 0x006b5fd0: addiu $v0, $zero, 0x18
    s0 = 0x70 << 16;                                            // 0x006b5fd4: lui $s0, 0x70
    t2 = 0x00704108;  // s0 + 0x4108                            // 0x006b5fd8: addiu $t2, $s0, 0x4108
    a1 = lo;                                                    // 0x006b5fdc: mflo $a1
    t9 = hi;                                                    // 0x006b5fe0: mfhi $t9
    lo = (unsigned)a1 / (unsigned)a0; hi = (unsigned)a1 % (unsigned)a0;  // 0x006b5fe4: divu $zero, $a1, $a0
    a1 = lo;                                                    // 0x006b5fe8: mflo $a1
    t3 = hi;                                                    // 0x006b5fec: mfhi $t3
    lo = (unsigned)a1 / (unsigned)a2; hi = (unsigned)a1 % (unsigned)a2;  // 0x006b5ff0: divu $zero, $a1, $a2
    a1 = lo;                                                    // 0x006b5ff4: mflo $a1
    t8 = hi;                                                    // 0x006b5ff8: mfhi $t8
    v0 = a1 + 4;                                                // 0x006b5ffc: addiu $v0, $a1, 4
    lo = (unsigned)a1 / (unsigned)a3; hi = (unsigned)a1 % (unsigned)a3;  // 0x006b6000: divu $zero, $a1, $a3
    a0 = lo;                                                    // 0x006b6004: mflo $a0
    lo = (unsigned)v0 / (unsigned)v1; hi = (unsigned)v0 % (unsigned)v1;  // 0x006b6008: divu $zero, $v0, $v1
    t4 = a0;                                                    // 0x006b600c: move $t4, $a0
    a2 = t4 + 1;                                                // 0x006b6010: addiu $a2, $t4, 1
    v0 = t4 + 4;                                                // 0x006b6014: addiu $v0, $t4, 4
    v1 = (t0 < a2) ? 1 : 0;                                     // 0x006b6018: slt $v1, $t0, $a2
    if (v1 != 0) v0 = a2;                                       // 0x006b601c: movn $v0, $a2, $v1
    v0 = v0 >> 2;                                               // 0x006b6020: sra $v0, $v0, 2
    t7 = hi;                                                    // 0x006b6024: mfhi $t7
    a0 = lo = (uint64_t)t4 * a3; hi = high32;                   // 0x006b6028: mult $a0, $t4, $a3
    a0 = a0 + v0;                                               // 0x006b602c: addu $a0, $a0, $v0
    a0 = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x006b6030: sltu $a0, $a1, $a0
    t4 = t4 - a0;                                               // 0x006b6034: subu $t4, $t4, $a0
    v1 = (t0 < t4) ? 1 : 0;                                     // 0x006b6038: slt $v1, $t0, $t4
    v0 = t4 + 3;                                                // 0x006b603c: addiu $v0, $t4, 3
    if (v1 != 0) v0 = t4;                                       // 0x006b6040: movn $v0, $t4, $v1
    a0 = t4 + 1;                                                // 0x006b6044: addiu $a0, $t4, 1
    t5 = v0 >> 2;                                               // 0x006b6048: sra $t5, $v0, 2
    a3 = lo = (uint64_t)t4 * a3; hi = high32;                   // 0x006b604c: mult $a3, $t4, $a3
    v1 = t5 << 2;                                               // 0x006b6050: sll $v1, $t5, 2
    v0 = t4 + 4;                                                // 0x006b6054: addiu $v0, $t4, 4
    t5 = t4 - v1;                                               // 0x006b6058: subu $t5, $t4, $v1
    t0 = (t0 < a0) ? 1 : 0;                                     // 0x006b605c: slt $t0, $t0, $a0
    v1 = t5 ^ 2;                                                // 0x006b6060: xori $v1, $t5, 2
    if (t0 != 0) v0 = a0;                                       // 0x006b6064: movn $v0, $a0, $t0
    t5 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x006b6068: sltiu $t5, $v1, 1
    v0 = v0 >> 2;                                               // 0x006b606c: sra $v0, $v0, 2
    t1 = lo = (uint64_t)t5 * t1; hi = high32;                   // 0x006b6070: mult $t1, $t5, $t1
    a3 = a3 + v0;                                               // 0x006b6074: addu $a3, $a3, $v0
    a2 = a1 - a3;                                               // 0x006b6078: subu $a2, $a1, $a3
    t1 = t1 + t2;                                               // 0x006b607c: addu $t1, $t1, $t2
    v0 = *(int8_t*)(t1);                                        // 0x006b6080: lb $v0, 0($t1)
    a2 = a2 - v0;                                               // 0x006b6084: subu $a2, $a2, $v0
    if (a2 < 0) goto label_0x6b60dc;                            // 0x006b6088: bltz $a2, 0x6b60dc
    t6 = 0;                                                     // 0x006b608c: move $t6, $zero
    t1 = t4 + 0x7b2;                                            // 0x006b6090: addiu $t1, $t4, 0x7b2
    t0 = t7 << 2;                                               // 0x006b6094: sll $t0, $t7, 2
    t4 = 0x71 << 16;                                            // 0x006b6098: lui $t4, 0x71
    t2 = 0x70 << 16;                                            // 0x006b609c: lui $t2, 0x70
    a1 = 0x70 << 16;                                            // 0x006b60a0: lui $a1, 0x70
    t6 = t6 + 1;                                                // 0x006b60a4: addiu $t6, $t6, 1
label_0x6b60a8:
    v0 = (t6 < 0xc) ? 1 : 0;                                    // 0x006b60a8: slti $v0, $t6, 0xc
    if (v0 == 0) goto label_0x6b60f0;                           // 0x006b60ac: beqz $v0, 0x6b60f0
    v0 = 0xc;                                                   // 0x006b60b0: addiu $v0, $zero, 0xc
    a0 = s0 + 0x4108;                                           // 0x006b60b4: addiu $a0, $s0, 0x4108
    v1 = lo = (uint64_t)t5 * v0; hi = high32;                   // 0x006b60b8: mult $v1, $t5, $v0
    v0 = v1 + t6;                                               // 0x006b60bc: addu $v0, $v1, $t6
    v0 = v0 + a0;                                               // 0x006b60c0: addu $v0, $v0, $a0
    v1 = *(int8_t*)(v0);                                        // 0x006b60c4: lb $v1, 0($v0)
    a2 = a2 - v1;                                               // 0x006b60c8: subu $a2, $a2, $v1
    if (a2 >= 0) { t6 = t6 + 1; goto label_0x6b60a8; }          // 0x006b60cc: bgezl $a2, 0x6b60a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b60d0: addiu $t6, $t6, 1
    goto label_0x6b60f4;                                        // 0x006b60d4: b 0x6b60f4
    a0 = 0xc;                                                   // 0x006b60d8: addiu $a0, $zero, 0xc
label_0x6b60dc:
    t1 = t4 + 0x7b2;                                            // 0x006b60dc: addiu $t1, $t4, 0x7b2
    t0 = t7 << 2;                                               // 0x006b60e0: sll $t0, $t7, 2
    t4 = 0x71 << 16;                                            // 0x006b60e4: lui $t4, 0x71
    t2 = 0x70 << 16;                                            // 0x006b60e8: lui $t2, 0x70
    a1 = 0x70 << 16;                                            // 0x006b60ec: lui $a1, 0x70
label_0x6b60f0:
    a0 = 0xc;                                                   // 0x006b60f0: addiu $a0, $zero, 0xc
label_0x6b60f4:
    a3 = s0 + 0x4108;                                           // 0x006b60f4: addiu $a3, $s0, 0x4108
    v0 = lo = (uint64_t)t5 * a0; hi = high32;                   // 0x006b60f8: mult $v0, $t5, $a0
    a1 = a1 + 0x4140;                                           // 0x006b60fc: addiu $a1, $a1, 0x4140
    v1 = t6 << 2;                                               // 0x006b6100: sll $v1, $t6, 2
    v1 = v1 + a1;                                               // 0x006b6104: addu $v1, $v1, $a1
    a1 = t4 + -0x68f8;                                          // 0x006b6108: addiu $a1, $t4, -0x68f8
    a0 = v0 + t6;                                               // 0x006b610c: addu $a0, $v0, $t6
    a0 = a0 + a3;                                               // 0x006b6110: addu $a0, $a0, $a3
    v0 = t2 + 0x4120;                                           // 0x006b6114: addiu $v0, $t2, 0x4120
    a3 = *(int8_t*)(a0);                                        // 0x006b6118: lb $a3, 0($a0)
    t2 = a2 + 1;                                                // 0x006b611c: addiu $t2, $a2, 1
    v0 = t0 + v0;                                               // 0x006b6120: addu $v0, $t0, $v0
    a0 = s1;                                                    // 0x006b6124: move $a0, $s1
    a2 = *(int32_t*)(v0);                                       // 0x006b6128: lw $a2, 0($v0)
    a3 = t2 + a3;                                               // 0x006b612c: addu $a3, $t2, $a3
    t0 = *(int32_t*)(v1);                                       // 0x006b6130: lw $t0, 0($v1)
    t2 = t8;                                                    // 0x006b6134: move $t2, $t8
    func_0010a4d8();  // 10a4d8                                 // 0x006b6138: jal 0x10a4d8
    *(uint32_t*)(sp) = t9;                                      // 0x006b613c: sw $t9, 0($sp)
    *(uint8_t*)((s1) + 0x1d) = 0;                               // 0x006b6140: sb $zero, 0x1d($s1)
    v0 = s1;                                                    // 0x006b6144: move $v0, $s1
label_0x6b6148:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b6148: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006b614c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b6150: ld $s0, 0x10($sp)
    return;                                                     // 0x006b6154: jr $ra
    sp = sp + 0x40;                                             // 0x006b6158: addiu $sp, $sp, 0x40
}