void func_007db810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007db810: addiu $sp, $sp, -0x30
    v0 = 2;                                                     // 0x007db814: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007db818: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007db81c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007db820: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007db824: move $s1, $a0
    *(uint8_t*)((a0) + 0x100e) = 0;                             // 0x007db828: sb $zero, 0x100e($a0)
    s0 = 0x48 << 16;                                            // 0x007db82c: lui $s0, 0x48
    v1 = *(uint8_t*)((a0) + 0x1024);                            // 0x007db830: lbu $v1, 0x1024($a0)
    if (v1 == v0) goto label_0x7db88c;                          // 0x007db834: beq $v1, $v0, 0x7db88c
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x007db838: addiu $s0, $s0, -0x42d0
    v0 = 1;                                                     // 0x007db83c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7db8ac;                          // 0x007db840: beq $v1, $v0, 0x7db8ac
    /* nop */                                                   // 0x007db844: nop 
    if (v1 == 0) goto label_0x7db858;                           // 0x007db848: beqz $v1, 0x7db858
    /* nop */                                                   // 0x007db84c: nop 
    goto label_0x7db8b0;                                        // 0x007db850: b 0x7db8b0
    a0 = s1;                                                    // 0x007db854: move $a0, $s1
label_0x7db858:
    func_0063d220();  // 63d220                                 // 0x007db858: jal 0x63d220
    a1 = *(uint8_t*)((s1) + 0x10ac);                            // 0x007db85c: lbu $a1, 0x10ac($s1)
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007db860: lbu $v1, 0x54b($s1)
    v0 = 0x15;                                                  // 0x007db864: addiu $v0, $zero, 0x15
    if (v1 != v0) goto label_0x7db87c;                          // 0x007db868: bne $v1, $v0, 0x7db87c
    a1 = 0x0047bd68;  // s0 + 0x38                              // 0x007db86c: addiu $a1, $s0, 0x38
    v0 = *(uint8_t*)((s1) + 0x1024);                            // 0x007db870: lbu $v0, 0x1024($s1)
    v0 = v0 + 1;                                                // 0x007db874: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0x1024) = v0;                            // 0x007db878: sb $v0, 0x1024($s1)
label_0x7db87c:
    func_00343140();  // 343140                                 // 0x007db87c: jal 0x343140
    a0 = s1 + 0x38;                                             // 0x007db880: addiu $a0, $s1, 0x38
    goto label_0x7db8ac;                                        // 0x007db884: b 0x7db8ac
    *(uint16_t*)((s1) + 0x1054) = v0;                           // 0x007db888: sh $v0, 0x1054($s1)
label_0x7db88c:
    v1 = 1;                                                     // 0x007db88c: addiu $v1, $zero, 1
    v0 = 0x15;                                                  // 0x007db890: addiu $v0, $zero, 0x15
    *(uint8_t*)((s1) + 0x100e) = v1;                            // 0x007db894: sb $v1, 0x100e($s1)
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007db898: lbu $v1, 0x54b($s1)
    if (v1 == v0) goto label_0x7db8ac;                          // 0x007db89c: beq $v1, $v0, 0x7db8ac
    a1 = 0;                                                     // 0x007db8a0: move $a1, $zero
    func_007da650();  // 7da650                                 // 0x007db8a4: jal 0x7da650
    /* nop */                                                   // 0x007db8a8: nop 
label_0x7db8ac:
    a0 = s1;                                                    // 0x007db8ac: move $a0, $s1
label_0x7db8b0:
    func_007dbc90();  // 7dbc90                                 // 0x007db8b0: jal 0x7dbc90
    a1 = -1;                                                    // 0x007db8b4: addiu $a1, $zero, -1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007db8b8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007db8bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007db8c0: lq $s0, 0($sp)
    return;                                                     // 0x007db8c4: jr $ra
    sp = sp + 0x30;                                             // 0x007db8c8: addiu $sp, $sp, 0x30
}