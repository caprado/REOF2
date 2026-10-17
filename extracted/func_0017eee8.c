void func_0017eee8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017eee8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017eeec: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0017eef0: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x0017eef4: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017eef8: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x0017eefc: jal 0x11d320
    s0 = a1;                                                    // 0x0017ef00: move $s0, $a1
    a2 = *(vec128_t*)(s0);                                      // 0x0017ef04: lq $a2, 0($s0)
    a3 = *(vec128_t*)((s0) + 0x10);                             // 0x0017ef08: lq $a3, 0x10($s0)
    t0 = *(vec128_t*)((s0) + 0x20);                             // 0x0017ef0c: lq $t0, 0x20($s0)
    t1 = *(vec128_t*)((s0) + 0x30);                             // 0x0017ef10: lq $t1, 0x30($s0)
    *(vec128_t*)(s1) = a2;                                      // 0x0017ef14: sq $a2, 0($s1)
    *(vec128_t*)((s1) + 0x10) = a3;                             // 0x0017ef18: sq $a3, 0x10($s1)
    *(vec128_t*)((s1) + 0x20) = t0;                             // 0x0017ef1c: sq $t0, 0x20($s1)
    *(vec128_t*)((s1) + 0x30) = t1;                             // 0x0017ef20: sq $t1, 0x30($s1)
    if (v0 == 0) goto label_0x17ef3c;                           // 0x0017ef24: beqz $v0, 0x17ef3c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017ef28: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ef2c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ef30: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x0017ef34: j 0x11d378
    sp = sp + 0x30;                                             // 0x0017ef38: addiu $sp, $sp, 0x30
label_0x17ef3c:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017ef3c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ef40: ld $s0, 0($sp)
    return;                                                     // 0x0017ef44: jr $ra
    sp = sp + 0x30;                                             // 0x0017ef48: addiu $sp, $sp, 0x30
}