void func_006bf0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bf0c0: addiu $sp, $sp, -0x30
    t0 = 1;                                                     // 0x006bf0c4: addiu $t0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bf0c8: sd $ra, 0x20($sp)
    at = 0x77 << 16;                                            // 0x006bf0cc: lui $at, 0x77
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bf0d0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bf0d4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006bf0d8: move $s1, $a0
    g_0076a604 = t0;  // Global at 0x0076a604                   // 0x006bf0dc: sb $t0, -0x59fc($at)
    v0 = *(uint16_t*)((a0) + 0x32c0);                           // 0x006bf0e0: lhu $v0, 0x32c0($a0)
    v0 = v0 & 0x20;                                             // 0x006bf0e4: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6bf1b8;                           // 0x006bf0e8: beqz $v0, 0x6bf1b8
    s0 = a1;                                                    // 0x006bf0ec: move $s0, $a1
    a3 = *(uint8_t*)((s0) + 1);                                 // 0x006bf0f0: lbu $a3, 1($s0)
    v0 = 0x39 << 16;                                            // 0x006bf0f4: lui $v0, 0x39
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x006bf0f8: addiu $v0, $v0, 0x7b40
    v1 = a3 << 4;                                               // 0x006bf0fc: sll $v1, $a3, 4
    v1 = v1 - a3;                                               // 0x006bf100: subu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x006bf104: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006bf108: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x006bf10c: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x6bf140;                           // 0x006bf110: beqz $v0, 0x6bf140
    /* nop */                                                   // 0x006bf114: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf118: lw $v0, -0x5ec4($gp)
    at = 0x49 << 16;                                            // 0x006bf11c: lui $at, 0x49
    a2 = *(uint16_t*)((s0) + 2);                                // 0x006bf120: lhu $a2, 2($s0)
    a1 = *(uint8_t*)((v0) + 5);                                 // 0x006bf124: lbu $a1, 5($v0)
    func_00660390();  // 660390                                 // 0x006bf128: jal 0x660390
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006bf12c: lbu $a0, 0x12bd($at)
    func_001b7fb0();  // 1b7fb0                                 // 0x006bf130: jal 0x1b7fb0
    /* nop */                                                   // 0x006bf134: nop 
    goto label_0x6bf148;                                        // 0x006bf138: b 0x6bf148
    /* nop */                                                   // 0x006bf13c: nop 
label_0x6bf140:
    func_001b7fc0();  // 1b7fc0                                 // 0x006bf140: jal 0x1b7fc0
    /* nop */                                                   // 0x006bf144: nop 
label_0x6bf148:
    at = 0x39 << 16;                                            // 0x006bf148: lui $at, 0x39
    v0 = g_0038ae34;  // Global at 0x0038ae34                   // 0x006bf14c: lbu $v0, -0x51cc($at)
    v0 = v0 + -1;                                               // 0x006bf150: addiu $v0, $v0, -1
    at = 0x39 << 16;                                            // 0x006bf154: lui $at, 0x39
    func_006c9460();  // 6c9460                                 // 0x006bf158: jal 0x6c9460
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006bf15c: sb $v0, -0x51cc($at)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x006bf160: lbu $a0, 1($s0)
    v0 = 0x39 << 16;                                            // 0x006bf164: lui $v0, 0x39
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x006bf168: addiu $v0, $v0, 0x7b40
    v1 = a0 << 4;                                               // 0x006bf16c: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x006bf170: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006bf174: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006bf178: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x006bf17c: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x6bf1b0;                           // 0x006bf180: beqz $v0, 0x6bf1b0
    /* nop */                                                   // 0x006bf184: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf188: lw $v1, -0x5ec4($gp)
    v0 = 0x48 << 16;                                            // 0x006bf18c: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006bf190: addiu $v0, $v0, -0x42d0
    a1 = 1;                                                     // 0x006bf194: addiu $a1, $zero, 1
    a0 = *(uint8_t*)((v1) + 5);                                 // 0x006bf198: lbu $a0, 5($v1)
    v1 = a0 << 4;                                               // 0x006bf19c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006bf1a0: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006bf1a4: sll $v1, $v1, 8
    func_006bcd40();  // 6bcd40                                 // 0x006bf1a8: jal 0x6bcd40
    a0 = v0 + v1;                                               // 0x006bf1ac: addu $a0, $v0, $v1
label_0x6bf1b0:
    func_006be350();  // 6be350                                 // 0x006bf1b0: jal 0x6be350
    /* nop */                                                   // 0x006bf1b4: nop 
label_0x6bf1b8:
    v0 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006bf1b8: lhu $v0, 0x32c0($s1)
    v0 = v0 & 0x10;                                             // 0x006bf1bc: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6bf1ec;                           // 0x006bf1c0: beqz $v0, 0x6bf1ec
    v0 = 1;                                                     // 0x006bf1c4: addiu $v0, $zero, 1
    func_001b7fc0();  // 1b7fc0                                 // 0x006bf1c8: jal 0x1b7fc0
    /* nop */                                                   // 0x006bf1cc: nop 
    at = 0x39 << 16;                                            // 0x006bf1d0: lui $at, 0x39
    v0 = g_0038ae34;  // Global at 0x0038ae34                   // 0x006bf1d4: lbu $v0, -0x51cc($at)
    v0 = v0 + -1;                                               // 0x006bf1d8: addiu $v0, $v0, -1
    at = 0x39 << 16;                                            // 0x006bf1dc: lui $at, 0x39
    func_006c9460();  // 6c9460                                 // 0x006bf1e0: jal 0x6c9460
    g_0038ae34 = v0;  // Global at 0x0038ae34                   // 0x006bf1e4: sb $v0, -0x51cc($at)
    v0 = 0;                                                     // 0x006bf1e8: move $v0, $zero
label_0x6bf1ec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bf1ec: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bf1f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bf1f4: lq $s0, 0($sp)
    return;                                                     // 0x006bf1f8: jr $ra
    sp = sp + 0x30;                                             // 0x006bf1fc: addiu $sp, $sp, 0x30
}