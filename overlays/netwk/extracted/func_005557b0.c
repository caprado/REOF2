void func_005557b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005557b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005557b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005557b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005557bc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005557c0: move $s1, $a0
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005557c4: lhu $v0, 2($a0)
    if (v0 != 0) goto label_0x5557d8;                           // 0x005557c8: bnez $v0, 0x5557d8
    s0 = 0;                                                     // 0x005557cc: move $s0, $zero
    goto label_0x5558b8;                                        // 0x005557d0: b 0x5558b8
    s0 = 1;                                                     // 0x005557d4: addiu $s0, $zero, 1
label_0x5557d8:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x005557d8: lbu $v1, 2($s1)
    v0 = 1;                                                     // 0x005557dc: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x555808;                          // 0x005557e0: bne $v1, $v0, 0x555808
    /* nop */                                                   // 0x005557e4: nop 
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x005557e8: lbu $a0, 3($s1)
    a1 = 0;                                                     // 0x005557ec: move $a1, $zero
    func_00555240();  // 555240                                 // 0x005557f0: jal 0x555240
    a2 = 0;                                                     // 0x005557f4: move $a2, $zero
    if (v0 == 0) goto label_0x5558b8;                           // 0x005557f8: beqz $v0, 0x5558b8
    /* nop */                                                   // 0x005557fc: nop 
    goto label_0x5558b8;                                        // 0x00555800: b 0x5558b8
    s0 = 1;                                                     // 0x00555804: addiu $s0, $zero, 1
label_0x555808:
    func_005a25a0();  // 5a25a0                                 // 0x00555808: jal 0x5a25a0
    /* nop */                                                   // 0x0055580c: nop 
    a0 = 1;                                                     // 0x00555810: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x555858;                          // 0x00555814: bne $v0, $a0, 0x555858
    /* nop */                                                   // 0x00555818: nop 
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0055581c: lbu $v1, 2($s1)
    v0 = 2;                                                     // 0x00555820: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x555840;                          // 0x00555824: bne $v1, $v0, 0x555840
    /* nop */                                                   // 0x00555828: nop 
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x0055582c: lbu $v0, 3($s1)
    if (v0 != a0) goto label_0x555840;                          // 0x00555830: bne $v0, $a0, 0x555840
    /* nop */                                                   // 0x00555834: nop 
    goto label_0x5558b8;                                        // 0x00555838: b 0x5558b8
    s0 = a0;                                                    // 0x0055583c: move $s0, $a0
label_0x555840:
    func_005556c0();  // 5556c0                                 // 0x00555840: jal 0x5556c0
    a0 = s1;                                                    // 0x00555844: move $a0, $s1
    if (v0 == 0) goto label_0x5558b8;                           // 0x00555848: beqz $v0, 0x5558b8
    /* nop */                                                   // 0x0055584c: nop 
    goto label_0x5558b8;                                        // 0x00555850: b 0x5558b8
    s0 = 1;                                                     // 0x00555854: addiu $s0, $zero, 1
label_0x555858:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555858: lw $v1, -0x5ddc($gp)
    v0 = 2;                                                     // 0x0055585c: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((v1) + 0x21);                              // 0x00555860: lbu $v1, 0x21($v1)
    if (v1 == v0) goto label_0x5558a4;                          // 0x00555864: beq $v1, $v0, 0x5558a4
    v0 = 5;                                                     // 0x00555868: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5558a4;                          // 0x0055586c: beq $v1, $v0, 0x5558a4
    /* nop */                                                   // 0x00555870: nop 
    if (v1 == a0) goto label_0x5558a4;                          // 0x00555874: beq $v1, $a0, 0x5558a4
    v0 = 0xf;                                                   // 0x00555878: addiu $v0, $zero, 0xf
    if (v1 == v0) goto label_0x55588c;                          // 0x0055587c: beq $v1, $v0, 0x55588c
    a0 = s1;                                                    // 0x00555880: move $a0, $s1
    goto label_0x5558bc;                                        // 0x00555884: b 0x5558bc
    v0 = s0;                                                    // 0x00555888: move $v0, $s0
label_0x55588c:
    func_005558d0();  // 5558d0                                 // 0x0055588c: jal 0x5558d0
    /* nop */                                                   // 0x00555890: nop 
    if (v0 == 0) goto label_0x5558b8;                           // 0x00555894: beqz $v0, 0x5558b8
    /* nop */                                                   // 0x00555898: nop 
    goto label_0x5558b8;                                        // 0x0055589c: b 0x5558b8
    s0 = 1;                                                     // 0x005558a0: addiu $s0, $zero, 1
label_0x5558a4:
    v1 = *(uint8_t*)(s1);                                       // 0x005558a4: lbu $v1, 0($s1)
    v0 = 0xe3;                                                  // 0x005558a8: addiu $v0, $zero, 0xe3
    if (v1 != v0) goto label_0x5558b8;                          // 0x005558ac: bne $v1, $v0, 0x5558b8
    /* nop */                                                   // 0x005558b0: nop 
    s0 = 1;                                                     // 0x005558b4: addiu $s0, $zero, 1
label_0x5558b8:
    v0 = s0;                                                    // 0x005558b8: move $v0, $s0
label_0x5558bc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005558bc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005558c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005558c4: lq $s0, 0($sp)
    return;                                                     // 0x005558c8: jr $ra
    sp = sp + 0x30;                                             // 0x005558cc: addiu $sp, $sp, 0x30
}