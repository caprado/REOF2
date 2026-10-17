void func_0059efa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0059efa0: addiu $sp, $sp, -0x60
    v0 = 0xf;                                                   // 0x0059efa4: addiu $v0, $zero, 0xf
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059efa8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059efac: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059efb0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059efb4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059efb8: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + -4);                                // 0x0059efbc: lw $v1, -4($a0)
    s3 = *(int32_t*)((a0) + 4);                                 // 0x0059efc0: lw $s3, 4($a0)
    if (v1 != v0) goto label_0x59efd4;                          // 0x0059efc4: bne $v1, $v0, 0x59efd4
    a3 = *(int32_t*)(a0);                                       // 0x0059efc8: lw $a3, 0($a0)
    goto label_0x59efd8;                                        // 0x0059efcc: b 0x59efd8
    v0 = 0x4100;                                                // 0x0059efd0: addiu $v0, $zero, 0x4100
label_0x59efd4:
    v0 = 0x4000;                                                // 0x0059efd4: addiu $v0, $zero, 0x4000
label_0x59efd8:
    a1 = 0x68 << 16;                                            // 0x0059efd8: lui $a1, 0x68
    v1 = 0x68 << 16;                                            // 0x0059efdc: lui $v1, 0x68
    a2 = v0 & 0xffff;                                           // 0x0059efe0: andi $a2, $v0, 0xffff
    a1 = 0x00683080;  // a1 + 0x3080                            // 0x0059efe4: addiu $a1, $a1, 0x3080
    s1 = 0;                                                     // 0x0059efe8: move $s1, $zero
    goto label_0x59f008;                                        // 0x0059efec: b 0x59f008
    v1 = 0x00683480;  // v1 + 0x3480                            // 0x0059eff0: addiu $v1, $v1, 0x3480
label_0x59eff4:
    a3 = a3 + 1;                                                // 0x0059eff4: addiu $a3, $a3, 1
    v0 = v0 | a2;                                               // 0x0059eff8: or $v0, $v0, $a2
    s1 = s1 + 1;                                                // 0x0059effc: addiu $s1, $s1, 1
    *(uint16_t*)(a1) = v0;                                      // 0x0059f000: sh $v0, 0($a1)
    a1 = a1 + 2;                                                // 0x0059f004: addiu $a1, $a1, 2
label_0x59f008:
    a0 = *(uint8_t*)(a3);                                       // 0x0059f008: lbu $a0, 0($a3)
    v0 = ((unsigned)0 < (unsigned)a0) ? 1 : 0;                  // 0x0059f00c: sltu $v0, $zero, $a0
    v0 = v0 ^ 1;                                                // 0x0059f010: xori $v0, $v0, 1
    if (v0 != 0) goto label_0x59f028;                           // 0x0059f014: bnez $v0, 0x59f028
    s0 = 0x68 << 16;                                            // 0x0059f018: lui $s0, 0x68
    v0 = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x0059f01c: sltu $v0, $a1, $v1
    if (v0 != 0) goto label_0x59eff4;                           // 0x0059f020: bnez $v0, 0x59eff4
    v0 = a0 & 0xff;                                             // 0x0059f024: andi $v0, $a0, 0xff
label_0x59f028:
    goto label_0x59f0d8;                                        // 0x0059f028: b 0x59f0d8
    s0 = 0x00683080;  // s0 + 0x3080                            // 0x0059f02c: addiu $s0, $s0, 0x3080
label_0x59f030:
    a1 = s1;                                                    // 0x0059f030: move $a1, $s1
    a2 = sp + 0x5c;                                             // 0x0059f034: addiu $a2, $sp, 0x5c
    func_0059e770();  // 59e770                                 // 0x0059f038: jal 0x59e770
    a3 = sp + 0x58;                                             // 0x0059f03c: addiu $a3, $sp, 0x58
    if (v0 > 0) goto label_0x59f080;                            // 0x0059f040: bgtz $v0, 0x59f080
    v1 = v0 << 1;                                               // 0x0059f044: sll $v1, $v0, 1
    v1 = -1;                                                    // 0x0059f048: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x59f078;                          // 0x0059f04c: beq $v0, $v1, 0x59f078
    /* nop */                                                   // 0x0059f050: nop 
    v0 = 0x68 << 16;                                            // 0x0059f054: lui $v0, 0x68
    v0 = 0x00683080;  // v0 + 0x3080                            // 0x0059f058: addiu $v0, $v0, 0x3080
    v1 = s0 - v0;                                               // 0x0059f05c: subu $v1, $s0, $v0
    if (v1 >= 0) goto label_0x59f070;                           // 0x0059f060: bgez $v1, 0x59f070
    v0 = v1 >> 1;                                               // 0x0059f064: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0059f068: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0059f06c: sra $v0, $v0, 1
