void func_006ecc18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ecc18: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006ecc1c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ecc20: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006ecc24: move $s0, $a0
    if (a1 == 0) goto label_0x6ecc3c;                           // 0x006ecc28: beqz $a1, 0x6ecc3c
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ecc2c: sd $s1, 0x10($sp)
    v0 = *(int32_t*)(a1);                                       // 0x006ecc30: lw $v0, 0($a1)
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0xdc); goto label_0x6ecc44; }  // 0x006ecc34: bnezl $v0, 0x6ecc44
    /* (delay slot executed only when the branch above is taken) */  // 0x006ecc38: lw $v0, 0xdc($s0)
label_0x6ecc3c:
    goto label_0x6eccb4;                                        // 0x006ecc3c: b 0x6eccb4
    v0 = 0;                                                     // 0x006ecc40: move $v0, $zero
label_0x6ecc44:
    a2 = *(int32_t*)((v0) + 0x98);                              // 0x006ecc44: lw $a2, 0x98($v0)
    if (a2 == 0) goto label_0x6ecc64;                           // 0x006ecc48: beqz $a2, 0x6ecc64
    a0 = s0;                                                    // 0x006ecc4c: move $a0, $s0
    a3 = *(int32_t*)((v0) + 0x9c);                              // 0x006ecc50: lw $a3, 0x9c($v0)
    func_006cc8b8();  // 6cc8b8                                 // 0x006ecc54: jal 0x6cc8b8
    t0 = s0 + 0xe8;                                             // 0x006ecc58: addiu $t0, $s0, 0xe8
    goto label_0x6ecc7c;                                        // 0x006ecc5c: b 0x6ecc7c
    s1 = v0;                                                    // 0x006ecc60: move $s1, $v0
label_0x6ecc64:
    t0 = *(int32_t*)((v0) + 0x94);                              // 0x006ecc64: lw $t0, 0x94($v0)
    a2 = *(int32_t*)((v0) + 0x18);                              // 0x006ecc68: lw $a2, 0x18($v0)
    t1 = s0 + 0xe8;                                             // 0x006ecc6c: addiu $t1, $s0, 0xe8
    func_006cc900();  // 6cc900                                 // 0x006ecc70: jal 0x6cc900
    a3 = *(int32_t*)((v0) + 0x90);                              // 0x006ecc74: lw $a3, 0x90($v0)
    s1 = v0;                                                    // 0x006ecc78: move $s1, $v0
label_0x6ecc7c:
    v1 = *(int64_t*)((s0) + 0xe8);                              // 0x006ecc7c: ld $v1, 0xe8($s0)
    v0 = 0x32;                                                  // 0x006ecc80: addiu $v0, $zero, 0x32
    if (v1 != v0) goto label_0x6ecca0;                          // 0x006ecc84: bne $v1, $v0, 0x6ecca0
    a0 = 0x14;                                                  // 0x006ecc88: addiu $a0, $zero, 0x14
    a1 = 0xd0;                                                  // 0x006ecc8c: addiu $a1, $zero, 0xd0
    a2 = 0xc2;                                                  // 0x006ecc90: addiu $a2, $zero, 0xc2
    a3 = 0;                                                     // 0x006ecc94: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ecc98: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ecc9c: move $t0, $zero
label_0x6ecca0:
    if (s1 == 0) goto label_0x6eccb4;                           // 0x006ecca0: beqz $s1, 0x6eccb4
    v0 = s1;                                                    // 0x006ecca4: move $v0, $s1
    func_006d3138();  // 6d3138                                 // 0x006ecca8: jal 0x6d3138
    /* nop */                                                   // 0x006eccac: nop 
    v0 = s1;                                                    // 0x006eccb0: move $v0, $s1
label_0x6eccb4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006eccb4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eccb8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eccbc: ld $s0, 0($sp)
    return;                                                     // 0x006eccc0: jr $ra
    sp = sp + 0x30;                                             // 0x006eccc4: addiu $sp, $sp, 0x30
}