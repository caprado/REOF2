void func_0055c290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055c290: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055c294: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055c298: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055c29c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55c2b4;                           // 0x0055c2a0: bnez $v0, 0x55c2b4
    a0 = 9;                                                     // 0x0055c2a4: addiu $a0, $zero, 9
    func_00558460();  // 558460                                 // 0x0055c2a8: jal 0x558460
    /* nop */                                                   // 0x0055c2ac: nop 
    a0 = 9;                                                     // 0x0055c2b0: addiu $a0, $zero, 9
label_0x55c2b4:
    func_005578a0();  // 5578a0                                 // 0x0055c2b4: jal 0x5578a0
    a1 = 0;                                                     // 0x0055c2b8: move $a1, $zero
    ra = *(int64_t*)(sp);                                       // 0x0055c2bc: ld $ra, 0($sp)
    return;                                                     // 0x0055c2c0: jr $ra
    sp = sp + 0x10;                                             // 0x0055c2c4: addiu $sp, $sp, 0x10
}