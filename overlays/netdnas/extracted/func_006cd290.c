void func_006cd290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cd290: addiu $sp, $sp, -0x10
    t0 = a2;                                                    // 0x006cd294: move $t0, $a2
    *(uint64_t*)(sp) = ra;                                      // 0x006cd298: sd $ra, 0($sp)
    a3 = a0;                                                    // 0x006cd29c: move $a3, $a0
    if (a1 == 0) goto label_0x6cd2c8;                           // 0x006cd2a0: beqz $a1, 0x6cd2c8
    a2 = 0;                                                     // 0x006cd2a4: move $a2, $zero
    a2 = *(int32_t*)((a1) + 4);                                 // 0x006cd2a8: lw $a2, 4($a1)
    if (a2 == 0) { a0 = *(int32_t*)((a3) + 0x1c); goto label_0x6cd2cc; }  // 0x006cd2ac: beqzl $a2, 0x6cd2cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd2b0: lw $a0, 0x1c($a3)
    v0 = *(int32_t*)((a3) + 0x1c);                              // 0x006cd2b4: lw $v0, 0x1c($a3)
    a0 = *(int32_t*)(a1);                                       // 0x006cd2b8: lw $a0, 0($a1)
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006cd2bc: lw $v1, 0x80($v0)
    if (a0 != v1) goto label_0x6cd2e4;                          // 0x006cd2c0: bne $a0, $v1, 0x6cd2e4
    v0 = 0x2727;                                                // 0x006cd2c4: addiu $v0, $zero, 0x2727
label_0x6cd2c8:
    a0 = *(int32_t*)((a3) + 0x1c);                              // 0x006cd2c8: lw $a0, 0x1c($a3)
label_0x6cd2cc:
    a1 = 0;                                                     // 0x006cd2cc: move $a1, $zero
    func_006d3a00();  // 6d3a00                                 // 0x006cd2d0: jal 0x6d3a00
    a3 = *(int32_t*)((t0) + 4);                                 // 0x006cd2d4: lw $a3, 4($t0)
    v1 = 0x2711;                                                // 0x006cd2d8: addiu $v1, $zero, 0x2711
    if (v0 != 0) v1 = 0;                                        // 0x006cd2dc: movn $v1, $zero, $v0
    v0 = v1;                                                    // 0x006cd2e0: move $v0, $v1
label_0x6cd2e4:
    ra = *(int64_t*)(sp);                                       // 0x006cd2e4: ld $ra, 0($sp)
    return;                                                     // 0x006cd2e8: jr $ra
    sp = sp + 0x10;                                             // 0x006cd2ec: addiu $sp, $sp, 0x10
}