label_0x59f070:
    goto label_0x59f0e8;                                        // 0x0059f070: b 0x59f0e8
    v0 = v0 + 1;                                                // 0x0059f074: addiu $v0, $v0, 1
label_0x59f078:
    v0 = 1;                                                     // 0x0059f078: addiu $v0, $zero, 1
    v1 = v0 << 1;                                               // 0x0059f07c: sll $v1, $v0, 1
label_0x59f080:
    s1 = s1 - v0;                                               // 0x0059f080: subu $s1, $s1, $v0
    s0 = s0 + v1;                                               // 0x0059f084: addu $s0, $s0, $v1
    goto label_0x59f0c8;                                        // 0x0059f088: b 0x59f0c8
    s2 = sp + 0x5c;                                             // 0x0059f08c: addiu $s2, $sp, 0x5c
label_0x59f090:
    a0 = *(uint16_t*)(s2);                                      // 0x0059f090: lhu $a0, 0($s2)
    func_0059d670();  // 59d670                                 // 0x0059f094: jal 0x59d670
    s2 = s2 + 2;                                                // 0x0059f098: addiu $s2, $s2, 2
    v1 = v0 & 0xffff;                                           // 0x0059f09c: andi $v1, $v0, 0xffff
    v0 = 0 | 0x82f2;                                            // 0x0059f0a0: ori $v0, $zero, 0x82f2
    if (v1 != v0) goto label_0x59f0b4;                          // 0x0059f0a4: bne $v1, $v0, 0x59f0b4
    /* nop */                                                   // 0x0059f0a8: nop 
    v0 = 0 | 0x8394;                                            // 0x0059f0ac: ori $v0, $zero, 0x8394
    v1 = v0 & 0xffff;                                           // 0x0059f0b0: andi $v1, $v0, 0xffff
label_0x59f0b4:
    v0 = v1 & 0xffff;                                           // 0x0059f0b4: andi $v0, $v1, 0xffff
    v0 = v0 >> 8;                                               // 0x0059f0b8: sra $v0, $v0, 8
    *(uint8_t*)(s3) = v0;                                       // 0x0059f0bc: sb $v0, 0($s3)
    *(uint8_t*)((s3) + 1) = v1;                                 // 0x0059f0c0: sb $v1, 1($s3)
    s3 = s3 + 2;                                                // 0x0059f0c4: addiu $s3, $s3, 2
label_0x59f0c8:
    v1 = *(int32_t*)((sp) + 0x58);                              // 0x0059f0c8: lw $v1, 0x58($sp)
    v0 = v1 + -1;                                               // 0x0059f0cc: addiu $v0, $v1, -1
    if (v1 != 0) goto label_0x59f090;                           // 0x0059f0d0: bnez $v1, 0x59f090
    *(uint32_t*)((sp) + 0x58) = v0;                             // 0x0059f0d4: sw $v0, 0x58($sp)
label_0x59f0d8:
    if (s1 > 0) goto label_0x59f030;                            // 0x0059f0d8: bgtz $s1, 0x59f030
    a0 = s0;                                                    // 0x0059f0dc: move $a0, $s0
    *(uint8_t*)(s3) = 0;                                        // 0x0059f0e0: sb $zero, 0($s3)
    v0 = 0;                                                     // 0x0059f0e4: move $v0, $zero
label_0x59f0e8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059f0e8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059f0ec: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059f0f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059f0f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059f0f8: lq $s0, 0($sp)
    return;                                                     // 0x0059f0fc: jr $ra
    sp = sp + 0x60;                                             // 0x0059f100: addiu $sp, $sp, 0x60
}