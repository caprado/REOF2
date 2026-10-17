void func_00560630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00560630: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00560634: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00560638: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056063c: sq $s0, 0($sp)
    v0 = g_0024b090;  // Global at 0x0024b090 (gp-0x6060)       // 0x00560640: lw $v0, -0x6060($gp)
    s0 = 0x57 << 16;                                            // 0x00560644: lui $s0, 0x57
    v0 = *(int8_t*)(v0);                                        // 0x00560648: lb $v0, 0($v0)
    at = (v0 < 0xb) ? 1 : 0;                                    // 0x0056064c: slti $at, $v0, 0xb
    if (at != 0) goto label_0x560684;                           // 0x00560650: bnez $at, 0x560684
    s0 = 0x0056adc0;  // s0 + -0x5240                           // 0x00560654: addiu $s0, $s0, -0x5240
    s1 = 0;                                                     // 0x00560658: move $s1, $zero
label_0x56065c:
    a0 = s0;                                                    // 0x0056065c: move $a0, $s0
    a1 = 1;                                                     // 0x00560660: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x00560664: jal 0x55f750
    a2 = -1;                                                    // 0x00560668: addiu $a2, $zero, -1
    s1 = s1 + 1;                                                // 0x0056066c: addiu $s1, $s1, 1
    v0 = (s1 < 6) ? 1 : 0;                                      // 0x00560670: slti $v0, $s1, 6
    if (v0 != 0) goto label_0x56065c;                           // 0x00560674: bnez $v0, 0x56065c
    s0 = s0 + 0xc;                                              // 0x00560678: addiu $s0, $s0, 0xc
    goto label_0x5606ac;                                        // 0x0056067c: b 0x5606ac
    a0 = -2;                                                    // 0x00560680: addiu $a0, $zero, -2
label_0x560684:
    s1 = 0;                                                     // 0x00560684: move $s1, $zero
label_0x560688:
    a0 = s0;                                                    // 0x00560688: move $a0, $s0
    a1 = 1;                                                     // 0x0056068c: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x00560690: jal 0x55f750
    a2 = -1;                                                    // 0x00560694: addiu $a2, $zero, -1
    s1 = s1 + 1;                                                // 0x00560698: addiu $s1, $s1, 1
    v0 = (s1 < 0xf) ? 1 : 0;                                    // 0x0056069c: slti $v0, $s1, 0xf
    if (v0 != 0) goto label_0x560688;                           // 0x005606a0: bnez $v0, 0x560688
    s0 = s0 + 0xc;                                              // 0x005606a4: addiu $s0, $s0, 0xc
    a0 = -2;                                                    // 0x005606a8: addiu $a0, $zero, -2
label_0x5606ac:
    func_001b5010();  // 1b5010                                 // 0x005606ac: jal 0x1b5010
    /* nop */                                                   // 0x005606b0: nop 
    func_001b4fd0();  // 1b4fd0                                 // 0x005606b4: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x005606b8: addiu $a0, $zero, 0x14
    func_001b5040();  // 1b5040                                 // 0x005606bc: jal 0x1b5040
    a0 = 0;                                                     // 0x005606c0: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x005606c4: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x005606c8: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005606cc: ori $a0, $v0, 0x8080
    func_001c19e0();  // 1c19e0                                 // 0x005606d0: jal 0x1c19e0
    a0 = 0x10;                                                  // 0x005606d4: addiu $a0, $zero, 0x10
    a0 = *(int32_t*)(v0);                                       // 0x005606d8: lw $a0, 0($v0)
    func_001b6150();  // 1b6150                                 // 0x005606dc: jal 0x1b6150
    s0 = v0;                                                    // 0x005606e0: move $s0, $v0
    v1 = v0 << 2;                                               // 0x005606e4: sll $v1, $v0, 2
    a0 = 0x280;                                                 // 0x005606e8: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x005606ec: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x005606f0: sll $v0, $v0, 1
    v0 = a0 - v0;                                               // 0x005606f4: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x560708;                           // 0x005606f8: bgez $v0, 0x560708
    a0 = v0 >> 1;                                               // 0x005606fc: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x00560700: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x00560704: sra $a0, $v0, 1
label_0x560708:
    func_001b4ff0();  // 1b4ff0                                 // 0x00560708: jal 0x1b4ff0
    a1 = 0x32;                                                  // 0x0056070c: addiu $a1, $zero, 0x32
    func_001b5090();  // 1b5090                                 // 0x00560710: jal 0x1b5090
    a0 = *(int32_t*)(s0);                                       // 0x00560714: lw $a0, 0($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00560718: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056071c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00560720: lq $s0, 0($sp)
    return;                                                     // 0x00560724: jr $ra
    sp = sp + 0x30;                                             // 0x00560728: addiu $sp, $sp, 0x30
}