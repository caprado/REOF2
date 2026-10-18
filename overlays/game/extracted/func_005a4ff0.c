/** @category game/entity @status complete @author caprado */
void func_005a4ff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint16_t*)((a1) + 6);                                // 0x005a4ff0: lhu $v0, 6($a1)
    a2 = 0xff;                                                  // 0x005a4ff4: addiu $a2, $zero, 0xff
    return func_005a5000();  // Tail call                       // 0x005a4ff8: j 0x5a5000
    *(uint16_t*)((a0) + 0x520) = v0;                            // 0x005a4ffc: sh $v0, 0x520($a0)
}