/** @category audio/playback @status complete @author caprado */
void func_001adb80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 << 1;                                               // 0x001adb80: sll $v0, $a0, 1
    v1 = 0x2b << 16;                                            // 0x001adb84: lui $v1, 0x2b
    v0 = v0 + a0;                                               // 0x001adb88: addu $v0, $v0, $a0
}