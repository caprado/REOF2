void func_005aeae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005aeae0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005aeae4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005aeae8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005aeaec: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005aeaf0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005aeaf4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005aeaf8: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005aeafc: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x005aeb00: move $s1, $zero
    s0 = s3;                                                    // 0x005aeb04: move $s0, $s3
label_0x5aeb08:
    if (s2 != 0) goto label_0x5aeb18;                           // 0x005aeb08: bnez $s2, 0x5aeb18
    /* nop */                                                   // 0x005aeb0c: nop 
    goto label_0x5aeb1c;                                        // 0x005aeb10: b 0x5aeb1c
    s3 = s3 + -1;                                               // 0x005aeb14: addiu $s3, $s3, -1
label_0x5aeb18:
    s3 = s3 + 1;                                                // 0x005aeb18: addiu $s3, $s3, 1
label_0x5aeb1c:
    s3 = s3 & 3;                                                // 0x005aeb1c: andi $s3, $s3, 3
    v0 = 0x3a8;                                                 // 0x005aeb20: addiu $v0, $zero, 0x3a8
    v1 = lo = (uint64_t)s3 * v0; hi = high32;                   // 0x005aeb24: mult $v1, $s3, $v0
    v0 = 0x63 << 16;                                            // 0x005aeb28: lui $v0, 0x63
    v0 = 0x0062ddf0;  // v0 + -0x2210                           // 0x005aeb2c: addiu $v0, $v0, -0x2210
    v1 = v0 + v1;                                               // 0x005aeb30: addu $v1, $v0, $v1
    v0 = *(int8_t*)((v1) + 0x2e6c);                             // 0x005aeb34: lb $v0, 0x2e6c($v1)
    if (v0 == 0) goto label_0x5aeb54;                           // 0x005aeb38: beqz $v0, 0x5aeb54
    a0 = 0x63 << 16;                                            // 0x005aeb3c: lui $a0, 0x63
    a1 = v1 + 0x2e6c;                                           // 0x005aeb40: addiu $a1, $v1, 0x2e6c
    func_0010ab20();  // 10ab20                                 // 0x005aeb44: jal 0x10ab20
    a0 = 0x00631afc;  // a0 + 0x1afc                            // 0x005aeb48: addiu $a0, $a0, 0x1afc
    if (v0 != 0) goto label_0x5aeb68;                           // 0x005aeb4c: bnez $v0, 0x5aeb68
    /* nop */                                                   // 0x005aeb50: nop 
label_0x5aeb54:
    s1 = s1 + 1;                                                // 0x005aeb54: addiu $s1, $s1, 1
    at = (s1 < 5) ? 1 : 0;                                      // 0x005aeb58: slti $at, $s1, 5
    if (at != 0) goto label_0x5aeb08;                           // 0x005aeb5c: bnez $at, 0x5aeb08
    /* nop */                                                   // 0x005aeb60: nop 
    s3 = s0;                                                    // 0x005aeb64: move $s3, $s0
label_0x5aeb68:
    v0 = s3;                                                    // 0x005aeb68: move $v0, $s3
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005aeb6c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005aeb70: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005aeb74: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aeb78: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aeb7c: lq $s0, 0($sp)
    return;                                                     // 0x005aeb80: jr $ra
    sp = sp + 0x50;                                             // 0x005aeb84: addiu $sp, $sp, 0x50
}