void func_0017ee98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017ee98: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017ee9c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0017eea0: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x0017eea4: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017eea8: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x0017eeac: jal 0x11d320
    s0 = a1;                                                    // 0x0017eeb0: move $s0, $a1
    a2 = *(vec128_t*)(s0);                                      // 0x0017eeb4: lq $a2, 0($s0)
    *(vec128_t*)(s1) = a2;                                      // 0x0017eeb8: sq $a2, 0($s1)
    if (v0 == 0) goto label_0x17eed4;                           // 0x0017eebc: beqz $v0, 0x17eed4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017eec0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017eec4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017eec8: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x0017eecc: j 0x11d378
    sp = sp + 0x30;                                             // 0x0017eed0: addiu $sp, $sp, 0x30
label_0x17eed4:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017eed4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017eed8: ld $s0, 0($sp)
    return;                                                     // 0x0017eedc: jr $ra
    sp = sp + 0x30;                                             // 0x0017eee0: addiu $sp, $sp, 0x30
}