/** @category game/entity @status complete @author caprado */
void func_005bfb20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bfb20: addiu $sp, $sp, -0x10
    at = 0x49 << 16;                                            // 0x005bfb24: lui $at, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x005bfb28: sd $ra, 0($sp)
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x005bfb2c: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x5bfb40;                           // 0x005bfb30: bnez $v1, 0x5bfb40
    /* nop */                                                   // 0x005bfb34: nop 
    func_001d89c0();  // 1d89c0                                 // 0x005bfb38: jal 0x1d89c0
    a0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005bfb3c: lbu $a0, 0xbb0($a0)
label_0x5bfb40:
    ra = *(int64_t*)(sp);                                       // 0x005bfb40: ld $ra, 0($sp)
    return;                                                     // 0x005bfb44: jr $ra
    sp = sp + 0x10;                                             // 0x005bfb48: addiu $sp, $sp, 0x10
}