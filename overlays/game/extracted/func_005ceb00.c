/** @category game/state @status complete @author caprado */
void func_005ceb00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005ceb00: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x005ceb04: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005ceb08: sd $ra, 0($sp)
    at = 0x31 << 16;                                            // 0x005ceb0c: lui $at, 0x31
    g_003137b2 = v0;  // Global at 0x003137b2                   // 0x005ceb10: sb $v0, 0x37b2($at)
    at = 0x49 << 16;                                            // 0x005ceb14: lui $at, 0x49
    func_005bf1d0();  // 5bf1d0                                 // 0x005ceb18: jal 0x5bf1d0
    g_00491304 = v0;  // Global at 0x00491304                   // 0x005ceb1c: sb $v0, 0x1304($at)
    func_005bf280();  // 5bf280                                 // 0x005ceb20: jal 0x5bf280
    /* nop */                                                   // 0x005ceb24: nop 
    at = 0x49 << 16;                                            // 0x005ceb28: lui $at, 0x49
    func_00348800();  // 348800                                 // 0x005ceb2c: jal 0x348800
    g_00491304 = 0;  // Global at 0x00491304                    // 0x005ceb30: sb $zero, 0x1304($at)
    a0 = 0x10;                                                  // 0x005ceb34: addiu $a0, $zero, 0x10
    func_001badc0();  // 1badc0                                 // 0x005ceb38: jal 0x1badc0
    a1 = 0xff00 << 16;                                          // 0x005ceb3c: lui $a1, 0xff00
    func_005cfa60();  // 5cfa60                                 // 0x005ceb40: jal 0x5cfa60
    a0 = 2;                                                     // 0x005ceb44: addiu $a0, $zero, 2
    func_00344bc0();  // 344bc0                                 // 0x005ceb48: jal 0x344bc0
    /* nop */                                                   // 0x005ceb4c: nop 
    func_001b3830();  // 1b3830                                 // 0x005ceb50: jal 0x1b3830
    /* nop */                                                   // 0x005ceb54: nop 
    at = 0x31 << 16;                                            // 0x005ceb58: lui $at, 0x31
    g_003137b2 = 0;  // Global at 0x003137b2                    // 0x005ceb5c: sb $zero, 0x37b2($at)
    ra = *(int64_t*)(sp);                                       // 0x005ceb60: ld $ra, 0($sp)
    return;                                                     // 0x005ceb64: jr $ra
    sp = sp + 0x10;                                             // 0x005ceb68: addiu $sp, $sp, 0x10
}