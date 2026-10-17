void func_00563000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00563000: addiu $sp, $sp, -0x60
    a0 = 0x57 << 16;                                            // 0x00563004: lui $a0, 0x57
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00563008: sd $ra, 0x40($sp)
    a0 = 0x0056b170;  // a0 + -0x4e90                           // 0x0056300c: addiu $a0, $a0, -0x4e90
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00563010: sq $s3, 0x30($sp)
    a1 = 7;                                                     // 0x00563014: addiu $a1, $zero, 7
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00563018: sq $s2, 0x20($sp)
    a2 = -1;                                                    // 0x0056301c: addiu $a2, $zero, -1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00563020: sq $s1, 0x10($sp)
    func_0055f750();  // 55f750                                 // 0x00563024: jal 0x55f750
    *(vec128_t*)(sp) = s0;                                      // 0x00563028: sq $s0, 0($sp)
    s0 = 0;                                                     // 0x0056302c: move $s0, $zero
    v1 = s0 << 1;                                               // 0x00563030: sll $v1, $s0, 1
label_0x563034:
    v0 = 0x57 << 16;                                            // 0x00563034: lui $v0, 0x57
    v1 = v1 + s0;                                               // 0x00563038: addu $v1, $v1, $s0
    v0 = 0x0056b170;  // v0 + -0x4e90                           // 0x0056303c: addiu $v0, $v0, -0x4e90
    v1 = v1 << 2;                                               // 0x00563040: sll $v1, $v1, 2
    a1 = sp + 0x50;                                             // 0x00563044: addiu $a1, $sp, 0x50
    v0 = v0 + v1;                                               // 0x00563048: addu $v0, $v0, $v1
    a0 = 3;                                                     // 0x0056304c: addiu $a0, $zero, 3
    a2 = v0 + 0x54;                                             // 0x00563050: addiu $a2, $v0, 0x54
label_0x563054:
    v1 = *(int16_t*)(a2);                                       // 0x00563054: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00563058: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x0056305c: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x00563060: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x00563064: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x00563068: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x563054;                            // 0x0056306c: bgtz $a0, 0x563054
    a1 = a1 + 4;                                                // 0x00563070: addiu $a1, $a1, 4
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00563074: lw $v0, -0x6064($gp)
    v0 = *(uint16_t*)((v0) + 4);                                // 0x00563078: lhu $v0, 4($v0)
    if (s0 != v0) goto label_0x56309c;                          // 0x0056307c: bne $s0, $v0, 0x56309c
    /* nop */                                                   // 0x00563080: nop 
    a2 = g_002496b4;  // Global at 0x002496b4 (gp-0x7a3c)       // 0x00563084: lw $a2, -0x7a3c($gp)
    a0 = sp + 0x50;                                             // 0x00563088: addiu $a0, $sp, 0x50
    func_0055f750();  // 55f750                                 // 0x0056308c: jal 0x55f750
    a1 = 1;                                                     // 0x00563090: addiu $a1, $zero, 1
    goto label_0x5630b0;                                        // 0x00563094: b 0x5630b0
    s0 = s0 + 1;                                                // 0x00563098: addiu $s0, $s0, 1
label_0x56309c:
    a2 = g_002496b0;  // Global at 0x002496b0 (gp-0x7a40)       // 0x0056309c: lw $a2, -0x7a40($gp)
    a0 = sp + 0x50;                                             // 0x005630a0: addiu $a0, $sp, 0x50
    func_0055f750();  // 55f750                                 // 0x005630a4: jal 0x55f750
    a1 = 1;                                                     // 0x005630a8: addiu $a1, $zero, 1
    s0 = s0 + 1;                                                // 0x005630ac: addiu $s0, $s0, 1
label_0x5630b0:
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x005630b0: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x563034;                           // 0x005630b4: bnez $v0, 0x563034
    v1 = s0 << 1;                                               // 0x005630b8: sll $v1, $s0, 1
    func_001c1e80();  // 1c1e80                                 // 0x005630bc: jal 0x1c1e80
    /* nop */                                                   // 0x005630c0: nop 
    s2 = v0;                                                    // 0x005630c4: move $s2, $v0
    func_001b5010();  // 1b5010                                 // 0x005630c8: jal 0x1b5010
    a0 = -2;                                                    // 0x005630cc: addiu $a0, $zero, -2
    func_001b4fd0();  // 1b4fd0                                 // 0x005630d0: jal 0x1b4fd0
    a0 = 0x18;                                                  // 0x005630d4: addiu $a0, $zero, 0x18
    func_001b5040();  // 1b5040                                 // 0x005630d8: jal 0x1b5040
    a0 = 0;                                                     // 0x005630dc: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x005630e0: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x005630e4: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005630e8: ori $a0, $v0, 0x8080
    func_001b6150();  // 1b6150                                 // 0x005630ec: jal 0x1b6150
    a0 = *(int32_t*)(s2);                                       // 0x005630f0: lw $a0, 0($s2)
    v1 = v0 << 1;                                               // 0x005630f4: sll $v1, $v0, 1
    a0 = 0x280;                                                 // 0x005630f8: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x005630fc: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x00563100: sll $v0, $v0, 2
    v0 = a0 - v0;                                               // 0x00563104: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x563118;                           // 0x00563108: bgez $v0, 0x563118
    a0 = v0 >> 1;                                               // 0x0056310c: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x00563110: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x00563114: sra $a0, $v0, 1
