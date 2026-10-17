void func_0055ac90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055ac90: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055ac94: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055ac98: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055ac9c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55acb4;                           // 0x0055aca0: bnez $v0, 0x55acb4
    a0 = 0;                                                     // 0x0055aca4: move $a0, $zero
    func_005591b0();  // 5591b0                                 // 0x0055aca8: jal 0x5591b0
    a0 = 2;                                                     // 0x0055acac: addiu $a0, $zero, 2
    a0 = 0;                                                     // 0x0055acb0: move $a0, $zero
label_0x55acb4:
    func_005578f0();  // 5578f0                                 // 0x0055acb4: jal 0x5578f0
    /* nop */                                                   // 0x0055acb8: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055acbc: ld $ra, 0($sp)
    return;                                                     // 0x0055acc0: jr $ra
    sp = sp + 0x10;                                             // 0x0055acc4: addiu $sp, $sp, 0x10
}