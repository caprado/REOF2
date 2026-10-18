/** @category game/state @status complete @author caprado */
void func_005ce8c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ce8c0: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x005ce8c4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ce8c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ce8cc: sq $s0, 0($sp)
    s0 = g_00313828;  // Global at 0x00313828                   // 0x005ce8d0: lw $s0, 0x3828($at)
    func_001d6fa0();  // 1d6fa0                                 // 0x005ce8d4: jal 0x1d6fa0
    a0 = s0;                                                    // 0x005ce8d8: move $a0, $s0
    v1 = s0 + v0;                                               // 0x005ce8dc: addu $v1, $s0, $v0
    v0 = -0x40;                                                 // 0x005ce8e0: addiu $v0, $zero, -0x40
    v1 = v1 + 0x3f;                                             // 0x005ce8e4: addiu $v1, $v1, 0x3f
    func_001d6fe0();  // 1d6fe0                                 // 0x005ce8e8: jal 0x1d6fe0
    a0 = v1 & v0;                                               // 0x005ce8ec: and $a0, $v1, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ce8f0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ce8f4: lq $s0, 0($sp)
    return;                                                     // 0x005ce8f8: jr $ra
    sp = sp + 0x20;                                             // 0x005ce8fc: addiu $sp, $sp, 0x20
}