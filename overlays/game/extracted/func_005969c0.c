/** @category game/state @status complete @author caprado */
void func_005969c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x3b << 16;                                            // 0x005969c0: lui $at, 0x3b
    v0 = 0x48 << 16;                                            // 0x005969c4: lui $v0, 0x48
    a2 = g_003b31f4;  // Global at 0x003b31f4                   // 0x005969c8: lbu $a2, 0x31f4($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005969cc: addiu $v0, $v0, -0x42d0
    v1 = a2 << 4;                                               // 0x005969d0: sll $v1, $a2, 4
    v1 = v1 + a2;                                               // 0x005969d4: addu $v1, $v1, $a2
    v1 = v1 << 8;                                               // 0x005969d8: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005969dc: addu $v0, $v0, $v1
    FPU_F12 = *(float*)((v0) + 0x38);  // Load float            // 0x005969e0: lwc1 $f12, 0x38($v0)
    FPU_F13 = *(float*)((v0) + 0x40);  // Load float            // 0x005969e4: lwc1 $f13, 0x40($v0)
    return func_005969f0();  // Tail call                       // 0x005969e8: j 0x5969f0
    a0 = a0 + 0xf4;                                             // 0x005969ec: addiu $a0, $a0, 0xf4
}