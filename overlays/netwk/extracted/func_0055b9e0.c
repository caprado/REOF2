void func_0055b9e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055b9e0: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055b9e4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055b9e8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055b9ec: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55ba14;                           // 0x0055b9f0: bnez $v0, 0x55ba14
    a0 = 0;                                                     // 0x0055b9f4: move $a0, $zero
    func_00559160();  // 559160                                 // 0x0055b9f8: jal 0x559160
    a0 = 0;                                                     // 0x0055b9fc: move $a0, $zero
    func_00559160();  // 559160                                 // 0x0055ba00: jal 0x559160
    a0 = 1;                                                     // 0x0055ba04: addiu $a0, $zero, 1
    func_00559160();  // 559160                                 // 0x0055ba08: jal 0x559160
    a0 = 2;                                                     // 0x0055ba0c: addiu $a0, $zero, 2
    a0 = 0;                                                     // 0x0055ba10: move $a0, $zero
label_0x55ba14:
    func_005578f0();  // 5578f0                                 // 0x0055ba14: jal 0x5578f0
    /* nop */                                                   // 0x0055ba18: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055ba1c: ld $ra, 0($sp)
    return;                                                     // 0x0055ba20: jr $ra
    sp = sp + 0x10;                                             // 0x0055ba24: addiu $sp, $sp, 0x10
}