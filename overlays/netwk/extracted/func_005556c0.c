void func_005556c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005556c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005556c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005556c8: sq $s0, 0($sp)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005556cc: lw $v0, -0x5ddc($gp)
    v1 = *(uint8_t*)((v0) + 0x22);                              // 0x005556d0: lbu $v1, 0x22($v0)
    if (v1 == 0) goto label_0x5556e8;                           // 0x005556d4: beqz $v1, 0x5556e8
    s0 = 0;                                                     // 0x005556d8: move $s0, $zero
    v0 = 1;                                                     // 0x005556dc: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x55576c;                          // 0x005556e0: bne $v1, $v0, 0x55576c
    a1 = a0 + 2;                                                // 0x005556e4: addiu $a1, $a0, 2
label_0x5556e8:
    v1 = *(uint8_t*)(a0);                                       // 0x005556e8: lbu $v1, 0($a0)
    v0 = 0xf3;                                                  // 0x005556ec: addiu $v0, $zero, 0xf3
    if (v1 == v0) goto label_0x555764;                          // 0x005556f0: beq $v1, $v0, 0x555764
    v0 = 0xe1;                                                  // 0x005556f4: addiu $v0, $zero, 0xe1
    if (v1 == v0) goto label_0x555764;                          // 0x005556f8: beq $v1, $v0, 0x555764
    /* nop */                                                   // 0x005556fc: nop 
    v0 = 0xe0;                                                  // 0x00555700: addiu $v0, $zero, 0xe0
    if (v1 == v0) goto label_0x555764;                          // 0x00555704: beq $v1, $v0, 0x555764
    v0 = 0xb9;                                                  // 0x00555708: addiu $v0, $zero, 0xb9
    if (v1 == v0) goto label_0x555764;                          // 0x0055570c: beq $v1, $v0, 0x555764
    /* nop */                                                   // 0x00555710: nop 
    v0 = 0xb8;                                                  // 0x00555714: addiu $v0, $zero, 0xb8
    if (v1 == v0) goto label_0x555764;                          // 0x00555718: beq $v1, $v0, 0x555764
    v0 = 0xb7;                                                  // 0x0055571c: addiu $v0, $zero, 0xb7
    if (v1 == v0) goto label_0x555764;                          // 0x00555720: beq $v1, $v0, 0x555764
    /* nop */                                                   // 0x00555724: nop 
    v0 = 0xb6;                                                  // 0x00555728: addiu $v0, $zero, 0xb6
    if (v1 == v0) goto label_0x555764;                          // 0x0055572c: beq $v1, $v0, 0x555764
    v0 = 0xb5;                                                  // 0x00555730: addiu $v0, $zero, 0xb5
    if (v1 == v0) goto label_0x555764;                          // 0x00555734: beq $v1, $v0, 0x555764
    /* nop */                                                   // 0x00555738: nop 
    v0 = 0xa8;                                                  // 0x0055573c: addiu $v0, $zero, 0xa8
    if (v1 == v0) goto label_0x555764;                          // 0x00555740: beq $v1, $v0, 0x555764
    v0 = 0x99;                                                  // 0x00555744: addiu $v0, $zero, 0x99
    if (v1 == v0) goto label_0x555764;                          // 0x00555748: beq $v1, $v0, 0x555764
    /* nop */                                                   // 0x0055574c: nop 
    v0 = 0x98;                                                  // 0x00555750: addiu $v0, $zero, 0x98
    if (v1 == v0) goto label_0x555764;                          // 0x00555754: beq $v1, $v0, 0x555764
    /* nop */                                                   // 0x00555758: nop 
    goto label_0x555768;                                        // 0x0055575c: b 0x555768
    /* nop */                                                   // 0x00555760: nop 
label_0x555764:
    s0 = 1;                                                     // 0x00555764: addiu $s0, $zero, 1
label_0x555768:
    a1 = a0 + 2;                                                // 0x00555768: addiu $a1, $a0, 2
label_0x55576c:
    a2 = 2;                                                     // 0x0055576c: addiu $a2, $zero, 2
    func_0010b2a0();  // 10b2a0                                 // 0x00555770: jal 0x10b2a0
    a0 = sp + 0x2c;                                             // 0x00555774: addiu $a0, $sp, 0x2c
    a1 = 0x5f << 16;                                            // 0x00555778: lui $a1, 0x5f
    a0 = sp + 0x2c;                                             // 0x0055577c: addiu $a0, $sp, 0x2c
    a1 = 0x005f16a0;  // a1 + 0x16a0                            // 0x00555780: addiu $a1, $a1, 0x16a0
    a2 = 2;                                                     // 0x00555784: addiu $a2, $zero, 2
    func_0010b0e8();  // 10b0e8                                 // 0x00555788: jal 0x10b0e8
    *(uint8_t*)((sp) + 0x2f) = 0;                               // 0x0055578c: sb $zero, 0x2f($sp)
    if (v0 != 0) goto label_0x55579c;                           // 0x00555790: bnez $v0, 0x55579c
    /* nop */                                                   // 0x00555794: nop 
    s0 = 1;                                                     // 0x00555798: addiu $s0, $zero, 1
label_0x55579c:
    v0 = s0;                                                    // 0x0055579c: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005557a0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005557a4: lq $s0, 0($sp)
    return;                                                     // 0x005557a8: jr $ra
    sp = sp + 0x30;                                             // 0x005557ac: addiu $sp, $sp, 0x30
}