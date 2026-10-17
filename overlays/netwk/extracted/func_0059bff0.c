void func_0059bff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0059bff0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059bff4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059bff8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059bffc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c000: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059c004: sq $s0, 0($sp)
    s3 = *(int32_t*)((a0) + 4);                                 // 0x0059c008: lw $s3, 4($a0)
    if (s3 == 0) goto label_0x59c020;                           // 0x0059c00c: beqz $s3, 0x59c020
    s0 = a0;                                                    // 0x0059c010: move $s0, $a0
    a1 = *(int16_t*)(s3);                                       // 0x0059c014: lh $a1, 0($s3)
    if (a1 != 0) goto label_0x59c030;                           // 0x0059c018: bnez $a1, 0x59c030
    /* nop */                                                   // 0x0059c01c: nop 
label_0x59c020:
    func_0059c1b0();  // 59c1b0                                 // 0x0059c020: jal 0x59c1b0
    a0 = *(int16_t*)(s0);                                       // 0x0059c024: lh $a0, 0($s0)
    goto label_0x59c154;                                        // 0x0059c028: b 0x59c154
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059c02c: ld $ra, 0x40($sp)
label_0x59c030:
    a0 = *(int64_t*)((s3) + 8);                                 // 0x0059c030: ld $a0, 8($s3)
    v0 = -1;                                                    // 0x0059c034: addiu $v0, $zero, -1
    v0 = (uint128_t)0 << 64 | (uint64_t)v0;  // pack two 64-bit // 0x0059c038: pcpyld $v0, $zero, $v0
    if (a0 != v0) goto label_0x59c084;                          // 0x0059c03c: bne $a0, $v0, 0x59c084
    /* nop */                                                   // 0x0059c040: nop 
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x0059c044: lbu $v1, 2($s3)
    v0 = 0x1f;                                                  // 0x0059c048: addiu $v0, $zero, 0x1f
    if (v1 != v0) goto label_0x59c020;                          // 0x0059c04c: bne $v1, $v0, 0x59c020
    /* nop */                                                   // 0x0059c050: nop 
    v1 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059c054: lw $v1, -0x5d14($gp)
    v0 = 0x69 << 16;                                            // 0x0059c058: lui $v0, 0x69
    v0 = 0x006951d0;  // v0 + 0x51d0                            // 0x0059c05c: addiu $v0, $v0, 0x51d0
    a2 = 0x68 << 16;                                            // 0x0059c060: lui $a2, 0x68
    a2 = 0x00683080;  // a2 + 0x3080                            // 0x0059c064: addiu $a2, $a2, 0x3080
    a3 = sp + 0x5c;                                             // 0x0059c068: addiu $a3, $sp, 0x5c
    func_005986d0();  // 5986d0                                 // 0x0059c06c: jal 0x5986d0
    a0 = v0 + v1;                                               // 0x0059c070: addu $a0, $v0, $v1
    if (v0 > 0) goto label_0x59c0a4;                            // 0x0059c074: bgtz $v0, 0x59c0a4
    /* nop */                                                   // 0x0059c078: nop 
    goto label_0x59c020;                                        // 0x0059c07c: b 0x59c020
    /* nop */                                                   // 0x0059c080: nop 
label_0x59c084:
    a1 = *(uint8_t*)((s3) + 2);                                 // 0x0059c084: lbu $a1, 2($s3)
    a3 = 0x68 << 16;                                            // 0x0059c088: lui $a3, 0x68
    a2 = *(uint8_t*)((s3) + 3);                                 // 0x0059c08c: lbu $a2, 3($s3)
    a3 = 0x00683080;  // a3 + 0x3080                            // 0x0059c090: addiu $a3, $a3, 0x3080
    func_00597560();  // 597560                                 // 0x0059c094: jal 0x597560
    t0 = sp + 0x5c;                                             // 0x0059c098: addiu $t0, $sp, 0x5c
    if (v0 <= 0) goto label_0x59c020;                           // 0x0059c09c: blez $v0, 0x59c020
    /* nop */                                                   // 0x0059c0a0: nop 
label_0x59c0a4:
    s1 = 0x68 << 16;                                            // 0x0059c0a4: lui $s1, 0x68
    s2 = 0;                                                     // 0x0059c0a8: move $s2, $zero
    s0 = 0;                                                     // 0x0059c0ac: move $s0, $zero
    goto label_0x59c144;                                        // 0x0059c0b0: b 0x59c144
    s1 = 0x00683080;  // s1 + 0x3080                            // 0x0059c0b4: addiu $s1, $s1, 0x3080
