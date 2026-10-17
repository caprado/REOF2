void func_0054ffe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0054ffe0: addiu $sp, $sp, -0x50
    v1 = 2;                                                     // 0x0054ffe4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0054ffe8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054ffec: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054fff0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054fff4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054fff8: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x0054fffc: lb $a1, 4($a0)
    s1 = *(int32_t*)((a0) + 0x10);                              // 0x00550000: lw $s1, 0x10($a0)
    if (a1 == v1) goto label_0x55015c;                          // 0x00550004: beq $a1, $v1, 0x55015c
    s2 = a0;                                                    // 0x00550008: move $s2, $a0
    v1 = 1;                                                     // 0x0055000c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x550030;                          // 0x00550010: beq $a1, $v1, 0x550030
    /* nop */                                                   // 0x00550014: nop 
    if (a1 == 0) goto label_0x550028;                           // 0x00550018: beqz $a1, 0x550028
    v1 = a1 + 1;                                                // 0x0055001c: addiu $v1, $a1, 1
    goto label_0x550168;                                        // 0x00550020: b 0x550168
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00550024: ld $ra, 0x40($sp)
label_0x550028:
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x00550028: sb $v1, 4($s2)
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x0055002c: sb $zero, 1($s2)
label_0x550030:
    at = 0x63 << 16;                                            // 0x00550030: lui $at, 0x63
    v1 = 2;                                                     // 0x00550034: addiu $v1, $zero, 2
    a0 = g_0062e233;  // Global at 0x0062e233                   // 0x00550038: lb $a0, -0x1dcd($at)
    if (a0 != v1) goto label_0x550050;                          // 0x0055003c: bne $a0, $v1, 0x550050
    /* nop */                                                   // 0x00550040: nop 
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x00550044: sb $v1, 4($s2)
    goto label_0x550164;                                        // 0x00550048: b 0x550164
    *(uint8_t*)((s2) + 5) = 0;                                  // 0x0055004c: sb $zero, 5($s2)
label_0x550050:
    v0 = 1;                                                     // 0x00550050: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x55006c;                          // 0x00550054: bne $a0, $v0, 0x55006c
    /* nop */                                                   // 0x00550058: nop 
    func_00549300();  // 549300                                 // 0x0055005c: jal 0x549300
    a0 = s2;                                                    // 0x00550060: move $a0, $s2
    goto label_0x550164;                                        // 0x00550064: b 0x550164
    /* nop */                                                   // 0x00550068: nop 
label_0x55006c:
    a0 = *(uint8_t*)((s2) + 2);                                 // 0x0055006c: lbu $a0, 2($s2)
    v0 = 0x5e << 16;                                            // 0x00550070: lui $v0, 0x5e
    v1 = *(int8_t*)((s2) + 3);                                  // 0x00550074: lb $v1, 3($s2)
    v0 = 0x005dc210;  // v0 + -0x3df0                           // 0x00550078: addiu $v0, $v0, -0x3df0
    a0 = a0 << 2;                                               // 0x0055007c: sll $a0, $a0, 2
    a0 = v0 + a0;                                               // 0x00550080: addu $a0, $v0, $a0
    s0 = *(int32_t*)(a0);                                       // 0x00550084: lw $s0, 0($a0)
    v0 = v1 << 1;                                               // 0x00550088: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0055008c: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00550090: sll $v0, $v0, 2
    s0 = s0 + v0;                                               // 0x00550094: addu $s0, $s0, $v0
    func_005460a0();  // 5460a0                                 // 0x00550098: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x0055009c: lb $a0, 1($s0)
    a0 = *(int8_t*)((s2) + 3);                                  // 0x005500a0: lb $a0, 3($s2)
    v1 = 0xa;                                                   // 0x005500a4: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5500d4;                          // 0x005500a8: beq $a0, $v1, 0x5500d4
    v1 = 9;                                                     // 0x005500ac: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x5500d4;                          // 0x005500b0: beq $a0, $v1, 0x5500d4
    /* nop */                                                   // 0x005500b4: nop 
    v1 = 1;                                                     // 0x005500b8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5500d4;                          // 0x005500bc: beq $a0, $v1, 0x5500d4
    /* nop */                                                   // 0x005500c0: nop 
    if (a0 == 0) goto label_0x5500d4;                           // 0x005500c4: beqz $a0, 0x5500d4
    /* nop */                                                   // 0x005500c8: nop 
    goto label_0x5500f8;                                        // 0x005500cc: b 0x5500f8
    at = 0x60 << 16;                                            // 0x005500d0: lui $at, 0x60
