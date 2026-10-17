void func_0055aad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055aad0: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055aad4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055aad8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055aadc: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55aaf4;                           // 0x0055aae0: bnez $v0, 0x55aaf4
    a0 = 0;                                                     // 0x0055aae4: move $a0, $zero
    func_005591b0();  // 5591b0                                 // 0x0055aae8: jal 0x5591b0
    a0 = 2;                                                     // 0x0055aaec: addiu $a0, $zero, 2
    a0 = 0;                                                     // 0x0055aaf0: move $a0, $zero
label_0x55aaf4:
    func_005578f0();  // 5578f0                                 // 0x0055aaf4: jal 0x5578f0
    /* nop */                                                   // 0x0055aaf8: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055aafc: ld $ra, 0($sp)
    return;                                                     // 0x0055ab00: jr $ra
    sp = sp + 0x10;                                             // 0x0055ab04: addiu $sp, $sp, 0x10
}