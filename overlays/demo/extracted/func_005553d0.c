/** @category game/ui @status complete @author caprado */
void func_005553d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 << 5;                                               // 0x005553d0: sll $v0, $a1, 5
    at = 1 << 16;                                               // 0x005553d4: lui $at, 1
    v0 = a2 + v0;                                               // 0x005553d8: addu $v0, $a2, $v0
    v0 = v0 << 2;                                               // 0x005553dc: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x005553e0: addu $v0, $v0, $a0
    at = v0 + at;                                               // 0x005553e4: addu $at, $v0, $at
    return;                                                     // 0x005553e8: jr $ra
    v0 = *(int32_t*)((at) + -0x78c0);                           // 0x005553ec: lw $v0, -0x78c0($at)
}