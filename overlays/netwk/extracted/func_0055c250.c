void func_0055c250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055c250: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055c254: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055c258: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055c25c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55c274;                           // 0x0055c260: bnez $v0, 0x55c274
    a0 = 0;                                                     // 0x0055c264: move $a0, $zero
    func_00559160();  // 559160                                 // 0x0055c268: jal 0x559160
    a0 = 2;                                                     // 0x0055c26c: addiu $a0, $zero, 2
    a0 = 0;                                                     // 0x0055c270: move $a0, $zero
label_0x55c274:
    func_005578f0();  // 5578f0                                 // 0x0055c274: jal 0x5578f0
    /* nop */                                                   // 0x0055c278: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055c27c: ld $ra, 0($sp)
    return;                                                     // 0x0055c280: jr $ra
    sp = sp + 0x10;                                             // 0x0055c284: addiu $sp, $sp, 0x10
}