label_0x563118:
    at = 0x57 << 16;                                            // 0x00563118: lui $at, 0x57
    func_001b4ff0();  // 1b4ff0                                 // 0x0056311c: jal 0x1b4ff0
    a1 = g_0056b132;  // Global at 0x0056b132                   // 0x00563120: lh $a1, -0x4ece($at)
    func_001b5090();  // 1b5090                                 // 0x00563124: jal 0x1b5090
    a0 = *(int32_t*)(s2);                                       // 0x00563128: lw $a0, 0($s2)
    func_001b4fd0();  // 1b4fd0                                 // 0x0056312c: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x00563130: addiu $a0, $zero, 0x14
    s0 = 1;                                                     // 0x00563134: addiu $s0, $zero, 1
label_0x563138:
    v0 = 0x57 << 16;                                            // 0x00563138: lui $v0, 0x57
    v1 = s0 << 2;                                               // 0x0056313c: sll $v1, $s0, 2
    v0 = 0x0056b130;  // v0 + -0x4ed0                           // 0x00563140: addiu $v0, $v0, -0x4ed0
    s1 = s2 + v1;                                               // 0x00563144: addu $s1, $s2, $v1
    v0 = v0 + v1;                                               // 0x00563148: addu $v0, $v0, $v1
    s3 = *(int16_t*)((v0) + 2);                                 // 0x0056314c: lh $s3, 2($v0)
    func_001b6150();  // 1b6150                                 // 0x00563150: jal 0x1b6150
    a0 = *(int32_t*)(s1);                                       // 0x00563154: lw $a0, 0($s1)
    v1 = v0 << 2;                                               // 0x00563158: sll $v1, $v0, 2
    a0 = 0x280;                                                 // 0x0056315c: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x00563160: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x00563164: sll $v0, $v0, 1
    v0 = a0 - v0;                                               // 0x00563168: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x56317c;                           // 0x0056316c: bgez $v0, 0x56317c
    a0 = v0 >> 1;                                               // 0x00563170: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x00563174: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x00563178: sra $a0, $v0, 1
label_0x56317c:
    func_001b4ff0();  // 1b4ff0                                 // 0x0056317c: jal 0x1b4ff0
    a1 = s3;                                                    // 0x00563180: move $a1, $s3
    func_001b5090();  // 1b5090                                 // 0x00563184: jal 0x1b5090
    a0 = *(int32_t*)(s1);                                       // 0x00563188: lw $a0, 0($s1)
    s0 = s0 + 1;                                                // 0x0056318c: addiu $s0, $s0, 1
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x00563190: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x563138;                           // 0x00563194: bnez $v0, 0x563138
    /* nop */                                                   // 0x00563198: nop 
    func_001b4fd0();  // 1b4fd0                                 // 0x0056319c: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x005631a0: addiu $a0, $zero, 0x14
    at = 0x57 << 16;                                            // 0x005631a4: lui $at, 0x57
    a0 = g_0056b148;  // Global at 0x0056b148                   // 0x005631a8: lh $a0, -0x4eb8($at)
    at = 0x57 << 16;                                            // 0x005631ac: lui $at, 0x57
    func_001b4ff0();  // 1b4ff0                                 // 0x005631b0: jal 0x1b4ff0
    a1 = g_0056b14a;  // Global at 0x0056b14a                   // 0x005631b4: lh $a1, -0x4eb6($at)
    func_001b5090();  // 1b5090                                 // 0x005631b8: jal 0x1b5090
    a0 = *(int32_t*)((s2) + 0x18);                              // 0x005631bc: lw $a0, 0x18($s2)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005631c0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005631c4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005631c8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005631cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005631d0: lq $s0, 0($sp)
    return;                                                     // 0x005631d4: jr $ra
    sp = sp + 0x60;                                             // 0x005631d8: addiu $sp, $sp, 0x60
}