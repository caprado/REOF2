void func_00637b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00637b50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00637b54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00637b58: sq $s0, 0($sp)
    if (a3 != 0) goto label_0x637b6c;                           // 0x00637b5c: bnez $a3, 0x637b6c
    s0 = a2;                                                    // 0x00637b60: move $s0, $a2
    goto label_0x637b80;                                        // 0x00637b64: b 0x637b80
    *(uint16_t*)(s0) = 0;                                       // 0x00637b68: sh $zero, 0($s0)
label_0x637b6c:
    a1 = *(int16_t*)(a1);                                       // 0x00637b6c: lh $a1, 0($a1)
    a0 = *(int16_t*)((a0) + 0x92);                              // 0x00637b70: lh $a0, 0x92($a0)
    func_0034a210();  // 34a210                                 // 0x00637b74: jal 0x34a210
    a2 = a3;                                                    // 0x00637b78: move $a2, $a3
    *(uint16_t*)(s0) = v0;                                      // 0x00637b7c: sh $v0, 0($s0)
label_0x637b80:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00637b80: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00637b84: lq $s0, 0($sp)
    return;                                                     // 0x00637b88: jr $ra
    sp = sp + 0x20;                                             // 0x00637b8c: addiu $sp, $sp, 0x20
}