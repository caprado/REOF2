void func_0015e138() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015e138: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0015e13c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0015e140: sd $ra, 8($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015e144: jal 0x15fc80
    s0 = a0;                                                    // 0x0015e148: move $s0, $a0
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0x84); goto label_0x15e164; }  // 0x0015e14c: bnezl $v0, 0x15e164
    /* (delay slot executed only when the branch above is taken) */  // 0x0015e150: lw $v0, 0x84($s0)
    a0 = 0x22 << 16;                                            // 0x0015e154: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x0015e158: jal 0x163410
    a0 = 0x00227610;  // a0 + 0x7610                            // 0x0015e15c: addiu $a0, $a0, 0x7610
    v0 = 0;                                                     // 0x0015e160: move $v0, $zero
label_0x15e164:
    s0 = *(int64_t*)(sp);                                       // 0x0015e164: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015e168: ld $ra, 8($sp)
    return;                                                     // 0x0015e16c: jr $ra
    sp = sp + 0x10;                                             // 0x0015e170: addiu $sp, $sp, 0x10
}