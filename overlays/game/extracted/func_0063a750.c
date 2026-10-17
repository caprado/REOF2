void func_0063a750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0063a750: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0063a754: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0063a758: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0063a75c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0063a760: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063a764: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0063a768: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0063a76c: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0063a770: move $s1, $zero
    *(float*)((sp) + 0x5c) = FPU_F12;  // Store float           // 0x0063a774: swc1 $f12, 0x5c($sp)
    goto label_0x63a7c0;                                        // 0x0063a778: b 0x63a7c0
    s0 = 0;                                                     // 0x0063a77c: move $s0, $zero
label_0x63a780:
    v0 = 0x48 << 16;                                            // 0x0063a780: lui $v0, 0x48
    a0 = v1 + s0;                                               // 0x0063a784: addu $a0, $v1, $s0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0063a788: addiu $v0, $v0, -0x42d0
    a0 = a0 << 8;                                               // 0x0063a78c: sll $a0, $a0, 8
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x0063a790: lbu $v1, 3($s3)
    a1 = v0 + a0;                                               // 0x0063a794: addu $a1, $v0, $a0
    v0 = *(uint8_t*)((a1) + 3);                                 // 0x0063a798: lbu $v0, 3($a1)
    if (v1 == v0) goto label_0x63a7bc;                          // 0x0063a79c: beq $v1, $v0, 0x63a7bc
    a0 = s3;                                                    // 0x0063a7a0: move $a0, $s3
    a2 = sp + 0x5c;                                             // 0x0063a7a4: addiu $a2, $sp, 0x5c
    func_0063a470();  // 63a470                                 // 0x0063a7a8: jal 0x63a470
    a3 = s2;                                                    // 0x0063a7ac: move $a3, $s2
    if (v0 == 0) goto label_0x63a7bc;                           // 0x0063a7b0: beqz $v0, 0x63a7bc
    /* nop */                                                   // 0x0063a7b4: nop 
    s1 = v0;                                                    // 0x0063a7b8: move $s1, $v0
label_0x63a7bc:
    s0 = s0 + 1;                                                // 0x0063a7bc: addiu $s0, $s0, 1
label_0x63a7c0:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0063a7c0: lw $v0, -0x6124($gp)
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x0063a7c4: sltu $v0, $s0, $v0
    if (v0 != 0) goto label_0x63a780;                           // 0x0063a7c8: bnez $v0, 0x63a780
    v1 = s0 << 4;                                               // 0x0063a7cc: sll $v1, $s0, 4
    goto label_0x63a7f8;                                        // 0x0063a7d0: b 0x63a7f8
    s0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x0063a7d4: lw $s0, -0x6134($gp)
label_0x63a7d8:
    a1 = s0;                                                    // 0x0063a7d8: move $a1, $s0
    a2 = sp + 0x5c;                                             // 0x0063a7dc: addiu $a2, $sp, 0x5c
    func_0063a470();  // 63a470                                 // 0x0063a7e0: jal 0x63a470
    a3 = s2;                                                    // 0x0063a7e4: move $a3, $s2
    if (v0 == 0) goto label_0x63a7f4;                           // 0x0063a7e8: beqz $v0, 0x63a7f4
    /* nop */                                                   // 0x0063a7ec: nop 
    s1 = v0;                                                    // 0x0063a7f0: move $s1, $v0
label_0x63a7f4:
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x0063a7f4: lw $s0, 0x1c($s0)
label_0x63a7f8:
    if (s0 != 0) goto label_0x63a7d8;                           // 0x0063a7f8: bnez $s0, 0x63a7d8
    a0 = s3;                                                    // 0x0063a7fc: move $a0, $s3
    v0 = s1;                                                    // 0x0063a800: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0063a804: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0063a808: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0063a80c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063a810: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063a814: lq $s0, 0($sp)
    return;                                                     // 0x0063a818: jr $ra
    sp = sp + 0x60;                                             // 0x0063a81c: addiu $sp, $sp, 0x60
}