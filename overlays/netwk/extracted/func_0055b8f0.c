void func_0055b8f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055b8f0: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055b8f4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055b8f8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055b8fc: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55b92c;                           // 0x0055b900: bnez $v0, 0x55b92c
    a0 = 0;                                                     // 0x0055b904: move $a0, $zero
    func_005591b0();  // 5591b0                                 // 0x0055b908: jal 0x5591b0
    a0 = 0;                                                     // 0x0055b90c: move $a0, $zero
    func_005591b0();  // 5591b0                                 // 0x0055b910: jal 0x5591b0
    a0 = 1;                                                     // 0x0055b914: addiu $a0, $zero, 1
    func_005591b0();  // 5591b0                                 // 0x0055b918: jal 0x5591b0
    a0 = 2;                                                     // 0x0055b91c: addiu $a0, $zero, 2
    func_00558460();  // 558460                                 // 0x0055b920: jal 0x558460
    /* nop */                                                   // 0x0055b924: nop 
    a0 = 0;                                                     // 0x0055b928: move $a0, $zero
label_0x55b92c:
    func_005578f0();  // 5578f0                                 // 0x0055b92c: jal 0x5578f0
    /* nop */                                                   // 0x0055b930: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055b934: ld $ra, 0($sp)
    return;                                                     // 0x0055b938: jr $ra
    sp = sp + 0x10;                                             // 0x0055b93c: addiu $sp, $sp, 0x10
}