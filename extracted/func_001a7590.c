void func_001a7590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x2a << 16;                                            // 0x001a7590: lui $at, 0x2a
    v0 = 0x2a << 16;                                            // 0x001a7594: lui $v0, 0x2a
    a1 = g_002a0f70;  // Global at 0x002a0f70                   // 0x001a7598: lw $a1, 0xf70($at)
    v0 = 0x002a0f80;  // v0 + 0xf80                             // 0x001a759c: addiu $v0, $v0, 0xf80
    v1 = a1 << 1;                                               // 0x001a75a0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x001a75a4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x001a75a8: sll $v1, $v1, 2
    a1 = v0 + v1;                                               // 0x001a75ac: addu $a1, $v0, $v1
    v0 = *(int32_t*)(a1);                                       // 0x001a75b0: lw $v0, 0($a1)
    if (v0 < 0) goto label_0x1a75c4;                            // 0x001a75b4: bltz $v0, 0x1a75c4
    v1 = a0 & 0xff;                                             // 0x001a75b8: andi $v1, $a0, 0xff
    goto label_0x1a7608;                                        // 0x001a75bc: b 0x1a7608
    v0 = -1;                                                    // 0x001a75c0: addiu $v0, $zero, -1
label_0x1a75c4:
    v0 = 0x4a00 << 16;                                          // 0x001a75c4: lui $v0, 0x4a00
    v1 = v1 << 0x10;                                            // 0x001a75c8: sll $v1, $v1, 0x10
    at = 0x2a << 16;                                            // 0x001a75cc: lui $at, 0x2a
    v1 = (int64_t)v1 << 0x28;                                   // 0x001a75d0: dsll32 $v1, $v1, 8
    v1 = (uint64_t)v1 >> 0x28;                                  // 0x001a75d4: dsrl32 $v1, $v1, 8
    v0 = v1 | v0;                                               // 0x001a75d8: or $v0, $v1, $v0
    *(uint32_t*)(a1) = v0;                                      // 0x001a75dc: sw $v0, 0($a1)
    v0 = g_002a0f70;  // Global at 0x002a0f70                   // 0x001a75e0: lw $v0, 0xf70($at)
    v1 = v0 + 1;                                                // 0x001a75e4: addiu $v1, $v0, 1
    if (v1 >= 0) goto label_0x1a75fc;                           // 0x001a75e8: bgez $v1, 0x1a75fc
    v0 = v1 & 0x1f;                                             // 0x001a75ec: andi $v0, $v1, 0x1f
    if (v0 == 0) goto label_0x1a75fc;                           // 0x001a75f0: beqz $v0, 0x1a75fc
    /* nop */                                                   // 0x001a75f4: nop 
    v0 = v0 + -0x20;                                            // 0x001a75f8: addiu $v0, $v0, -0x20
label_0x1a75fc:
    at = 0x2a << 16;                                            // 0x001a75fc: lui $at, 0x2a
    g_002a0f70 = v0;  // Global at 0x002a0f70                   // 0x001a7600: sw $v0, 0xf70($at)
    v0 = 0;                                                     // 0x001a7604: move $v0, $zero
label_0x1a7608:
    return;                                                     // 0x001a7608: jr $ra
}