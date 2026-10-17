void func_0059a490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059a490: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059a494: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059a498: sq $s0, 0($sp)
    if (a1 != 0) goto label_0x59a4d8;                           // 0x0059a49c: bnez $a1, 0x59a4d8
    s0 = a0;                                                    // 0x0059a4a0: move $s0, $a0
    v1 = -1;                                                    // 0x0059a4a4: addiu $v1, $zero, -1
    *(uint32_t*)(s0) = v1;                                      // 0x0059a4a8: sw $v1, 0($s0)
    *(uint8_t*)((s0) + 0x18) = v1;                              // 0x0059a4ac: sb $v1, 0x18($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0059a4b0: lw $a0, 4($s0)
    if (a0 == v1) goto label_0x59a4c4;                          // 0x0059a4b4: beq $a0, $v1, 0x59a4c4
    /* nop */                                                   // 0x0059a4b8: nop 
    func_0059d910();  // 59d910                                 // 0x0059a4bc: jal 0x59d910
    /* nop */                                                   // 0x0059a4c0: nop 
label_0x59a4c4:
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x0059a4c4: sw $zero, 4($s0)
    v1 = -1;                                                    // 0x0059a4c8: addiu $v1, $zero, -1
    *(uint8_t*)((s0) + 0x17) = v1;                              // 0x0059a4cc: sb $v1, 0x17($s0)
    *(uint8_t*)((s0) + 0x19) = v1;                              // 0x0059a4d0: sb $v1, 0x19($s0)
    *(uint8_t*)((s0) + 0x16) = 0;                               // 0x0059a4d4: sb $zero, 0x16($s0)
label_0x59a4d8:
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0059a4d8: lw $a0, 8($s0)
    if (a0 == 0) goto label_0x59a4f4;                           // 0x0059a4dc: beqz $a0, 0x59a4f4
    v1 = -1;                                                    // 0x0059a4e0: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x59a4f4;                          // 0x0059a4e4: beq $a0, $v1, 0x59a4f4
    /* nop */                                                   // 0x0059a4e8: nop 
    func_0059d9a0();  // 59d9a0                                 // 0x0059a4ec: jal 0x59d9a0
    /* nop */                                                   // 0x0059a4f0: nop 
label_0x59a4f4:
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x0059a4f4: sw $zero, 8($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x0059a4f8: lw $a0, 0xc($s0)
    if (a0 == 0) goto label_0x59a50c;                           // 0x0059a4fc: beqz $a0, 0x59a50c
    /* nop */                                                   // 0x0059a500: nop 
    func_0059d9e0();  // 59d9e0                                 // 0x0059a504: jal 0x59d9e0
    /* nop */                                                   // 0x0059a508: nop 
label_0x59a50c:
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0059a50c: sw $zero, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x0059a510: sw $zero, 0x10($s0)
    *(uint8_t*)((s0) + 0x14) = 0;                               // 0x0059a514: sb $zero, 0x14($s0)
    *(uint8_t*)((s0) + 0x15) = 0;                               // 0x0059a518: sb $zero, 0x15($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059a51c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059a520: lq $s0, 0($sp)
    return;                                                     // 0x0059a524: jr $ra
    sp = sp + 0x20;                                             // 0x0059a528: addiu $sp, $sp, 0x20
}