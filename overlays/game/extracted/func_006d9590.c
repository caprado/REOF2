void func_006d9590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 4);                                 // 0x006d9590: lw $a1, 4($a0)
    v0 = 0x48 << 16;                                            // 0x006d9594: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006d9598: addiu $v0, $v0, -0x42d0
    a0 = *(int32_t*)(a0);                                       // 0x006d959c: lw $a0, 0($a0)
    v1 = a0 << 4;                                               // 0x006d95a0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006d95a4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006d95a8: sll $v1, $v1, 8
    v1 = v0 + v1;                                               // 0x006d95ac: addu $v1, $v0, $v1
    v0 = *(int8_t*)(v1);                                        // 0x006d95b0: lb $v0, 0($v1)
    if (v0 == 0) goto label_0x6d95cc;                           // 0x006d95b4: beqz $v0, 0x6d95cc
    v0 = 0;                                                     // 0x006d95b8: move $v0, $zero
    v0 = *(uint8_t*)((v1) + 0xbb4);                             // 0x006d95bc: lbu $v0, 0xbb4($v1)
    if (v0 != 0) goto label_0x6d95d4;                           // 0x006d95c0: bnez $v0, 0x6d95d4
    v0 = 1;                                                     // 0x006d95c4: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x006d95c8: move $v0, $zero
label_0x6d95cc:
    goto label_0x6d95fc;                                        // 0x006d95cc: b 0x6d95fc
    /* nop */                                                   // 0x006d95d0: nop 
label_0x6d95d4:
    if (a1 == v0) goto label_0x6d95f4;                          // 0x006d95d4: beq $a1, $v0, 0x6d95f4
    /* nop */                                                   // 0x006d95d8: nop 
    if (a1 == 0) goto label_0x6d95ec;                           // 0x006d95dc: beqz $a1, 0x6d95ec
    /* nop */                                                   // 0x006d95e0: nop 
    goto label_0x6d95fc;                                        // 0x006d95e4: b 0x6d95fc
    v0 = 0;                                                     // 0x006d95e8: move $v0, $zero
label_0x6d95ec:
    goto label_0x6d95f8;                                        // 0x006d95ec: b 0x6d95f8
    *(uint8_t*)((v1) + 0x100d) = 0;                             // 0x006d95f0: sb $zero, 0x100d($v1)
label_0x6d95f4:
    *(uint8_t*)((v1) + 0x100d) = v0;                            // 0x006d95f4: sb $v0, 0x100d($v1)
label_0x6d95f8:
    v0 = 0;                                                     // 0x006d95f8: move $v0, $zero
label_0x6d95fc:
    return;                                                     // 0x006d95fc: jr $ra
}