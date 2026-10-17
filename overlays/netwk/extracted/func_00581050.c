void func_00581050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00581050: addiu $sp, $sp, -0x10
    a2 = 0x100;                                                 // 0x00581054: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00581058: sd $ra, 0($sp)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058105c: lw $v0, -0x5d74($gp)
    func_00583800();  // 583800                                 // 0x00581060: jal 0x583800
    a1 = v0 + 0x5eb;                                            // 0x00581064: addiu $a1, $v0, 0x5eb
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581068: lw $v0, -0x5d74($gp)
    func_0057fc90();  // 57fc90                                 // 0x0058106c: jal 0x57fc90
    a0 = v0 + 0x5eb;                                            // 0x00581070: addiu $a0, $v0, 0x5eb
    ra = *(int64_t*)(sp);                                       // 0x00581074: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00581078: move $v0, $zero
    return;                                                     // 0x0058107c: jr $ra
    sp = sp + 0x10;                                             // 0x00581080: addiu $sp, $sp, 0x10
}