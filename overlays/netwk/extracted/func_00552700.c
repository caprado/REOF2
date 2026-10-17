void func_00552700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x00552700: addiu $sp, $sp, -0x170
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00552704: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00552708: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055270c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00552710: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00552714: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00552718: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0055271c: sq $s0, 0($sp)
    a1 = a2;                                                    // 0x00552720: move $a1, $a2
    s0 = sp + 0x50;                                             // 0x00552724: addiu $s0, $sp, 0x50
    *(uint8_t*)((sp) + 0xd0) = 0;                               // 0x00552728: sb $zero, 0xd0($sp)
    func_0010ac68();  // 10ac68                                 // 0x0055272c: jal 0x10ac68
    a0 = s0;                                                    // 0x00552730: move $a0, $s0
    a1 = 0x5f << 16;                                            // 0x00552734: lui $a1, 0x5f
    a0 = s0;                                                    // 0x00552738: move $a0, $s0
    func_0010b4b0();  // 10b4b0                                 // 0x0055273c: jal 0x10b4b0
    a1 = 0x005f1398;  // a1 + 0x1398                            // 0x00552740: addiu $a1, $a1, 0x1398
    if (v0 == 0) goto label_0x5527c8;                           // 0x00552744: beqz $v0, 0x5527c8
    s1 = v0;                                                    // 0x00552748: move $s1, $v0
    a1 = s0;                                                    // 0x0055274c: move $a1, $s0
    a0 = sp + 0xd0;                                             // 0x00552750: addiu $a0, $sp, 0xd0
    func_0010a860();  // 10a860                                 // 0x00552754: jal 0x10a860
    *(uint8_t*)(s1) = 0;                                        // 0x00552758: sb $zero, 0($s1)
    a1 = 0x5f << 16;                                            // 0x0055275c: lui $a1, 0x5f
    a0 = sp + 0xd0;                                             // 0x00552760: addiu $a0, $sp, 0xd0
    func_0010a860();  // 10a860                                 // 0x00552764: jal 0x10a860
    a1 = 0x005f13a0;  // a1 + 0x13a0                            // 0x00552768: addiu $a1, $a1, 0x13a0
    a1 = 0x5f << 16;                                            // 0x0055276c: lui $a1, 0x5f
    a0 = sp + 0x150;                                            // 0x00552770: addiu $a0, $sp, 0x150
    a1 = 0x005f1338;  // a1 + 0x1338                            // 0x00552774: addiu $a1, $a1, 0x1338
    func_0010ac68();  // 10ac68                                 // 0x00552778: jal 0x10ac68
    s0 = s1 + 2;                                                // 0x0055277c: addiu $s0, $s1, 2
    at = 0x31 << 16;                                            // 0x00552780: lui $at, 0x31
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x00552784: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x5527a4;                           // 0x00552788: bnez $v0, 0x5527a4
    a0 = sp + 0x160;                                            // 0x0055278c: addiu $a0, $sp, 0x160
    a0 = sp + 0x150;                                            // 0x00552790: addiu $a0, $sp, 0x150
    func_001c2590();  // 1c2590                                 // 0x00552794: jal 0x1c2590
    a1 = sp + 0x160;                                            // 0x00552798: addiu $a1, $sp, 0x160
    goto label_0x5527b0;                                        // 0x0055279c: b 0x5527b0
    a0 = sp + 0xd0;                                             // 0x005527a0: addiu $a0, $sp, 0xd0
label_0x5527a4:
    func_0010ac68();  // 10ac68                                 // 0x005527a4: jal 0x10ac68
    a1 = sp + 0x150;                                            // 0x005527a8: addiu $a1, $sp, 0x150
    a0 = sp + 0xd0;                                             // 0x005527ac: addiu $a0, $sp, 0xd0
label_0x5527b0:
    func_0010a860();  // 10a860                                 // 0x005527b0: jal 0x10a860
    a1 = sp + 0x160;                                            // 0x005527b4: addiu $a1, $sp, 0x160
    a1 = 0x5f << 16;                                            // 0x005527b8: lui $a1, 0x5f
    a0 = sp + 0xd0;                                             // 0x005527bc: addiu $a0, $sp, 0xd0
    func_0010a860();  // 10a860                                 // 0x005527c0: jal 0x10a860
    a1 = 0x005f13a8;  // a1 + 0x13a8                            // 0x005527c4: addiu $a1, $a1, 0x13a8
label_0x5527c8:
    a1 = s0;                                                    // 0x005527c8: move $a1, $s0
    func_0010a860();  // 10a860                                 // 0x005527cc: jal 0x10a860
    a0 = sp + 0xd0;                                             // 0x005527d0: addiu $a0, $sp, 0xd0
    a0 = (int64_t)s3 << 0x30;                                   // 0x005527d4: dsll32 $a0, $s3, 0x10
    a1 = (int64_t)s2 << 0x30;                                   // 0x005527d8: dsll32 $a1, $s2, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005527dc: dsra32 $a0, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005527e0: dsra32 $a1, $a1, 0x10
    a2 = sp + 0xd0;                                             // 0x005527e4: addiu $a2, $sp, 0xd0
    func_001c2250();  // 1c2250                                 // 0x005527e8: jal 0x1c2250
    a3 = 0;                                                     // 0x005527ec: move $a3, $zero
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005527f0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005527f4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005527f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005527fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00552800: lq $s0, 0($sp)
    return;                                                     // 0x00552804: jr $ra
    sp = sp + 0x170;                                            // 0x00552808: addiu $sp, $sp, 0x170
}