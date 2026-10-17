void func_006ef048() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ef048: addiu $sp, $sp, -0x10
    v0 = 0x300;                                                 // 0x006ef04c: addiu $v0, $zero, 0x300
    if (a0 != v0) goto label_0x6ef068;                          // 0x006ef050: bne $a0, $v0, 0x6ef068
    *(uint64_t*)(sp) = ra;                                      // 0x006ef054: sd $ra, 0($sp)
    func_006ef078();  // 6ef078                                 // 0x006ef058: jal 0x6ef078
    /* nop */                                                   // 0x006ef05c: nop 
    goto label_0x6ef070;                                        // 0x006ef060: b 0x6ef070
    ra = *(int64_t*)(sp);                                       // 0x006ef064: ld $ra, 0($sp)
label_0x6ef068:
    v0 = 0;                                                     // 0x006ef068: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006ef06c: ld $ra, 0($sp)
label_0x6ef070:
    return;                                                     // 0x006ef070: jr $ra
    sp = sp + 0x10;                                             // 0x006ef074: addiu $sp, $sp, 0x10
}