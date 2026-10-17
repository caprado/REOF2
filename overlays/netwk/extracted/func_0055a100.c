void func_0055a100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055a100: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055a104: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055a108: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055a10c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55a124;                           // 0x0055a110: bnez $v0, 0x55a124
    a0 = 0;                                                     // 0x0055a114: move $a0, $zero
    func_005591b0();  // 5591b0                                 // 0x0055a118: jal 0x5591b0
    a0 = 1;                                                     // 0x0055a11c: addiu $a0, $zero, 1
    a0 = 0;                                                     // 0x0055a120: move $a0, $zero
label_0x55a124:
    func_005578f0();  // 5578f0                                 // 0x0055a124: jal 0x5578f0
    /* nop */                                                   // 0x0055a128: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055a12c: ld $ra, 0($sp)
    return;                                                     // 0x0055a130: jr $ra
    sp = sp + 0x10;                                             // 0x0055a134: addiu $sp, $sp, 0x10
}