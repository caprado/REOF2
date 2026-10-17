void func_006368c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006368c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006368c4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006368c8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006368cc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006368d0: move $s1, $a0
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006368d4: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x636910;                           // 0x006368d8: bnez $v0, 0x636910
    s0 = 0;                                                     // 0x006368dc: move $s0, $zero
    func_001afb10();  // 1afb10                                 // 0x006368e0: jal 0x1afb10
    /* nop */                                                   // 0x006368e4: nop 
    v1 = 1;                                                     // 0x006368e8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x636910;                          // 0x006368ec: bne $v0, $v1, 0x636910
    /* nop */                                                   // 0x006368f0: nop 
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x006368f4: lbu $v0, 0xbb4($s1)
    if (v0 == 0) goto label_0x636910;                           // 0x006368f8: beqz $v0, 0x636910
    a0 = s1;                                                    // 0x006368fc: move $a0, $s1
    func_00636a10();  // 636a10                                 // 0x00636900: jal 0x636a10
    /* nop */                                                   // 0x00636904: nop 
    goto label_0x636944;                                        // 0x00636908: b 0x636944
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063690c: ld $ra, 0x20($sp)
label_0x636910:
    v1 = *(int32_t*)((s1) + 0xf88);                             // 0x00636910: lw $v1, 0xf88($s1)
    v0 = v1 & 0xf;                                              // 0x00636914: andi $v0, $v1, 0xf
    if (v0 == 0) goto label_0x63692c;                           // 0x00636918: beqz $v0, 0x63692c
    v0 = v1 & 0x230;                                            // 0x0063691c: andi $v0, $v1, 0x230
    v0 = s0 + 2;                                                // 0x00636920: addiu $v0, $s0, 2
    s0 = v0 & 0xff;                                             // 0x00636924: andi $s0, $v0, 0xff
    v0 = v1 & 0x230;                                            // 0x00636928: andi $v0, $v1, 0x230
label_0x63692c:
    if (v0 == 0) goto label_0x636940;                           // 0x0063692c: beqz $v0, 0x636940
    v0 = s0;                                                    // 0x00636930: move $v0, $s0
    v0 = s0 + 1;                                                // 0x00636934: addiu $v0, $s0, 1
    s0 = v0 & 0xff;                                             // 0x00636938: andi $s0, $v0, 0xff
    v0 = s0;                                                    // 0x0063693c: move $v0, $s0
label_0x636940:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00636940: ld $ra, 0x20($sp)
label_0x636944:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00636944: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00636948: lq $s0, 0($sp)
    return;                                                     // 0x0063694c: jr $ra
    sp = sp + 0x30;                                             // 0x00636950: addiu $sp, $sp, 0x30
}