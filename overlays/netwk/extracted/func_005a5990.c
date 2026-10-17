void func_005a5990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a5990: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a5994: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a5998: sq $s0, 0($sp)
    func_00545bb0();  // 545bb0                                 // 0x005a599c: jal 0x545bb0
    s0 = a0;                                                    // 0x005a59a0: move $s0, $a0
    if (v0 != 0) goto label_0x5a5a8c;                           // 0x005a59a4: bnez $v0, 0x5a5a8c
    /* nop */                                                   // 0x005a59a8: nop 
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005a59ac: lb $a0, 1($s0)
    v1 = 0xa;                                                   // 0x005a59b0: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5a5a74;                          // 0x005a59b4: beq $a0, $v1, 0x5a5a74
    v1 = 9;                                                     // 0x005a59b8: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x5a5a64;                          // 0x005a59bc: beq $a0, $v1, 0x5a5a64
    /* nop */                                                   // 0x005a59c0: nop 
    v1 = 1;                                                     // 0x005a59c4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a5a54;                          // 0x005a59c8: beq $a0, $v1, 0x5a5a54
    v1 = 3;                                                     // 0x005a59cc: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5a5a24;                          // 0x005a59d0: beq $a0, $v1, 0x5a5a24
    /* nop */                                                   // 0x005a59d4: nop 
    v1 = 2;                                                     // 0x005a59d8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a5a04;                          // 0x005a59dc: beq $a0, $v1, 0x5a5a04
    /* nop */                                                   // 0x005a59e0: nop 
    if (a0 == 0) goto label_0x5a59f4;                           // 0x005a59e4: beqz $a0, 0x5a59f4
    /* nop */                                                   // 0x005a59e8: nop 
    goto label_0x5a5a90;                                        // 0x005a59ec: b 0x5a5a90
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a59f0: ld $ra, 0x10($sp)
label_0x5a59f4:
    func_005a5aa0();  // 5a5aa0                                 // 0x005a59f4: jal 0x5a5aa0
    a0 = s0;                                                    // 0x005a59f8: move $a0, $s0
    goto label_0x5a5a8c;                                        // 0x005a59fc: b 0x5a5a8c
    /* nop */                                                   // 0x005a5a00: nop 
label_0x5a5a04:
    func_005cfb40();  // 5cfb40                                 // 0x005a5a04: jal 0x5cfb40
    a0 = s0;                                                    // 0x005a5a08: move $a0, $s0
    if (v0 == 0) goto label_0x5a5a8c;                           // 0x005a5a0c: beqz $v0, 0x5a5a8c
    a0 = s0;                                                    // 0x005a5a10: move $a0, $s0
    func_005cfad0();  // 5cfad0                                 // 0x005a5a14: jal 0x5cfad0
    a1 = 0;                                                     // 0x005a5a18: move $a1, $zero
    goto label_0x5a5a8c;                                        // 0x005a5a1c: b 0x5a5a8c
    /* nop */                                                   // 0x005a5a20: nop 
label_0x5a5a24:
    func_005ccf50();  // 5ccf50                                 // 0x005a5a24: jal 0x5ccf50
    a0 = s0;                                                    // 0x005a5a28: move $a0, $s0
    v1 = 1;                                                     // 0x005a5a2c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5a5a44;                          // 0x005a5a30: beq $v0, $v1, 0x5a5a44
    a0 = s0;                                                    // 0x005a5a34: move $a0, $s0
    v1 = -2;                                                    // 0x005a5a38: addiu $v1, $zero, -2
    if (v0 != v1) goto label_0x5a5a8c;                          // 0x005a5a3c: bne $v0, $v1, 0x5a5a8c
    /* nop */                                                   // 0x005a5a40: nop 
label_0x5a5a44:
    func_005cd020();  // 5cd020                                 // 0x005a5a44: jal 0x5cd020
    /* nop */                                                   // 0x005a5a48: nop 
    goto label_0x5a5a8c;                                        // 0x005a5a4c: b 0x5a5a8c
    /* nop */                                                   // 0x005a5a50: nop 
label_0x5a5a54:
    func_005b1b40();  // 5b1b40                                 // 0x005a5a54: jal 0x5b1b40
    a0 = s0;                                                    // 0x005a5a58: move $a0, $s0
    goto label_0x5a5a8c;                                        // 0x005a5a5c: b 0x5a5a8c
    /* nop */                                                   // 0x005a5a60: nop 
label_0x5a5a64:
    func_005cbeb0();  // 5cbeb0                                 // 0x005a5a64: jal 0x5cbeb0
    a0 = s0;                                                    // 0x005a5a68: move $a0, $s0
    goto label_0x5a5a8c;                                        // 0x005a5a6c: b 0x5a5a8c
    /* nop */                                                   // 0x005a5a70: nop 
label_0x5a5a74:
    func_005a4250();  // 5a4250                                 // 0x005a5a74: jal 0x5a4250
    /* nop */                                                   // 0x005a5a78: nop 
    if (v0 == 0) goto label_0x5a5a8c;                           // 0x005a5a7c: beqz $v0, 0x5a5a8c
    a0 = s0;                                                    // 0x005a5a80: move $a0, $s0
    func_005a4180();  // 5a4180                                 // 0x005a5a84: jal 0x5a4180
    /* nop */                                                   // 0x005a5a88: nop 
label_0x5a5a8c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a5a8c: ld $ra, 0x10($sp)
label_0x5a5a90:
    s0 = *(vec128_t*)(sp);                                      // 0x005a5a90: lq $s0, 0($sp)
    return;                                                     // 0x005a5a94: jr $ra
    sp = sp + 0x20;                                             // 0x005a5a98: addiu $sp, $sp, 0x20
}