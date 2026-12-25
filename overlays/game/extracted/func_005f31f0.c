/** @category game/physics @status complete @author caprado */
void func_005f31f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xffff << 16;                                          // 0x005f31f0: lui $v0, 0xffff
    v1 = 1;                                                     // 0x005f31f4: addiu $v1, $zero, 1
    v0 = a0 & v0;                                               // 0x005f31f8: and $v0, $a0, $v0
    a0 = a0 & 0xf;                                              // 0x005f31fc: andi $a0, $a0, 0xf
    v1 = v1 << a0;                                              // 0x005f3200: sllv $v1, $v1, $a0
    return;                                                     // 0x005f3204: jr $ra
    v0 = v0 | v1;                                               // 0x005f3208: or $v0, $v0, $v1
}