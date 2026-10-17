void func_0017e9d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017e9d8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017e9dc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0017e9e0: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x0017e9e4: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017e9e8: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x0017e9ec: jal 0x11d320
    s0 = a1;                                                    // 0x0017e9f0: move $s0, $a1
    t0 = *(vec128_t*)(s0);                                      // 0x0017e9f4: lq $t0, 0($s0)
    t1 = *(vec128_t*)((s0) + 0x10);                             // 0x0017e9f8: lq $t1, 0x10($s0)
    t2 = *(vec128_t*)((s0) + 0x20);                             // 0x0017e9fc: lq $t2, 0x20($s0)
    t3 = *(vec128_t*)((s0) + 0x30);                             // 0x0017ea00: lq $t3, 0x30($s0)
    /* MMI: pextlw $t4, $t1, $t0 */                             // 0x0017ea04: pextlw $t4, $t1, $t0
    /* MMI: pextuw $t5, $t1, $t0 */                             // 0x0017ea08: pextuw $t5, $t1, $t0
    /* MMI: pextlw $t6, $t3, $t2 */                             // 0x0017ea0c: pextlw $t6, $t3, $t2
    /* MMI: pextuw $t7, $t3, $t2 */                             // 0x0017ea10: pextuw $t7, $t3, $t2
    t0 = (uint128_t)t6 << 64 | (uint64_t)t4;  // pack two 64-bit  // 0x0017ea14: pcpyld $t0, $t6, $t4
    t1 = high64(t4) | high64(t6) << 64;                         // 0x0017ea18: pcpyud $t1, $t4, $t6
    t2 = (uint128_t)t7 << 64 | (uint64_t)t5;  // pack two 64-bit  // 0x0017ea1c: pcpyld $t2, $t7, $t5
    t3 = high64(t5) | high64(t7) << 64;                         // 0x0017ea20: pcpyud $t3, $t5, $t7
    *(vec128_t*)(s1) = t0;                                      // 0x0017ea24: sq $t0, 0($s1)
    *(vec128_t*)((s1) + 0x10) = t1;                             // 0x0017ea28: sq $t1, 0x10($s1)
    *(vec128_t*)((s1) + 0x20) = t2;                             // 0x0017ea2c: sq $t2, 0x20($s1)
    *(vec128_t*)((s1) + 0x30) = t3;                             // 0x0017ea30: sq $t3, 0x30($s1)
    if (v0 == 0) goto label_0x17ea4c;                           // 0x0017ea34: beqz $v0, 0x17ea4c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017ea38: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ea3c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ea40: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x0017ea44: j 0x11d378
    sp = sp + 0x30;                                             // 0x0017ea48: addiu $sp, $sp, 0x30
label_0x17ea4c:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ea4c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ea50: ld $s0, 0($sp)
    return;                                                     // 0x0017ea54: jr $ra
    sp = sp + 0x30;                                             // 0x0017ea58: addiu $sp, $sp, 0x30
}