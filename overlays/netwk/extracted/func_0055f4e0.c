void func_0055f4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055f4e0: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x0055f4e4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055f4e8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055f4ec: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55f504;                           // 0x0055f4f0: bnez $v0, 0x55f504
    a0 = 0;                                                     // 0x0055f4f4: move $a0, $zero
    func_0055f590();  // 55f590                                 // 0x0055f4f8: jal 0x55f590
    /* nop */                                                   // 0x0055f4fc: nop 
    a0 = 0;                                                     // 0x0055f500: move $a0, $zero
label_0x55f504:
    func_005578f0();  // 5578f0                                 // 0x0055f504: jal 0x5578f0
    /* nop */                                                   // 0x0055f508: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055f50c: ld $ra, 0($sp)
    return;                                                     // 0x0055f510: jr $ra
    sp = sp + 0x10;                                             // 0x0055f514: addiu $sp, $sp, 0x10
}