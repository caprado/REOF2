void func_006ddfb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ddfb0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ddfb4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ddfb8: sq $s0, 0($sp)
    func_006de810();  // 6de810                                 // 0x006ddfbc: jal 0x6de810
    s0 = a0;                                                    // 0x006ddfc0: move $s0, $a0
    if (v0 != 0) goto label_0x6de074;                           // 0x006ddfc4: bnez $v0, 0x6de074
    a0 = s0;                                                    // 0x006ddfc8: move $a0, $s0
    func_006de4b0();  // 6de4b0                                 // 0x006ddfcc: jal 0x6de4b0
    /* nop */                                                   // 0x006ddfd0: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x006ddfd4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006ddfd8: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x006ddfdc: andi $v0, $v0, 0xffff
    a0 = 0x75 << 16;                                            // 0x006ddfe0: lui $a0, 0x75
    v0 = v0 & 0xf;                                              // 0x006ddfe4: andi $v0, $v0, 0xf
    g_0024b2a4 = 0;  // Global at 0x0024b2a4 (gp-0x5e4c)        // 0x006ddfe8: sh $zero, -0x5e4c($gp)
    a0 = 0x0074db10;  // a0 + -0x24f0                           // 0x006ddfec: addiu $a0, $a0, -0x24f0
    goto label_0x6de020;                                        // 0x006ddff0: b 0x6de020
    g_0024b29c = v0;  // Global at 0x0024b29c (gp-0x5e54)       // 0x006ddff4: sb $v0, -0x5e54($gp)
label_0x6ddff8:
    v1 = g_0024b29c;  // Global at 0x0024b29c (gp-0x5e54)       // 0x006ddff8: lbu $v1, -0x5e54($gp)
    v0 = s0 + a1;                                               // 0x006ddffc: addu $v0, $s0, $a1
    v1 = v1 << 2;                                               // 0x006de000: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x006de004: addu $v1, $a0, $v1
    v1 = a1 + v1;                                               // 0x006de008: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x006de00c: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x006de010: sb $v1, 8($v0)
    v0 = g_0024b2a4;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006de014: lh $v0, -0x5e4c($gp)
    v0 = v0 + 1;                                                // 0x006de018: addiu $v0, $v0, 1
    g_0024b2a4 = v0;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006de01c: sh $v0, -0x5e4c($gp)
label_0x6de020:
    a1 = g_0024b2a4;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006de020: lh $a1, -0x5e4c($gp)
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006de024: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6ddff8;                           // 0x006de028: bnez $v0, 0x6ddff8
    v0 = 0xff;                                                  // 0x006de02c: addiu $v0, $zero, 0xff
    a0 = 1;                                                     // 0x006de030: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006de034: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006de038: sb $v0, 0xa($s0)
    a0 = v0 & 0xffff;                                           // 0x006de03c: andi $a0, $v0, 0xffff
    v1 = 0x0024a368;  // gp-0x6d88                              // 0x006de040: addiu $v1, $gp, -0x6d88
    a0 = a0 & 3;                                                // 0x006de044: andi $a0, $a0, 3
    a0 = a0 << 1;                                               // 0x006de048: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x006de04c: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006de050: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006de054: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x006de058: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006de05c: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006de060: div $zero, $a0, $v1
    /* nop */                                                   // 0x006de064: nop 
    /* nop */                                                   // 0x006de068: nop 
    v1 = lo;                                                    // 0x006de06c: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006de070: sh $v1, 0xe($s0)
label_0x6de074:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006de074: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006de078: lq $s0, 0($sp)
    return;                                                     // 0x006de07c: jr $ra
    sp = sp + 0x20;                                             // 0x006de080: addiu $sp, $sp, 0x20
}