label_0x59c0b8:
    a2 = *(int16_t*)(s3);                                       // 0x0059c0b8: lh $a2, 0($s3)
    a0 = s1;                                                    // 0x0059c0bc: move $a0, $s1
    a1 = s3;                                                    // 0x0059c0c0: move $a1, $s3
    a3 = sp + 0x58;                                             // 0x0059c0c4: addiu $a3, $sp, 0x58
    func_0059c200();  // 59c200                                 // 0x0059c0c8: jal 0x59c200
    t0 = sp + 0x54;                                             // 0x0059c0cc: addiu $t0, $sp, 0x54
    if (v0 != 0) goto label_0x59c0e8;                           // 0x0059c0d0: bnez $v0, 0x59c0e8
    a0 = s0;                                                    // 0x0059c0d4: move $a0, $s0
    func_0059d9e0();  // 59d9e0                                 // 0x0059c0d8: jal 0x59d9e0
    /* nop */                                                   // 0x0059c0dc: nop 
    goto label_0x59c150;                                        // 0x0059c0e0: b 0x59c150
    v0 = 0;                                                     // 0x0059c0e4: move $v0, $zero
label_0x59c0e8:
    if (s0 != 0) goto label_0x59c0fc;                           // 0x0059c0e8: bnez $s0, 0x59c0fc
    /* nop */                                                   // 0x0059c0ec: nop 
    s2 = *(int32_t*)((sp) + 0x54);                              // 0x0059c0f0: lw $s2, 0x54($sp)
    goto label_0x59c108;                                        // 0x0059c0f4: b 0x59c108
    s0 = *(int32_t*)((sp) + 0x58);                              // 0x0059c0f8: lw $s0, 0x58($sp)
label_0x59c0fc:
    v0 = *(int32_t*)((sp) + 0x58);                              // 0x0059c0fc: lw $v0, 0x58($sp)
    *(uint32_t*)((s2) + 0x10) = v0;                             // 0x0059c100: sw $v0, 0x10($s2)
    s2 = *(int32_t*)((sp) + 0x54);                              // 0x0059c104: lw $s2, 0x54($sp)
label_0x59c108:
    s1 = s1 + 5;                                                // 0x0059c108: addiu $s1, $s1, 5
label_0x59c10c:
    v0 = *(uint8_t*)(s1);                                       // 0x0059c10c: lbu $v0, 0($s1)
    s1 = s1 + 1;                                                // 0x0059c110: addiu $s1, $s1, 1
    /* nop */                                                   // 0x0059c114: nop 
    /* nop */                                                   // 0x0059c118: nop 
    /* nop */                                                   // 0x0059c11c: nop 
    if (v0 != 0) goto label_0x59c10c;                           // 0x0059c120: bnez $v0, 0x59c10c
    /* nop */                                                   // 0x0059c124: nop 
    v0 = s1 & 1;                                                // 0x0059c128: andi $v0, $s1, 1
    if (v0 == 0) goto label_0x59c138;                           // 0x0059c12c: beqz $v0, 0x59c138
    /* nop */                                                   // 0x0059c130: nop 
    s1 = s1 + 1;                                                // 0x0059c134: addiu $s1, $s1, 1
label_0x59c138:
    v0 = *(int32_t*)((sp) + 0x5c);                              // 0x0059c138: lw $v0, 0x5c($sp)
    v0 = v0 + -1;                                               // 0x0059c13c: addiu $v0, $v0, -1
    *(uint32_t*)((sp) + 0x5c) = v0;                             // 0x0059c140: sw $v0, 0x5c($sp)
label_0x59c144:
    v0 = *(int32_t*)((sp) + 0x5c);                              // 0x0059c144: lw $v0, 0x5c($sp)
    if (v0 > 0) goto label_0x59c0b8;                            // 0x0059c148: bgtz $v0, 0x59c0b8
    v0 = s0;                                                    // 0x0059c14c: move $v0, $s0
label_0x59c150:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059c150: ld $ra, 0x40($sp)
label_0x59c154:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059c154: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059c158: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c15c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c160: lq $s0, 0($sp)
    return;                                                     // 0x0059c164: jr $ra
    sp = sp + 0x60;                                             // 0x0059c168: addiu $sp, $sp, 0x60
}