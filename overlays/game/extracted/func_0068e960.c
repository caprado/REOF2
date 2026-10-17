void func_0068e960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0068e960: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0068e964: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0068e968: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0068e96c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0068e970: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068e974: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0068e978: move $s2, $a1
    s1 = a2;                                                    // 0x0068e97c: move $s1, $a2
    func_0068e890();  // 68e890                                 // 0x0068e980: jal 0x68e890
    *(vec128_t*)(sp) = s0;                                      // 0x0068e984: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x68e9ac;                           // 0x0068e988: beqz $v0, 0x68e9ac
    s0 = v0;                                                    // 0x0068e98c: move $s0, $v0
    if (s3 == 0) goto label_0x68e9a4;                           // 0x0068e990: beqz $s3, 0x68e9a4
    a1 = s3;                                                    // 0x0068e994: move $a1, $s3
    a0 = s0 + 4;                                                // 0x0068e998: addiu $a0, $s0, 4
    func_00107ab8();  // 107ab8                                 // 0x0068e99c: jal 0x107ab8
    a2 = 0x34;                                                  // 0x0068e9a0: addiu $a2, $zero, 0x34
label_0x68e9a4:
    *(uint8_t*)((s0) + 1) = s2;                                 // 0x0068e9a4: sb $s2, 1($s0)
    *(uint8_t*)((s0) + 2) = s1;                                 // 0x0068e9a8: sb $s1, 2($s0)
label_0x68e9ac:
    v0 = s0;                                                    // 0x0068e9ac: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0068e9b0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0068e9b4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0068e9b8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068e9bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068e9c0: lq $s0, 0($sp)
    return;                                                     // 0x0068e9c4: jr $ra
    sp = sp + 0x50;                                             // 0x0068e9c8: addiu $sp, $sp, 0x50
}