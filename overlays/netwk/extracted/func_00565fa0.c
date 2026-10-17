void func_00565fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00565fa0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00565fa4: sd $ra, 0($sp)
    func_00577590();  // 577590                                 // 0x00565fa8: jal 0x577590
    a0 = 6;                                                     // 0x00565fac: addiu $a0, $zero, 6
    a0 = 0x57 << 16;                                            // 0x00565fb0: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00565fb4: jal 0x577960
    a0 = 0x00574c50;  // a0 + 0x4c50                            // 0x00565fb8: addiu $a0, $a0, 0x4c50
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565fbc: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00565fc0: lui $at, 4
    at = 0x0004f97c;  // at | 0xf97c                            // 0x00565fc4: ori $at, $at, 0xf97c
    func_0056fe00();  // 56fe00                                 // 0x00565fc8: jal 0x56fe00
    a0 = v0 + at;                                               // 0x00565fcc: addu $a0, $v0, $at
    if (v0 == 0) goto label_0x5660bc;                           // 0x00565fd0: beqz $v0, 0x5660bc
    /* nop */                                                   // 0x00565fd4: nop 
    v1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00565fd8: lw $v1, -0x5d8c($gp)
    at = 6 << 16;                                               // 0x00565fdc: lui $at, 6
    g_0024b328 = 0;  // Global at 0x0024b328 (gp-0x5dc8)        // 0x00565fe0: sb $zero, -0x5dc8($gp)
    t0 = 4;                                                     // 0x00565fe4: addiu $t0, $zero, 4
    a3 = 5;                                                     // 0x00565fe8: addiu $a3, $zero, 5
    a2 = 2;                                                     // 0x00565fec: addiu $a2, $zero, 2
    a1 = 3;                                                     // 0x00565ff0: addiu $a1, $zero, 3
    a0 = 0xc;                                                   // 0x00565ff4: addiu $a0, $zero, 0xc
    *(uint8_t*)((v1) + 0x11d) = 0;                              // 0x00565ff8: sb $zero, 0x11d($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565ffc: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00566000: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdc4) = 0;                              // 0x00566004: sb $zero, 0xdc4($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566008: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056600c: lui $at, 7
    at = v1 + at;                                               // 0x00566010: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7182) = t0;                           // 0x00566014: sb $t0, -0x7182($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566018: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056601c: lui $at, 7
    at = v1 + at;                                               // 0x00566020: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7181) = a3;                           // 0x00566024: sb $a3, -0x7181($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566028: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056602c: lui $at, 7
    at = v1 + at;                                               // 0x00566030: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717e) = a3;                           // 0x00566034: sb $a3, -0x717e($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566038: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056603c: lui $at, 7
    at = v1 + at;                                               // 0x00566040: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717f) = a3;                           // 0x00566044: sb $a3, -0x717f($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566048: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056604c: lui $at, 7
    at = v1 + at;                                               // 0x00566050: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7180) = a3;                           // 0x00566054: sb $a3, -0x7180($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566058: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056605c: lui $at, 7
    at = v1 + at;                                               // 0x00566060: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717d) = a2;                           // 0x00566064: sb $a2, -0x717d($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566068: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056606c: lui $at, 7
    at = v1 + at;                                               // 0x00566070: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717c) = a1;                           // 0x00566074: sb $a1, -0x717c($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566078: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056607c: lui $at, 7
    at = v1 + at;                                               // 0x00566080: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a0;                           // 0x00566084: sb $a0, -0x717b($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566088: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056608c: lui $at, 7
    at = v1 + at;                                               // 0x00566090: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717a) = a1;                           // 0x00566094: sb $a1, -0x717a($at)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00566098: lw $v1, -0x5d94($gp)
    v1 = *(int8_t*)((v1) + 0x36);                               // 0x0056609c: lb $v1, 0x36($v1)
    if (v1 != 0) goto label_0x5660b0;                           // 0x005660a0: bnez $v1, 0x5660b0
    /* nop */                                                   // 0x005660a4: nop 
    func_00579690();  // 579690                                 // 0x005660a8: jal 0x579690
    /* nop */                                                   // 0x005660ac: nop 
label_0x5660b0:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005660b0: lw $v1, -0x5d94($gp)
    a0 = 1;                                                     // 0x005660b4: addiu $a0, $zero, 1
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x005660b8: sb $a0, 2($v1)
label_0x5660bc:
    ra = *(int64_t*)(sp);                                       // 0x005660bc: ld $ra, 0($sp)
    return;                                                     // 0x005660c0: jr $ra
    sp = sp + 0x10;                                             // 0x005660c4: addiu $sp, $sp, 0x10
}