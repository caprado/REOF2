/** @category game/ui @status complete @author caprado */
void func_00543bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00543bb0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x00543bb4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00543bb8: sd $ra, 0x10($sp)
    v0 = 5;                                                     // 0x00543bbc: addiu $v0, $zero, 5
    *(vec128_t*)(sp) = s0;                                      // 0x00543bc0: sq $s0, 0($sp)
    a1 = 0;                                                     // 0x00543bc4: move $a1, $zero
    *(uint8_t*)(a0) = v1;                                       // 0x00543bc8: sb $v1, 0($a0)
    s0 = a0;                                                    // 0x00543bcc: move $s0, $a0
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x00543bd0: sb $v0, 1($a0)
    a2 = 0x36;                                                  // 0x00543bd4: addiu $a2, $zero, 0x36
    *(uint32_t*)((a0) + 0x64) = 0;                              // 0x00543bd8: sw $zero, 0x64($a0)
    *(uint32_t*)((a0) + 0x68) = 0;                              // 0x00543bdc: sw $zero, 0x68($a0)
    a0 = 0x31 << 16;                                            // 0x00543be0: lui $a0, 0x31
    func_00107c70();  // 107c70                                 // 0x00543be4: jal 0x107c70
    a0 = 0x00308070;  // a0 + -0x7f90                           // 0x00543be8: addiu $a0, $a0, -0x7f90
    v1 = *(int32_t*)((s0) + 0x68);                              // 0x00543bec: lw $v1, 0x68($s0)
    at = 0x31 << 16;                                            // 0x00543bf0: lui $at, 0x31
    g_0030809a = v1;  // Global at 0x0030809a                   // 0x00543bf4: sb $v1, -0x7f66($at)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00543bf8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00543bfc: lq $s0, 0($sp)
    return;                                                     // 0x00543c00: jr $ra
    sp = sp + 0x20;                                             // 0x00543c04: addiu $sp, $sp, 0x20
}