void func_006bc7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bc7b0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bc7b4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006bc7b8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bc7bc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006bc7c0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006bc7c4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006bc7c8: move $s1, $a1
    goto label_0x6bc81c;                                        // 0x006bc7cc: b 0x6bc81c
    s0 = a2;                                                    // 0x006bc7d0: move $s0, $a2
label_0x6bc7d4:
    if (a0 != v1) goto label_0x6bc818;                          // 0x006bc7d4: bne $a0, $v1, 0x6bc818
    /* nop */                                                   // 0x006bc7d8: nop 
    *(uint8_t*)(s1) = a0;                                       // 0x006bc7dc: sb $a0, 0($s1)
    a1 = s0;                                                    // 0x006bc7e0: move $a1, $s0
    v0 = *(int8_t*)((s2) + 1);                                  // 0x006bc7e4: lb $v0, 1($s2)
    a0 = s1;                                                    // 0x006bc7e8: move $a0, $s1
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x006bc7ec: sb $v0, 1($s1)
    v0 = *(int8_t*)((s2) + 2);                                  // 0x006bc7f0: lb $v0, 2($s2)
    *(uint8_t*)((s1) + 2) = v0;                                 // 0x006bc7f4: sb $v0, 2($s1)
    func_0010ab20();  // 10ab20                                 // 0x006bc7f8: jal 0x10ab20
    *(uint8_t*)((s1) + 3) = 0;                                  // 0x006bc7fc: sb $zero, 3($s1)
    if (v0 != 0) goto label_0x6bc818;                           // 0x006bc800: bnez $v0, 0x6bc818
    a0 = s1;                                                    // 0x006bc804: move $a0, $s1
    func_0010ac68();  // 10ac68                                 // 0x006bc808: jal 0x10ac68
    a1 = s2 + 3;                                                // 0x006bc80c: addiu $a1, $s2, 3
    goto label_0x6bc82c;                                        // 0x006bc810: b 0x6bc82c
    *(uint8_t*)(s2) = 0;                                        // 0x006bc814: sb $zero, 0($s2)
label_0x6bc818:
    s2 = s2 + 1;                                                // 0x006bc818: addiu $s2, $s2, 1
label_0x6bc81c:
    a0 = *(int8_t*)(s2);                                        // 0x006bc81c: lb $a0, 0($s2)
    if (a0 != 0) goto label_0x6bc7d4;                           // 0x006bc820: bnez $a0, 0x6bc7d4
    v1 = 0x3c;                                                  // 0x006bc824: addiu $v1, $zero, 0x3c
    *(uint8_t*)(s1) = 0;                                        // 0x006bc828: sb $zero, 0($s1)
label_0x6bc82c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bc82c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006bc830: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bc834: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bc838: lq $s0, 0($sp)
    return;                                                     // 0x006bc83c: jr $ra
    sp = sp + 0x40;                                             // 0x006bc840: addiu $sp, $sp, 0x40
}