label_0x5500d4:
    func_00546080();  // 546080                                 // 0x005500d4: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x005500d8: lb $a0, 2($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x005500dc: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x005500e0: lb $a2, 3($s0)
    a3 = *(int32_t*)((s0) + 8);                                 // 0x005500e4: lw $a3, 8($s0)
    func_00545fa0();  // 545fa0                                 // 0x005500e8: jal 0x545fa0
    a0 = *(int16_t*)((s0) + 4);                                 // 0x005500ec: lh $a0, 4($s0)
    goto label_0x550140;                                        // 0x005500f0: b 0x550140
    a0 = *(int8_t*)(s1);                                        // 0x005500f4: lb $a0, 0($s1)
label_0x5500f8:
    s3 = a0 + -2;                                               // 0x005500f8: addiu $s3, $a0, -2
    v1 = g_005ff734;  // Global at 0x005ff734                   // 0x005500fc: lbu $v1, -0x8cc($at)
    at = (s3 < v1) ? 1 : 0;                                     // 0x00550100: slt $at, $s3, $v1
    if (at == 0) goto label_0x55013c;                           // 0x00550104: beqz $at, 0x55013c
    /* nop */                                                   // 0x00550108: nop 
    func_00546080();  // 546080                                 // 0x0055010c: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x00550110: lb $a0, 2($s0)
    v0 = 0x14a8;                                                // 0x00550114: addiu $v0, $zero, 0x14a8
    a0 = *(int16_t*)((s0) + 4);                                 // 0x00550118: lh $a0, 4($s0)
    v1 = lo = (uint64_t)s3 * v0; hi = high32;                   // 0x0055011c: mult $v1, $s3, $v0
    a1 = *(int16_t*)((s0) + 6);                                 // 0x00550120: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x00550124: lb $a2, 3($s0)
    v0 = 0x60 << 16;                                            // 0x00550128: lui $v0, 0x60
    v0 = 0x005ff6e0;  // v0 + -0x920                            // 0x0055012c: addiu $v0, $v0, -0x920
    v0 = v0 + v1;                                               // 0x00550130: addu $v0, $v0, $v1
    func_00545fa0();  // 545fa0                                 // 0x00550134: jal 0x545fa0
    a3 = v0 + 0x56;                                             // 0x00550138: addiu $a3, $v0, 0x56
label_0x55013c:
    a0 = *(int8_t*)(s1);                                        // 0x0055013c: lb $a0, 0($s1)
label_0x550140:
    v1 = *(int8_t*)((s2) + 3);                                  // 0x00550140: lb $v1, 3($s2)
    if (a0 != v1) goto label_0x550154;                          // 0x00550144: bne $a0, $v1, 0x550154
    v1 = 1;                                                     // 0x00550148: addiu $v1, $zero, 1
    goto label_0x550164;                                        // 0x0055014c: b 0x550164
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x00550150: sb $v1, 1($s2)
label_0x550154:
    goto label_0x550164;                                        // 0x00550154: b 0x550164
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x00550158: sb $zero, 1($s2)
label_0x55015c:
    func_00549300();  // 549300                                 // 0x0055015c: jal 0x549300
    /* nop */                                                   // 0x00550160: nop 
label_0x550164:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00550164: ld $ra, 0x40($sp)
label_0x550168:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00550168: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055016c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00550170: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00550174: lq $s0, 0($sp)
    return;                                                     // 0x00550178: jr $ra
    sp = sp + 0x50;                                             // 0x0055017c: addiu $sp, $sp, 0x50
}