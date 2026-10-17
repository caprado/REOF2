void func_00169f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00169f50: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00169f54: sd $s0, 0x20($sp)
    s0 = a2;                                                    // 0x00169f58: move $s0, $a2
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00169f5c: sd $s1, 0x28($sp)
    s1 = t0;                                                    // 0x00169f60: move $s1, $t0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00169f64: sd $s2, 0x30($sp)
    s2 = a1;                                                    // 0x00169f68: move $s2, $a1
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00169f6c: sd $ra, 0x38($sp)
    a2 = sp;                                                    // 0x00169f70: move $a2, $sp
    func_00166ca8();  // 166ca8                                 // 0x00169f74: jal 0x166ca8
    a1 = *(int32_t*)((a0) + 0x1af4);                            // 0x00169f78: lw $a1, 0x1af4($a0)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x169fa4; }  // 0x00169f7c: bnezl $v0, 0x169fa4
    /* (delay slot executed only when the branch above is taken) */  // 0x00169f80: ld $s0, 0x20($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x00169f84: lw $v1, 4($sp)
    a0 = *(int32_t*)((sp) + 0xc);                               // 0x00169f88: lw $a0, 0xc($sp)
    a1 = *(int32_t*)(sp);                                       // 0x00169f8c: lw $a1, 0($sp)
    a0 = v1 + a0;                                               // 0x00169f90: addu $a0, $v1, $a0
    *(uint32_t*)(s0) = v1;                                      // 0x00169f94: sw $v1, 0($s0)
    *(uint32_t*)(s2) = a1;                                      // 0x00169f98: sw $a1, 0($s2)
    *(uint32_t*)(s1) = a0;                                      // 0x00169f9c: sw $a0, 0($s1)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00169fa0: ld $s0, 0x20($sp)
label_0x169fa4:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00169fa4: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00169fa8: ld $s2, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00169fac: ld $ra, 0x38($sp)
    return;                                                     // 0x00169fb0: jr $ra
    sp = sp + 0x40;                                             // 0x00169fb4: addiu $sp, $sp, 0x40
}